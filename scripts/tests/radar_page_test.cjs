const fs = require('node:fs');
const vm = require('node:vm');
const assert = require('node:assert/strict');
const page = fs.readFileSync(require('node:path').join(__dirname, '../../src/radar/Page.html'), 'utf8');
const script = page.match(/<script>([\s\S]*?)<\/script>/)[1]
    .replace('void loadMaps();', '').replace('void poll();', '');
const arcs = [];
const labels = [];
const rects = [];
const drawnImages = [];
const textBounds = { width:40, actualBoundingBoxLeft:20, actualBoundingBoxRight:20, actualBoundingBoxAscent:10, actualBoundingBoxDescent:2 };
const weaponBounds = { width:60, actualBoundingBoxLeft:10, actualBoundingBoxRight:30, actualBoundingBoxAscent:8, actualBoundingBoxDescent:2 };
const ctx = {
    globalAlpha: 1,
    clearRect() { arcs.length = 0; labels.length = 0; rects.length = 0; drawnImages.length = 0; },
    drawImage(image) { drawnImages.push(image.src); },
    fillRect(x, y, w, h) { rects.push({ x, y, w, h, color:this.fillStyle }); },
    beginPath() {}, arc(...args) { arcs.push({ args, alpha:this.globalAlpha, color:this.fillStyle }); }, fill() {}, stroke() {},
    save() {}, restore() {}, translate() {}, rotate() {}, scale() {}, moveTo() {}, lineTo() {}, closePath() {},
    measureText() {
        return /RadarWeapons$/.test(this.font) ? weaponBounds : textBounds;
    },
    strokeText() {}, fillText(text, x, y) { labels.push({ text, x, y, font:this.font }); }
};
const elements = {};
for (const id of ['radar', 'map', 'status', 'notice', 'names', 'health', 'team', 'weapon', 'player', 'reload', 'view', 'fullscreen', 'floor', 'floors', 'follow', 'rotate', 'rotate-control', 'zoom', 'zoom-control', 'zoom-value', 'team-2', 'team-3', 'team-2-count', 'team-3-count']) {
    elements[id] = { value: 'both', hidden: true, replaceChildren(...children) { this.children = children; }, clientWidth: 1600, clientHeight: 900, checked: true, textContent: '', style: {}, getContext() { return ctx; } };
}
const canvasListeners = {};
elements.radar.addEventListener = (name, handler) => { canvasListeners[name] = handler; };
elements.radar.getBoundingClientRect = () => {
    const width = parseFloat(elements.radar.style.width) || elements.radar.width;
    const height = width * elements.radar.height / elements.radar.width;
    return { left: 0, top: 0, width, height };
};
let fullscreenFails = false;
const listeners = {};
const document = {
    createElement() { return {}; },
    getElementById(id) { return elements[id]; },
    addEventListener(name, handler) { listeners[name] = handler; },
    body: { innerHTML: '' },
    title: '',
    fonts: { load() { return Promise.resolve([]); } }
};
elements.view.requestFullscreen = async () => {
    if (fullscreenFails) throw new Error('blocked');
    document.fullscreenElement = elements.view;
    listeners.fullscreenchange();
};
let failImage = false;
let failSrc = '';
let defer = false;
const pending = [];
const storage = { 'cs2-radar': JSON.stringify({ id: '76561198000000002' }) };
const context = vm.createContext({
    document, window: { innerHeight: 1000, addEventListener() {} },
    localStorage: {
        getItem(key) { return storage[key] ?? null; },
        setItem(key, value) { storage[key] = String(value); }
    },
    Image: class { decode() {
        if (failImage || this.src === failSrc) return Promise.reject(new Error('unavailable'));
        return defer ? new Promise(resolve => pending.push(resolve)) : Promise.resolve();
    } },
    AbortSignal, setTimeout() {},
    fetch() { return Promise.reject(new Error('offline')); }
});
vm.runInContext(script, context);
const run = code => vm.runInContext(code, context);
const base = run('assetBase') + 'images/radars/';
// Synthetic maps keep these checks independent of game updates and network access.
const maps = {
    test_single: { radar_info: { pos_x: 0, pos_y: 0, scale: 2 },
        radar_paths: [base + 'test_single_radar.png'] },
    test_split: { radar_info: { pos_x: 0, pos_y: 0, scale: 1,
        verticalsections: { default: { AltitudeMin: 0, AltitudeMax: 1 },
            basement: { AltitudeMin: -1, AltitudeMax: 0 } } },
        radar_paths: [base + 'test_split_basement_radar.png', base + 'test_split_radar.png'] }
};
context.fixtures = maps;
run('maps = fixtures');
async function updateState(snapshot) {
    context.fetch = async () => ({ ok:true, json:async () => snapshot });
    await run('poll()');
}
(async () => {
    assert.equal(run('JSON.stringify(worldToMap({x:0,y:0}, maps.test_single.radar_info))'), '[0,0]');
    assert.equal(run('JSON.stringify(worldToMap({x:2,y:-2}, maps.test_single.radar_info))'), '[1,1]');
    await run("loadMap('test_split')");
    assert.equal(elements.floor.value, '@default');
    assert.equal(elements.radar.width, 1024);
    assert.deepEqual(drawnImages, [base + 'test_split_radar.png']);
    run(`state = { local_team:3, players: [
        {name:'Main',team:3,x:1,y:-1,z:0,health:100},
        {name:'Lower',team:2,x:2,y:-2,z:-0.5,health:100}] }; draw()`);
    // Default mode shows the top map with players from both levels on it
    assert.equal(elements.radar.width, 1024);
    assert.deepEqual(drawnImages, [base + 'test_split_radar.png']);
    assert.equal(arcs.length, 2);
    assert.equal(arcs[0].args[0], 1);
    assert.equal(arcs[1].args[0], 2);
    elements.floor.value = 'both';
    elements.floor.onchange();
    assert.deepEqual(drawnImages, [base + 'test_split_radar.png', base + 'test_split_basement_radar.png']);
    assert.equal(elements.radar.width, 2048);
    assert.ok(labels.some(line => line.text === 'Upper'));
    assert.ok(labels.some(line => line.text === 'Lower'));
    assert.equal(arcs.length, 2);
    assert.equal(arcs[0].args[0], 1);
    assert.equal(arcs[1].args[0], 1024 + 2);
    assert.ok(arcs.every(arc => arc.alpha === 1));
    run('state.players[0].z = -0.5; state.players[1].local = true; draw()');
    assert.ok(arcs.every(arc => arc.args[0] > 1024));
    assert.deepEqual(drawnImages, [base + 'test_split_radar.png', base + 'test_split_basement_radar.png']);
    run('state.players[0].z = 0; draw()');
    assert.equal(arcs[0].args[0], 1);
    failSrc = base + 'test_split_basement_radar.png';
    await run("loadMap('test_split')");
    assert.equal(run('panels.length'), 2);
    assert.equal(arcs[1].args[0], 1024 + 2);
    assert.match(elements.notice.textContent, /unavailable/);
    failSrc = '';
    await run("loadMap('test_split')");
    assert.equal(elements.floors.hidden, false);
    assert.deepEqual(elements.floor.children.map(option => option.textContent), ['Default', 'Both', 'Your floor', 'Upper', 'Lower']);
    elements.floor.value = 'default';
    elements.floor.onchange();
    assert.equal(elements.radar.width, 1024);
    assert.deepEqual(drawnImages, [base + 'test_split_radar.png']);
    assert.equal(arcs.length, 1);
    assert.equal(arcs[0].args[0], 1);
    elements.floor.value = 'basement';
    elements.floor.onchange();
    assert.deepEqual(drawnImages, [base + 'test_split_basement_radar.png']);
    assert.equal(arcs.length, 1);
    assert.equal(arcs[0].args[0], 2);
    await run("loadMap('test_split')");
    assert.equal(elements.floor.value, 'basement');
    assert.equal(arcs.length, 1);
    elements.floor.value = 'both';
    elements.floor.onchange();
    assert.equal(elements.radar.width, 2048);
    assert.equal(arcs.length, 2);
    elements.floor.value = 'basement';
    await run("loadMap('test_single')");
    assert.equal(elements.radar.width, 1024);
    assert.equal(elements.floors.hidden, true);
    assert.equal(elements.floor.value, '@default');
    const roster = [
        {id:'76561198000000001',name:'Host',team:3},
        {id:'76561198000000002',name:'You',team:2},
        {id:'76561198000000003',name:'Your teammate',team:2},
        {id:'bot-4',name:'Dead bot',team:2}
    ];
    const playing = roster.slice(0, 3).map((player, index) => ({ ...player, x:index + 1, y:-1, z:0, health:100 }));
    await updateState({in_match:true,map:'test_single',roster,players:playing});
    assert.deepEqual(elements.player.children.map(option => option.textContent),
        ['Select player', 'Host', 'You', 'Your teammate', 'Dead bot']);
    // The player picked on a previous visit is restored from local storage
    assert.equal(elements.player.value, roster[1].id);
    assert.deepEqual(arcs.map(arc => arc.color), ['#ff6565', '#64b5ff', '#5dff8d']);
    // Sidebar groups the roster by team
    assert.equal(elements['team-2-count'].textContent, '3');
    assert.equal(elements['team-3-count'].textContent, '1');
    assert.match(elements['team-2'].innerHTML, /Your teammate/);
    assert.match(elements['team-2'].innerHTML, /Dead/);
    assert.match(elements['team-3'].innerHTML, /Host/);
    assert.match(elements['team-2'].innerHTML, /player-row selected/);
    elements.player.value = roster[1].id;
    elements.player.onchange();
    assert.equal(JSON.parse(storage['cs2-radar']).id, roster[1].id);
    assert.deepEqual(arcs.map(arc => arc.color), ['#ff6565', '#64b5ff', '#5dff8d']);
    const options = elements.player.children;
    await updateState({in_match:true,map:'test_single',roster,players:playing});
    assert.equal(elements.player.children, options);
    elements.team.checked = false;
    elements.team.onchange();
    assert.deepEqual(arcs.map(arc => arc.color), ['#ff6565', '#64b5ff']);
    elements.team.checked = true;
    await updateState({in_match:true,map:'test_single',roster,players:[playing[0], playing[2]]});
    assert.equal(elements.player.value, roster[1].id);
    assert.deepEqual(arcs.map(arc => arc.color), ['#ff6565', '#5dff8d']);
    await updateState({in_match:true,map:'test_single',roster:[roster[0], roster[2]],players:[playing[0], playing[2]]});
    assert.equal(elements.player.value, roster[1].id);
    assert.deepEqual(arcs.map(arc => arc.color), ['#ff6565', '#5dff8d']);
    assert.ok(elements.player.children.some(option => option.value === roster[1].id));
    const swapped = roster.map(player => ({ ...player, team:player.team === 2 ? 3 : 2 }));
    await updateState({in_match:true,map:'test_single',roster:swapped,
        players:[playing[2], playing[0], playing[1]].map(player => ({...player,team:player.team === 2 ? 3 : 2}))});
    assert.deepEqual(arcs.map(arc => arc.color), ['#5dff8d', '#ff6565', '#64b5ff']);
    const replacement = {...swapped[1], id:'76561198000000004'};
    await updateState({in_match:true,map:'test_single',roster:[swapped[0], replacement],
        players:[{...playing[1], ...replacement}]});
    assert.equal(elements.player.value, roster[1].id);
    assert.deepEqual(arcs.map(arc => arc.color), ['#5dff8d']);
    context.fetch = () => Promise.reject(new Error('offline'));
    await run('poll()');
    assert.equal(elements.player.value, roster[1].id);
    assert.equal(arcs.length, 0);
    await updateState({in_match:true,map:'test_single',roster,players:playing});
    assert.deepEqual(arcs.map(arc => arc.color), ['#ff6565', '#64b5ff', '#5dff8d']);
    elements.player.value = '';
    elements.player.onchange();
    assert.ok(arcs.every(arc => arc.color === '#ff6565'));
    run(`state = { players: [
        {id:'local',name:'Local',team:3,x:1,y:-1,z:0,health:100,weapon:'AK-47',weapon_icon:'\uE000'},
        {id:'enemy',name:'Enemy',team:2,x:2,y:-2,z:0,health:50,weapon:'AWP'},
        {id:'mate',name:'Mate',team:3,x:0,y:0,z:0,health:80,weapon:'M4A1-S'},
        {id:'outside',name:'Outside',team:2,x:Infinity,y:0,z:0,health:100,weapon:'AK-47',weapon_icon:'\uE000'}] };
        state.roster = state.players; updatePlayerList()`);
    elements.player.value = 'local';
    elements.player.onchange();
    assert.equal(arcs.length, 3);
    assert.equal(labels.length, 6);
    elements.team.checked = false;
    run('draw()');
    assert.equal(arcs.length, 2);
    for (let flags = 0; flags < 16; flags++) {
        elements.names.checked = !!(flags & 1);
        elements.health.checked = !!(flags & 2);
        elements.weapon.checked = !!(flags & 4);
        elements.team.checked = !!(flags & 8);
        run('draw()');
        assert.equal(arcs.length, elements.team.checked ? 3 : 2);
        const lines = Number(elements.names.checked) + Number(elements.weapon.checked);
        assert.equal(labels.length, lines * arcs.length);
        assert.equal(rects.length, elements.health.checked ? arcs.length * 3 : 0);
        if (lines) {
            const stack = labels.slice(0, lines);
            assert.equal(stack.some(line => line.text === 'Local'), elements.names.checked);
            assert.equal(stack.some(line => line.text === '\uE000' && /RadarWeapons$/.test(line.font)), elements.weapon.checked);
            assert.ok(!stack.some(line => line.text.includes('\u2764')));
            for (let i = 1; i < stack.length; i++) assert.ok(stack[i].y > stack[i - 1].y);
        }
        if (elements.health.checked) {
            const markerX = arcs[0].args[0];
            const markerY = arcs[0].args[1];
            const [border, background, fill] = rects;
            assert.equal(background.color, '#3f3f46');
            assert.equal(background.w, 4);
            assert.equal(background.h, 22);
            assert.ok(Math.abs(background.x + background.w - (markerX - 9.1)) < 1e-6);
            assert.ok(markerX - 5.1 - (background.x + background.w) <= 4 + 1e-6);
            assert.equal(background.y + background.h / 2, markerY);
            assert.equal(fill.color, '#4ade80');
            assert.equal(fill.h, 22);
            assert.equal(fill.y, background.y);
            assert.equal(border.color, '#111');
        }
    }
    elements.names.checked = elements.health.checked = elements.weapon.checked = true;
    run('state.players[0].y = -200; draw()');
    const stack = labels.slice(0, 2);
    const markerX = arcs[0].args[0];
    assert.equal(stack[0].x, markerX);
    assert.equal(stack[1].x + (weaponBounds.actualBoundingBoxRight - weaponBounds.actualBoundingBoxLeft) / 2, markerX);
    const nameCenter = stack[0].y + (textBounds.actualBoundingBoxDescent - textBounds.actualBoundingBoxAscent) / 2;
    const weaponCenter = stack[1].y + (weaponBounds.actualBoundingBoxDescent - weaponBounds.actualBoundingBoxAscent) / 2;
    assert.ok(weaponCenter + (weaponBounds.actualBoundingBoxAscent + weaponBounds.actualBoundingBoxDescent) / 2 < arcs[0].args[1] - arcs[0].args[2]);
    assert.equal(weaponCenter - nameCenter, 17);
    await elements.fullscreen.onclick();
    assert.equal(elements.radar.style.width, '900px');
    await run("loadMap('test_split')");
    assert.equal(elements.floor.value, '@default');
    assert.equal(elements.radar.style.width, (900 * 1024 / 1056) + 'px');
    elements.floor.value = 'basement';
    elements.floor.onchange();
    assert.equal(elements.radar.style.width, (900 * 1024 / 1056) + 'px');
    elements.floor.value = 'both';
    elements.floor.onchange();
    document.fullscreenElement = null;
    listeners.fullscreenchange();
    assert.equal(elements.radar.style.width, (800 * 2048 / 1056) + 'px');
    fullscreenFails = true;
    await elements.fullscreen.onclick();
    assert.match(elements.notice.textContent, /Fullscreen is unavailable/);
    failImage = true;
    await run("loadMap('test_split')");
    assert.equal(drawnImages.length, 0);
    assert.equal(elements.floors.hidden, true);
    assert.match(elements.notice.textContent, /Overview unavailable/);
    failImage = false;
    defer = true;
    const oldLoad = run("loadMap('test_split')");
    const newLoad = run("loadMap('test_single')");
    pending.pop()();
    await newLoad;
    for (const resolve of pending.splice(0)) resolve();
    await oldLoad;
    assert.equal(run('mapName'), 'test_single');
    assert.equal(run('map.radar_info.scale'), 2);
    await run("loadMap('unsupported')");
    assert.equal(run('map'), null);
    assert.match(elements.notice.textContent, /No calibrated overview/);
    assert.ok(labels.some(line => line.text === 'Map not found'));
    assert.ok(labels.some(line => /unsupported/.test(line.text)));
    await run("loadMap('')");
    run("state = { in_match: false, players: [] }; draw()");
    assert.ok(labels.some(line => line.text === 'Waiting for a match'));
    assert.ok(labels.some(line => /join a match/i.test(line.text)));
    assert.ok(!labels.some(line => line.text === 'Map not found'));
    context.fetch = () => Promise.reject(new Error('offline'));
    await run('poll()');
    assert.equal(run('state.players.length'), 0);
    assert.match(elements.status.textContent, /Disconnected/);
    defer = false;
    // Track me: centers on the selected player, zooms, follows their floor and can rotate
    await run("loadMap('test_split')");
    run(`state = { roster: [
        {id:'76561198000000002',name:'You',team:2},
        {id:'76561198000000003',name:'Mate',team:2}], players: [
        {id:'76561198000000002',name:'You',team:2,yaw:0,x:2,y:-2,z:-0.5,health:100},
        {id:'76561198000000003',name:'Mate',team:2,yaw:0,x:52,y:-2,z:-0.5,health:100},
        {id:'76561198000000004',name:'Up',team:3,yaw:0,x:2,y:-2,z:0,health:100}] }; updatePlayerList()`);
    elements.player.value = '76561198000000002';
    elements.player.onchange();
    elements.follow.checked = true;
    elements.follow.onchange();
    assert.equal(run('following'), true);
    assert.equal(elements.floor.disabled, false);
    assert.equal(elements.floor.value, '@default');
    // Default floor follows on a single top map with players from both levels
    assert.equal(elements.radar.width, 1024);
    assert.deepEqual(drawnImages, [base + 'test_split_radar.png']);
    assert.deepEqual(arcs.map(arc => [Math.round(arc.args[0]), Math.round(arc.args[1])]), [[512, 512], [612, 512], [512, 512]]);
    elements.floor.value = 'default';
    elements.floor.onchange();
    assert.equal(elements.floor.disabled, false);
    assert.equal(elements.radar.width, 1024);
    assert.deepEqual(drawnImages, [base + 'test_split_radar.png']);
    assert.deepEqual(arcs.map(arc => [Math.round(arc.args[0]), Math.round(arc.args[1])]), [[512, 512]]);
    elements.floor.value = 'basement';
    elements.floor.onchange();
    assert.deepEqual(drawnImages, [base + 'test_split_basement_radar.png']);
    assert.deepEqual(arcs.map(arc => [arc.args[0], arc.args[1]]), [[512, 512], [612, 512]]);
    elements.floor.value = 'both';
    elements.floor.onchange();
    assert.equal(elements.radar.width, 2048);
    assert.deepEqual(drawnImages, [base + 'test_split_radar.png', base + 'test_split_basement_radar.png']);
    assert.deepEqual(arcs.map(arc => [arc.args[0], arc.args[1]]), [[1536, 512], [1636, 512], [512, 512]]);
    elements.floor.value = '@your-floor';
    elements.floor.onchange();
    assert.equal(elements.radar.width, 1024);
    assert.deepEqual(drawnImages, [base + 'test_split_basement_radar.png']);
    // The followed player sits in the middle of the chosen floor
    assert.deepEqual(arcs.map(arc => [arc.args[0], arc.args[1]]), [[512, 512], [612, 512]]);
    assert.deepEqual(JSON.parse(storage['cs2-radar']), { id:'76561198000000002', follow:true, rotate:false, zoom:200 });
    elements.zoom.value = '300';
    elements.zoom.oninput();
    assert.equal(elements['zoom-value'].textContent, '300%');
    assert.deepEqual(arcs.map(arc => [arc.args[0], arc.args[1]]), [[512, 512], [662, 512]]);
    assert.equal(JSON.parse(storage['cs2-radar']).zoom, 300);
    elements.rotate.checked = true;
    elements.rotate.onchange();
    assert.equal(run('rotating'), true);
    assert.deepEqual(arcs.map(arc => [Math.round(arc.args[0]), Math.round(arc.args[1])]), [[512, 512], [512, 362]]);
    assert.equal(JSON.parse(storage['cs2-radar']).rotate, true);
    run('state.players[0].z = 0; draw()');
    assert.deepEqual(drawnImages, [base + 'test_split_radar.png']);
    run('state.players[0].z = -0.5; draw()');
    // Outside of tracking the floor entry uses the same selected player
    elements.rotate.checked = false;
    elements.rotate.onchange();
    elements.follow.checked = false;
    elements.follow.onchange();
    assert.equal(run('following'), false);
    assert.equal(elements.floor.disabled, false);
    elements.floor.value = '@your-floor';
    elements.floor.onchange();
    assert.equal(elements.radar.width, 1024);
    assert.deepEqual(drawnImages, [base + 'test_split_basement_radar.png']);
    run('state.players[0].z = 0; draw()');
    assert.deepEqual(drawnImages, [base + 'test_split_radar.png']);
    elements.floor.value = 'both';
    elements.floor.onchange();
    assert.equal(elements.radar.width, 2048);
    // Small windows behave as a map-only overlay, filling the available viewport
    assert.match(page, /@media \(max-width: 720px\), \(max-height: 520px\)/);
    context.window.innerWidth = 400;
    context.window.innerHeight = 300;
    run('draw()');
    assert.equal(elements.radar.style.width, '400px');
    assert.ok(arcs.length > 0);
    assert.ok(arcs.every(arc => Math.abs(arc.args[2] - 5.1) < 1e-6));
    defer = false;
    await run("loadMap('test_single')");
    assert.equal(run('map.radar_info.scale'), 2);
    assert.equal(elements.radar.style.width, '300px');
    assert.ok(arcs.length > 0);
    assert.ok(arcs.every(arc => Math.abs(arc.args[2] - 5.1) < 1e-6));
    context.window.innerWidth = 1600;
    context.window.innerHeight = 1000;
    run('draw()');
    assert.equal(elements.radar.style.width, '800px');
    assert.ok(arcs.every(arc => Math.abs(arc.args[2] - 5.1) < 1e-6));
    // Tracked camera interpolates between poll updates instead of jumping
    let now = 1000;
    const frames = [];
    context.performance = { now: () => now };
    context.requestAnimationFrame = callback => { frames.push(callback); return frames.length; };
    await run("loadMap('test_split')");
    elements.zoom.value = '200';
    elements.zoom.oninput();
    elements.rotate.checked = false;
    elements.rotate.onchange();
    elements.floor.value = '@your-floor';
    elements.floor.onchange();
    run(`state = { roster: [{id:'p',name:'You',team:2}], players: [
        {id:'p',name:'You',team:2,yaw:0,x:2,y:-2,z:-0.5,health:100},
        {id:'m',name:'Mate',team:2,yaw:0,x:52,y:-2,z:-0.5,health:100}] }; updatePlayerList()`);
    elements.player.value = 'p';
    elements.player.onchange();
    elements.follow.checked = true;
    elements.follow.onchange();
    assert.equal(frames.length, 0);
    assert.deepEqual(arcs.map(arc => [Math.round(arc.args[0]), Math.round(arc.args[1])]), [[512, 512], [612, 512]]);
    assert.ok(arcs.every(arc => Math.abs(arc.args[2] - 10.2) < 1e-6));
    now = 1050;
    run('state.players[0].x = 12; draw()');
    assert.equal(frames.length, 1);
    // The new target does not snap the camera; stepping frames eases toward it
    assert.ok(Math.abs(arcs[0].args[0] - 532) < 1e-6);
    now += 30;
    frames.shift()(now);
    assert.ok(arcs[0].args[0] > 512 && arcs[0].args[0] < 532);
    for (let i = 0; i < 30 && frames.length; i++) {
        now += 30;
        frames.shift()(now);
    }
    assert.equal(frames.length, 0);
    assert.ok(Math.abs(run('trackingCamera.x') - 12) < 1e-6);
    assert.deepEqual(arcs.map(arc => [Math.round(arc.args[0]), Math.round(arc.args[1])]), [[512, 512], [592, 512]]);
    // Zooming the tracked map scales markers and labels with it
    elements.zoom.value = '300';
    elements.zoom.oninput();
    assert.ok(arcs.every(arc => Math.abs(arc.args[2] - 15.3) < 1e-6));
    assert.deepEqual(arcs.map(arc => [Math.round(arc.args[0]), Math.round(arc.args[1])]), [[512, 512], [632, 512]]);
    // Tiny overlay windows no longer magnify icons; dots scale with the map
    context.window.innerWidth = 400;
    context.window.innerHeight = 300;
    run('draw()');
    assert.equal(elements.radar.style.width, '300px');
    assert.ok(arcs.every(arc => Math.abs(arc.args[2] - 15.3) < 1e-6));
    context.window.innerWidth = 1600;
    context.window.innerHeight = 1000;
    elements.zoom.value = '200';
    elements.zoom.oninput();
    assert.ok(arcs.every(arc => Math.abs(arc.args[2] - 10.2) < 1e-6));
    // Unsupported maps fall back to a grid + radar, centered on the selected player
    run('connected = true');
    elements.follow.checked = false;
    elements.follow.onchange();
    elements.player.value = '';
    elements.player.onchange();
    run(`state = { in_match: true, roster: [
        {id:'me',name:'Me',team:2},
        {id:'mate',name:'Mate',team:2},
        {id:'enemy',name:'Enemy',team:3}], players: [
        {id:'me',name:'Me',team:2,x:0,y:0,z:0,health:100,yaw:0},
        {id:'mate',name:'Mate',team:2,x:1000,y:0,z:0,health:100,yaw:90},
        {id:'enemy',name:'Enemy',team:3,x:0,y:1000,z:0,health:100,yaw:180}] }; updatePlayerList()`);
    elements.player.value = 'me';
    elements.player.onchange();
    await run("loadMap('de_custom')");
    assert.equal(run('map'), null);
    assert.ok(arcs.some(arc => arc.args[2] === 128));
    assert.ok(arcs.some(arc => arc.args[2] === 256));
    assert.ok(arcs.some(arc => arc.args[2] === 384));
    const fallbackMarkers = JSON.parse(run('JSON.stringify(renderedMarkers.map(marker => [marker.player.id, marker.x, marker.y]))'));
    assert.deepEqual(fallbackMarkers, [['me', 512, 512], ['mate', 942, 512], ['enemy', 512, 82]]);
    assert.ok(labels.some(line => line.text === 'Map not found'));
    assert.ok(labels.some(line => /de_custom/.test(line.text)));
    // Clicking a dot selects that player, including selecting yourself
    const rect = elements.radar.getBoundingClientRect();
    canvasListeners.click({
        clientX: 942 * rect.width / elements.radar.width,
        clientY: 512 * rect.height / elements.radar.height
    });
    assert.equal(run('selectedPlayer.id'), 'mate');
    assert.equal(JSON.parse(storage['cs2-radar']).id, 'mate');
    const centeredMarkers = JSON.parse(run('JSON.stringify(renderedMarkers.map(marker => [marker.player.id, marker.x, marker.y]))'));
    assert.deepEqual(centeredMarkers.map(marker => [marker[0], Math.round(marker[1]), Math.round(marker[2])]),
        [['me', 208, 512], ['mate', 512, 512], ['enemy', 208, 208]]);
    canvasListeners.click({
        clientX: centeredMarkers[0][1] * rect.width / elements.radar.width,
        clientY: centeredMarkers[0][2] * rect.height / elements.radar.height
    });
    assert.equal(run('selectedPlayer.id'), 'me');
    assert.equal(JSON.parse(storage['cs2-radar']).id, 'me');
    // Fallback radar honors track + rotate + zoom, and state icons use repo SVGs
    assert.match(page, /clock\.svg/);
    assert.match(page, /cloud-off\.svg/);
    assert.match(page, />GitHub</);
    assert.doesNotMatch(page, /Star on GitHub/);
    assert.doesNotMatch(page, /rgba\(56,189,248/);
    elements.zoom.value = '100';
    elements.zoom.oninput();
    elements.follow.checked = true;
    elements.follow.onchange();
    elements.rotate.checked = true;
    elements.rotate.onchange();
    assert.deepEqual(JSON.parse(run('JSON.stringify(renderedMarkers.map(marker => [marker.player.id, Math.round(marker.x), Math.round(marker.y)]))')),
        [['me', 512, 512], ['mate', 512, 82], ['enemy', 82, 512]]);
    run('state.players[0].yaw = 90; draw()');
    assert.deepEqual(JSON.parse(run('JSON.stringify(renderedMarkers.map(marker => [marker.player.id, Math.round(marker.x), Math.round(marker.y)]))')),
        [['me', 512, 512], ['mate', 942, 512], ['enemy', 512, 82]]);
    // Disconnect signals and sustained connection loss try to close the radar page
    let closeCalls = 0;
    context.window.close = () => { closeCalls++; };
    const timers = [];
    context.setTimeout = (callback, ms) => { timers.push({ callback, ms }); return timers.length; };
    context.fetch = () => Promise.reject(new Error('offline'));
    await run('poll()');
    assert.equal(run('connected'), false);
    assert.equal(timers.length, 2);
    assert.equal(timers[0].ms, 1200);
    timers[0].callback();
    assert.equal(closeCalls, 1);
    assert.equal(run('siteClosing'), true);
    assert.match(document.body.innerHTML, /Radar disconnected/);
    run('siteClosing = false; disconnectTimer = 0; connected = true');
    closeCalls = 0;
    document.body.innerHTML = '';
    await updateState({ disconnect: true });
    assert.equal(closeCalls, 1);
    assert.equal(run('siteClosing'), true);
    assert.match(document.body.innerHTML, /Radar disconnected/);
    console.log('Browser tests passed: player selection, saved identity, consistent colours, death and missing updates, team changes, reconnects, coordinates, floors, track, zoom, rotation, markers, labels, fullscreen, toggles, map races, disconnects, overlay sizing, camera smoothing, dot selection, fallback radar and site closing');
})().catch(error => { console.error(error); process.exitCode = 1; });
