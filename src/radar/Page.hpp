// Generated from Page.html by scripts/embed-radar-page.py.
#pragma once

inline constexpr char radar_page[] = R"RADARHTML(<!doctype html><html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width, initial-scale=1"><title>cs2-external-esp radar</title><style>@font-face { font-family: RadarWeapons; src: url('weapon-font.ttf') format('truetype'); } :root { color-scheme: dark; --background: #09090b; --foreground: #fafafa; --card: #0c0c0f; --muted: #18181b; --muted-foreground: #a1a1aa; --border: #27272a; --ring: #d4d4d8; --radius: 8px; } * { box-sizing: border-box; } [hidden] { display: none !important; } body { margin: 0; min-height: 100vh; background: var(--background); color: var(--foreground); font: 14px/1.5 ui-sans-serif, system-ui, -apple-system, "Segoe UI", Roboto, "Helvetica Neue", Arial, sans-serif; -webkit-font-smoothing: antialiased; } .app { max-width: 1500px; margin: 0 auto; padding: 20px 24px 32px; } .app-header { display: flex; align-items: center; flex-wrap: wrap; gap: 10px 12px; padding-bottom: 16px; border-bottom: 1px solid var(--border); } h1 { margin: 0; font-size: 15px; font-weight: 600; letter-spacing: -0.01em; } .badges { display: flex; align-items: center; gap: 8px; } .badge { display: inline-flex; align-items: center; gap: 6px; height: 24px; padding: 0 10px; border: 1px solid var(--border); border-radius: 999px; background: var(--muted); color: var(--muted-foreground); font-size: 12px; white-space: nowrap; } .gh-link { display: inline-flex; align-items: center; gap: 8px; height: 32px; margin-left: auto; padding: 0 12px; border: 1px solid var(--border); border-radius: calc(var(--radius) - 2px); color: var(--foreground); font-size: 13px; font-weight: 500; text-decoration: none; transition: background-color .15s ease; } .gh-link:hover { background: var(--muted); } .gh-link svg { width: 16px; height: 16px; } .toolbar { display: flex; align-items: center; flex-wrap: wrap; gap: 10px 18px; padding: 16px 0; } .control { display: inline-flex; align-items: center; gap: 8px; font-size: 13px; color: var(--muted-foreground); } .check { display: inline-flex; align-items: center; gap: 8px; padding: 5px 8px; margin: -5px -4px; border-radius: 6px; font-size: 13px; color: var(--foreground); cursor: pointer; transition: background-color .15s ease; } .check:hover { background: var(--muted); } input[type="checkbox"] { appearance: none; -webkit-appearance: none; width: 16px; height: 16px; margin: 0; flex: none; border: 1px solid #3f3f46; border-radius: 4px; background: #18181b; cursor: pointer; transition: background-color .15s ease, border-color .15s ease, transform .1s ease; } input[type="checkbox"]:hover { border-color: #71717a; background: #1f1f23; } input[type="checkbox"]:checked { border-color: var(--foreground); background-color: var(--foreground); background-image: url("data:image/svg+xml,%3Csvg xmlns='http://www.w3.org/2000/svg' width='12' height='12' viewBox='0 0 24 24' fill='none' stroke='%2309090b' stroke-width='3.2' stroke-linecap='round' stroke-linejoin='round'%3E%3Cpath d='M20 6 9 17l-5-5'/%3E%3C/svg%3E"); background-repeat: no-repeat; background-position: center; background-size: 12px 12px; } input[type="checkbox"]:active { transform: scale(.94); } input[type="checkbox"]:focus-visible { outline: 2px solid var(--ring); outline-offset: 2px; } input[type="range"] { width: 108px; accent-color: var(--ring); } select, .btn { height: 32px; padding: 0 10px; border: 1px solid var(--border); border-radius: calc(var(--radius) - 2px); background: transparent; color: var(--foreground); font: inherit; font-size: 13px; } select { appearance: none; padding-right: 28px; background-image: url("data:image/svg+xml,%3Csvg xmlns='http://www.w3.org/2000/svg' width='16' height='16' viewBox='0 0 24 24' fill='none' stroke='%23a1a1aa' stroke-width='2' stroke-linecap='round' stroke-linejoin='round'%3E%3Cpath d='m6 9 6 6 6-6'/%3E%3C/svg%3E"); background-repeat: no-repeat; background-position: right 8px center; background-size: 14px; } #player { min-width: 150px; } select:hover, .btn:hover { background: var(--muted); } select:disabled { opacity: .5; cursor: not-allowed; } .btn { cursor: pointer; transition: background-color .15s ease; } .zoom-value { min-width: 38px; text-align: right; font-variant-numeric: tabular-nums; color: var(--foreground); } #notice { min-height: 20px; margin: 0 0 12px; font-size: 13px; color: var(--muted-foreground); } .layout { display: grid; grid-template-columns: minmax(0, 1fr) 288px; gap: 20px; align-items: start; } #view { display: flex; align-items: flex-start; justify-content: center; min-width: 0; } #view:fullscreen { display: flex; align-items: center; justify-content: center; height: 100%; background: var(--background); } canvas { display: block; max-width: 100%; height: auto; border: 1px solid var(--border); border-radius: calc(var(--radius) + 2px); background: var(--card); } .sidebar { display: flex; flex-direction: column; gap: 14px; } .team-card { overflow: hidden; border: 1px solid var(--border); border-radius: calc(var(--radius) + 2px); background: var(--card); } .team-head { display: flex; align-items: center; justify-content: space-between; gap: 8px; padding: 10px 14px; border-bottom: 1px solid var(--border); color: var(--muted-foreground); font-size: 11px; font-weight: 600; letter-spacing: .05em; text-transform: uppercase; } .team-title { display: inline-flex; align-items: center; gap: 8px; } .team-count { font-variant-numeric: tabular-nums; } .dot { width: 8px; height: 8px; flex: none; border-radius: 999px; } .dot.t { background: #f59e0b; } .dot.ct { background: #38bdf8; } .roster-list { list-style: none; margin: 0; padding: 6px; display: flex; flex-direction: column; gap: 2px; max-height: 42vh; overflow-y: auto; } .player-row { display: flex; align-items: center; gap: 9px; width: 100%; padding: 6px 8px; border: 0; border-radius: calc(var(--radius) - 2px); background: none; color: inherit; font: inherit; text-align: left; cursor: pointer; transition: background-color .15s ease; } .player-row:hover { background: var(--muted); } .player-row.selected { background: #1c1c22; box-shadow: inset 0 0 0 1px #3f3f46; } .player-row.dead { opacity: .45; } .player-name { flex: 1; min-width: 0; overflow: hidden; text-overflow: ellipsis; white-space: nowrap; font-size: 13px; } .player-meta { color: var(--muted-foreground); font-size: 11px; font-variant-numeric: tabular-nums; white-space: nowrap; } .empty { padding: 12px 14px; color: var(--muted-foreground); font-size: 12px; } footer { display: flex; align-items: center; flex-wrap: wrap; gap: 8px 16px; margin-top: 24px; padding-top: 16px; border-top: 1px solid var(--border); color: var(--muted-foreground); font-size: 12px; } footer a { color: var(--foreground); text-decoration: none; } footer a:hover { text-decoration: underline; } .footer-spacer { flex: 1; } #reload { padding: 0; border: 0; background: none; color: inherit; font: inherit; text-decoration: underline; cursor: pointer; } #reload:hover { color: var(--foreground); } a:focus-visible, button:focus-visible, select:focus-visible, input:focus-visible { outline: 2px solid var(--ring); outline-offset: 2px; } @media (max-width: 1100px) { .layout { grid-template-columns: 1fr; } .sidebar { flex-direction: row; flex-wrap: wrap; } .team-card { flex: 1 1 280px; } .roster-list { max-height: 30vh; } } /* Small always-on-top windows act as a game overlay: show only the map. */ @media (max-width: 720px), (max-height: 520px) { html, body { overflow: hidden; } .app { max-width: none; margin: 0; padding: 0; } .layout { display: block; } .app-header, .toolbar, #notice, .sidebar, footer { display: none !important; } #view { position: fixed; inset: 0; width: 100vw; height: 100vh; height: 100dvh; align-items: center; justify-content: center; } #view canvas { max-width: none; max-height: none; border: 0; border-radius: 0; } }</style></head><body><div class="app"><header class="app-header"><h1>cs2-external-esp</h1><div class="badges"><span class="badge" id="map">No map</span><span class="badge" id="status">Connecting...</span></div><a class="gh-link" href="https://github.com/IMXNOOBX/cs2-external-esp" target="_blank" rel="noreferrer" aria-label="Open cs2-external-esp on GitHub"><svg viewBox="0 0 24 24" fill="currentColor" aria-hidden="true"><path d="M12 .5C5.73.5.5 5.73.5 12c0 5.08 3.29 9.39 7.86 10.91.58.11.79-.25.79-.56v-2.2c-3.2.7-3.88-1.37-3.88-1.37-.52-1.33-1.28-1.69-1.28-1.69-1.05-.72.08-.7.08-.7 1.16.08 1.77 1.19 1.77 1.19 1.03 1.77 2.7 1.26 3.36.96.1-.75.4-1.26.73-1.55-2.55-.29-5.23-1.28-5.23-5.68 0-1.26.45-2.29 1.19-3.1-.12-.29-.52-1.46.11-3.05 0 0 .97-.31 3.18 1.18a11.1 11.1 0 0 1 5.8 0c2.2-1.49 3.17-1.18 3.17-1.18.63 1.59.23 2.76.11 3.05.74.81 1.19 1.84 1.19 3.1 0 4.41-2.69 5.38-5.25 5.67.41.36.78 1.06.78 2.14v3.17c0 .31.21.68.8.56A11.5 11.5 0 0 0 23.5 12C23.5 5.73 18.27.5 12 .5z"/></svg><span>GitHub</span></a></header><div class="toolbar"><label class="control">You <select id="player"><option value="">Select player</option></select></label><label class="check"><input id="follow" type="checkbox"> Track me</label><label class="check" id="rotate-control" hidden><input id="rotate" type="checkbox"> Rotate</label><label class="control" id="zoom-control" hidden>Zoom <input id="zoom" type="range" min="100" max="400" step="25" value="200"><span id="zoom-value" class="zoom-value">200%</span></label><label class="check"><input id="names" type="checkbox" checked> Names</label><label class="check"><input id="health" type="checkbox" checked> Health</label><label class="check"><input id="team" type="checkbox" checked> Teammates</label><label class="check"><input id="weapon" type="checkbox"> Weapon</label><label class="control" id="floors" hidden>Floor <select id="floor"><option value="both">Both</option></select></label><button id="fullscreen" class="btn" type="button">Fullscreen</button></div><p id="notice" role="status"></p><main class="layout"><section id="view"><canvas id="radar" width="1024" height="1024" aria-label="Live player positions on the current map"></canvas></section><aside class="sidebar"><section class="team-card"><header class="team-head"><span class="team-title"><span class="dot t"></span>Terrorists</span><span id="team-2-count" class="team-count">0</span></header><ul id="team-2" class="roster-list"></ul></section><section class="team-card"><header class="team-head"><span class="team-title"><span class="dot ct"></span>Counter-Terrorists</span><span id="team-3-count" class="team-count">0</span></header><ul id="team-3" class="roster-list"></ul></section></aside></main><footer><span>Map assets served by <a href="https://github.com/MurkyYT/cs2-map-icons" target="_blank" rel="noreferrer">cs2-map-icons</a>.</span><span class="footer-spacer"></span><a href="https://github.com/IMXNOOBX/cs2-external-esp" target="_blank" rel="noreferrer">Source on GitHub</a><button id="reload" type="button" title="Retry downloading map images and calibration">Reload maps</button></footer></div><script>'use strict';
const view = document.getElementById('view');
const canvas = document.getElementById('radar');
const ctx = canvas.getContext('2d');
const status = document.getElementById('status');
const notice = document.getElementById('notice');
const names = document.getElementById('names');
const health = document.getElementById('health');
const teammates = document.getElementById('team');
const weapon = document.getElementById('weapon');
const playerSelect = document.getElementById('player');
const floor = document.getElementById('floor');
const floors = document.getElementById('floors');
const follow = document.getElementById('follow');
const rotateControl = document.getElementById('rotate-control');
const rotate = document.getElementById('rotate');
const zoomControl = document.getElementById('zoom-control');
const zoom = document.getElementById('zoom');
const zoomValue = document.getElementById('zoom-value');
const assetBase = 'https://raw.githubusercontent.com/MurkyYT/cs2-map-icons/main/';
let maps = {};
let state = { players: [] };
let mapName = '';
let map = null;
let panels = [];
let generation = 0;
let loading = false;
let connected = true;
let mapStatus = 'idle';
let trackingCamera = null;
let trackingCameraTime = 0;
let trackingFrame = 0;
const overlayMaxWidth = 720;
const overlayMaxHeight = 520;
const trackingSmoothingMs = 30;
let weaponFontReady = false;
let selectedPlayer = null;
let playerOptions = '';
const rosterMarkup = {};
const yourFloorOption = '@your-floor';
const settingsKey = 'cs2-radar';
const settings = readSettings();
let following = settings.follow === true;
let rotating = settings.rotate === true;
let zoomLevel = Number(settings.zoom) >= 100 ? Math.min(400, Number(settings.zoom)) : 200;
let restoreId = typeof settings.id === 'string' ? settings.id : '';
follow.checked = following;
rotate.checked = rotating;
zoom.value = String(zoomLevel);
zoomValue.textContent = zoomLevel + '%';
rotateControl.hidden = !following;
zoomControl.hidden = !following;
floor.disabled = following;
document.fonts.load('24px RadarWeapons').then(() => {
weaponFontReady = true;
draw();
}).catch(() => {});
function panelForHeight(z) {
const sections = map?.radar_info?.verticalsections;
return panels.find(panel => {
const range = sections?.[panel.section];
return range && z >= range.AltitudeMin && z < range.AltitudeMax;
}) || panels.find(panel => panel.section === 'default') || panels[0];
}
function worldToMap(player, info) {
return [(player.x - info.pos_x) / info.scale, (info.pos_y - player.y) / info.scale];
}
function readSettings() {
try {
if (typeof localStorage === 'undefined') return {};
return JSON.parse(localStorage.getItem(settingsKey)) || {};
} catch {
return {};
}
}
function saveSettings() {
try {
if (typeof localStorage === 'undefined') return;
localStorage.setItem(settingsKey, JSON.stringify({
id: selectedPlayer?.id || restoreId,
follow: following,
rotate: rotating,
zoom: zoomLevel
}));
} catch {}
}
function selectedRadarPlayer() {
return (state.players || []).find(player => player.id === selectedPlayer?.id) || null;
}
function updatePlayerList() {
const roster = (state.roster || []).filter(player => player.team === 2 || player.team === 3);
let current = roster.find(player => player.id === selectedPlayer?.id);
if (!selectedPlayer && restoreId) {
selectedPlayer = roster.find(player => player.id === restoreId) || null;
current = selectedPlayer;
}
if (current) selectedPlayer = current;
// Keep the selected player's team while their update is missing
if (selectedPlayer && !current) roster.push(selectedPlayer);
renderRoster();
const options = JSON.stringify(roster.map(player => [player.id, player.name]));
if (options === playerOptions) return;
playerOptions = options;
playerSelect.replaceChildren(...[{ id: '', name: 'Select player' }, ...roster].map(player => {
const option = document.createElement('option');
option.value = player.id;
option.textContent = player.name;
return option;
}));
playerSelect.value = selectedPlayer?.id || '';
}
function visible(player) {
return teammates.checked || !selectedPlayer || player.id === selectedPlayer.id || player.team !== selectedPlayer.team;
}
function escapeHtml(value) {
return String(value).replace(/[&<>"']/g, char => (
{ '&': '&amp;', '<': '&lt;', '>': '&gt;', '"': '&quot;', "'": '&#39;' }[char]
));
}
function renderRoster() {
const roster = (state.roster || []).filter(player => player.team === 2 || player.team === 3);
const live = state.players || [];
for (const team of [2, 3]) {
const list = document.getElementById('team-' + team);
const count = document.getElementById('team-' + team + '-count');
const members = roster.filter(player => player.team === team);
count.textContent = String(members.length);
const html = members.length ? members.map(member => {
const player = live.find(entry => entry.id === member.id);
const selected = selectedPlayer?.id === member.id;
const meta = player ? `${player.health} HP${player.weapon ? ` · ${player.weapon}` : ''}` : 'Dead';
return `<li><button type="button" class="player-row${selected ? ' selected' : ''}${player ? '' : ' dead'}" data-player="${escapeHtml(member.id)}">` +
`<span class="dot ${team === 2 ? 't' : 'ct'}"></span>` +
`<span class="player-name">${escapeHtml(member.name)}</span>` +
`<span class="player-meta">${escapeHtml(meta)}</span></button></li>`;
}).join('') : '<li class="empty">No players</li>';
if (rosterMarkup[team] !== html) {
list.innerHTML = html;
rosterMarkup[team] = html;
}
}
}
function emptyState() {
if (!connected) return { kind: 'disconnected', accent: '#f87171', title: 'Disconnected', subtitle: 'Trying to reconnect...' };
const name = mapName || 'this map';
if (mapStatus === 'loading') return { kind: 'loading', accent: '#38bdf8', title: 'Loading map...', subtitle: mapName || 'Fetching map data...' };
if (mapStatus === 'not-found') return { kind: 'missing', accent: '#f87171', title: 'Map not found', subtitle: `${name} is not in the map catalog.` };
if (mapStatus === 'uncalibrated') return { kind: 'missing', accent: '#f87171', title: 'Map not found', subtitle: `No calibrated overview for ${name}.` };
if (mapStatus === 'unavailable') return { kind: 'missing', accent: '#f87171', title: 'Map not found', subtitle: `Unable to load the overview for ${name}.` };
if (state.in_match) return { kind: 'missing', accent: '#f87171', title: 'Map not found', subtitle: 'The current map could not be detected.' };
return { kind: 'waiting', accent: '#f59e0b', title: 'Waiting for a match', subtitle: 'The radar will appear once you join a match.' };
}
function drawStateIcon(kind, cx, cy, accent) {
ctx.save();
ctx.fillStyle = '#141418';
ctx.beginPath();
ctx.arc(cx, cy, 58, 0, Math.PI * 2);
ctx.fill();
ctx.strokeStyle = accent;
ctx.lineWidth = 2;
ctx.beginPath();
ctx.arc(cx, cy, 58, 0, Math.PI * 2);
ctx.stroke();
ctx.lineWidth = 3;
if (kind === 'waiting') {
ctx.beginPath();
ctx.arc(cx, cy, 34, 0, Math.PI * 2);
ctx.stroke();
ctx.beginPath();
ctx.arc(cx, cy, 19, 0, Math.PI * 2);
ctx.stroke();
ctx.fillStyle = accent;
ctx.beginPath();
ctx.arc(cx, cy, 5, 0, Math.PI * 2);
ctx.fill();
ctx.beginPath();
ctx.moveTo(cx, cy);
ctx.lineTo(cx + 24, cy - 24);
ctx.stroke();
} else if (kind === 'loading') {
ctx.beginPath();
ctx.arc(cx, cy, 28, -Math.PI / 2, Math.PI);
ctx.stroke();
ctx.fillStyle = accent;
ctx.beginPath();
ctx.arc(cx + 28, cy, 4, 0, Math.PI * 2);
ctx.fill();
} else if (kind === 'disconnected') {
ctx.beginPath();
ctx.arc(cx, cy, 28, 0, Math.PI * 2);
ctx.stroke();
ctx.beginPath();
ctx.moveTo(cx - 20, cy + 20);
ctx.lineTo(cx + 20, cy - 20);
ctx.stroke();
} else {
ctx.beginPath();
ctx.moveTo(cx, cy - 32);
ctx.lineTo(cx + 36, cy + 28);
ctx.lineTo(cx - 36, cy + 28);
ctx.closePath();
ctx.stroke();
ctx.beginPath();
ctx.moveTo(cx, cy - 11);
ctx.lineTo(cx, cy + 8);
ctx.stroke();
ctx.fillStyle = accent;
ctx.beginPath();
ctx.arc(cx, cy + 19, 2.5, 0, Math.PI * 2);
ctx.fill();
}
ctx.restore();
}
function drawPlaceholder(width, height) {
const info = emptyState();
const cx = width / 2;
const cy = height / 2;
ctx.save();
ctx.fillStyle = '#0c0c0f';
ctx.fillRect(0, 0, width, height);
drawStateIcon(info.kind, cx, cy - 56, info.accent);
ctx.textAlign = 'center';
ctx.fillStyle = '#fafafa';
ctx.font = '600 30px ui-sans-serif, system-ui, -apple-system, "Segoe UI", Roboto, sans-serif';
ctx.fillText(info.title, cx, cy + 50);
ctx.fillStyle = '#a1a1aa';
ctx.font = '16px ui-sans-serif, system-ui, -apple-system, "Segoe UI", Roboto, sans-serif';
ctx.fillText(info.subtitle, cx, cy + 82, Math.max(200, width - 80));
ctx.restore();
}
function isOverlayMode() {
return (Number.isFinite(window.innerWidth) && window.innerWidth <= overlayMaxWidth) ||
(Number.isFinite(window.innerHeight) && window.innerHeight <= overlayMaxHeight);
}
function canvasSpace() {
if (isOverlayMode())
return { width: Math.max(1, window.innerWidth), height: Math.max(1, window.innerHeight) };
if (document.fullscreenElement === view)
return { width: Math.max(1, view.clientWidth), height: Math.max(1, view.clientHeight) };
return { width: Math.max(1, view.clientWidth), height: Math.max(1, window.innerHeight - 200) };
}
function fitCanvas(width, height) {
const space = canvasSpace();
const displayWidth = Math.min(space.width, space.height * width / height) + 'px';
if (canvas.style.width !== displayWidth) canvas.style.width = displayWidth;
}
function resetTrackingCamera() {
trackingCamera = null;
trackingCameraTime = 0;
}
function updateTrackingCamera(targetX, targetY, key) {
const now = typeof performance !== 'undefined' && performance.now ? performance.now() : Date.now();
if (typeof requestAnimationFrame !== 'function' || !trackingCamera || trackingCamera.key !== key) {
trackingCamera = { x: targetX, y: targetY, targetX, targetY, key };
trackingCameraTime = now;
return false;
}
const changed = trackingCamera.targetX !== targetX || trackingCamera.targetY !== targetY;
if (changed) {
trackingCamera.targetX = targetX;
trackingCamera.targetY = targetY;
const jump = Math.hypot(targetX - trackingCamera.x, targetY - trackingCamera.y);
if (jump < 0.05 || jump > 160) {
trackingCamera.x = targetX;
trackingCamera.y = targetY;
trackingCameraTime = now;
return false;
}
}
// Start fresh after standing still, but keep animating without a pause while already moving.
if (changed && now - trackingCameraTime > 40)
trackingCameraTime = now;
const dt = Math.max(0, Math.min(100, now - trackingCameraTime));
trackingCameraTime = now;
if (dt > 0) {
const t = 1 - Math.exp(-dt / trackingSmoothingMs);
trackingCamera.x += (targetX - trackingCamera.x) * t;
trackingCamera.y += (targetY - trackingCamera.y) * t;
}
const remaining = Math.hypot(targetX - trackingCamera.x, targetY - trackingCamera.y);
if (remaining < 0.05) {
trackingCamera.x = targetX;
trackingCamera.y = targetY;
return false;
}
return true;
}
function requestTrackingFrame() {
if (trackingFrame || typeof requestAnimationFrame !== 'function') return;
trackingFrame = requestAnimationFrame(() => {
trackingFrame = 0;
draw();
});
}
function draw() {
const tracked = following ? selectedRadarPlayer() : null;
if (tracked && map && panels.length && Number.isFinite(tracked.z)) {
if (panels.length > 1) floor.value = yourFloorOption;
drawTracked(tracked);
return;
}
let shown = panels;
if (panels.length > 1) {
if (floor.value === yourFloorOption) {
const picked = selectedRadarPlayer();
shown = picked ? [panelForHeight(picked.z)] : panels;
} else if (floor.value !== 'both') {
shown = panels.filter(panel => panel.section === floor.value);
}
}
const titleHeight = panels.length > 1 ? 32 : 0;
const width = Math.max(1, shown.length) * 1024;
const height = 1024 + titleHeight;
if (canvas.width !== width) canvas.width = width;
if (canvas.height !== height) canvas.height = height;
fitCanvas(width, height);
ctx.clearRect(0, 0, width, height);
if (!map || !panels.length) {
drawPlaceholder(width, height);
return;
}
ctx.textAlign = 'center';
for (const [index, panel] of shown.entries()) {
if (panel.image) ctx.drawImage(panel.image, index * 1024, titleHeight, 1024, 1024);
ctx.font = '18px Consolas, monospace';
ctx.fillStyle = '#ddd';
if (titleHeight) ctx.fillText(panel.title, index * 1024 + 512, 23);
if (!panel.image) ctx.fillText('Overview unavailable', index * 1024 + 512, height / 2);
}
for (const player of state.players) {
if (!visible(player)) continue;
const [px, py] = worldToMap(player, map.radar_info);
if (!Number.isFinite(px) || !Number.isFinite(py) || px < 0 || py < 0 || px > 1024 || py > 1024) continue;
const panelIndex = shown.indexOf(panelForHeight(player.z));
if (panelIndex < 0) continue;
const x = px + panelIndex * 1024;
const y = py + titleHeight;
if (Number.isFinite(player.yaw)) drawFacing(player, x, y, 0);
drawMarker(player, x, y);
if (health.checked) drawHealthBar(player, x, y);
drawLabels(player, x, y, titleHeight);
}
}
function markerColor(player) {
return selectedPlayer && player.id === selectedPlayer.id ? '#64b5ff' :
(selectedPlayer && player.team === selectedPlayer.team ? '#5dff8d' : '#ff6565');
}
const markerRadius = 6;
const healthBarWidth = 4;
const healthBarHeight = 22;
function healthColor(amount) {
if (amount > 50) return '#4ade80';
if (amount > 25) return '#facc15';
return '#f87171';
}
function drawHealthBar(player, x, y) {
const amount = Math.max(0, Math.min(100, Number(player.health) || 0));
const barX = x - markerRadius - 4 - healthBarWidth;
const barY = y - healthBarHeight / 2;
ctx.fillStyle = '#111';
ctx.fillRect(barX - 1, barY - 1, healthBarWidth + 2, healthBarHeight + 2);
ctx.fillStyle = '#3f3f46';
ctx.fillRect(barX, barY, healthBarWidth, healthBarHeight);
if (amount > 0) {
const fillHeight = healthBarHeight * amount / 100;
ctx.fillStyle = healthColor(amount);
ctx.fillRect(barX, barY + healthBarHeight - fillHeight, healthBarWidth, fillHeight);
}
}
function drawMarker(player, x, y) {
ctx.fillStyle = markerColor(player);
ctx.beginPath();
ctx.arc(x, y, markerRadius, 0, Math.PI * 2);
ctx.fill();
ctx.strokeStyle = '#111';
ctx.lineWidth = 2;
ctx.stroke();
}
function drawLabels(player, x, y, minTop) {
const details = [];
if (names.checked) details.push({ text: player.name });
if (weapon.checked && player.weapon) {
const icon = weaponFontReady && player.weapon_icon && player.weapon_icon !== '?';
details.push({ text: icon ? player.weapon_icon : player.weapon, icon });
}
const rowHeight = 17;
const top = Math.max(minTop + rowHeight / 2, y - 6 - rowHeight / 2 - (details.length - 1) * rowHeight - 16);
for (let i = 0; i < details.length; i++) {
const line = details[i];
ctx.font = line.icon ? '24px RadarWeapons' : '15px Consolas, monospace';
const bounds = ctx.measureText(line.text);
const widthScale = bounds.width ? Math.min(1, 220 / bounds.width) : 1;
const labelX = x + (bounds.actualBoundingBoxLeft - bounds.actualBoundingBoxRight) * widthScale / 2;
const labelY = top + i * rowHeight +
(bounds.actualBoundingBoxAscent - bounds.actualBoundingBoxDescent) / 2;
ctx.lineWidth = 4;
ctx.strokeText(line.text, labelX, labelY, 220);
ctx.fillStyle = '#fff';
ctx.fillText(line.text, labelX, labelY, 220);
}
}
function drawFacing(player, x, y, mapAngle) {
const angle = -player.yaw * Math.PI / 180 + mapAngle;
const dx = Math.cos(angle);
const dy = Math.sin(angle);
ctx.beginPath();
ctx.moveTo(x + dx * 16, y + dy * 16);
ctx.lineTo(x + dx * 6 - dy * 4.5, y + dy * 6 + dx * 4.5);
ctx.lineTo(x + dx * 6 + dy * 4.5, y + dy * 6 - dx * 4.5);
ctx.closePath();
ctx.fillStyle = markerColor(player);
ctx.fill();
ctx.strokeStyle = '#111';
ctx.lineWidth = 2;
ctx.stroke();
}
function drawTracked(player) {
const panel = panelForHeight(player.z);
const [px, py] = worldToMap(player, map.radar_info);
if (!panel || !Number.isFinite(px) || !Number.isFinite(py)) return;
const moving = updateTrackingCamera(px, py, `${selectedPlayer?.id || ''}|${mapName}`);
const cameraX = trackingCamera.x;
const cameraY = trackingCamera.y;
const size = 1024;
const factor = Math.max(1, zoomLevel / 100);
const hasYaw = Number.isFinite(player.yaw);
// Rotating by (yaw - 90) makes the followed player's facing point up.
const angle = rotating && hasYaw ? (player.yaw - 90) * Math.PI / 180 : 0;
const cos = Math.cos(angle);
const sin = Math.sin(angle);
if (canvas.width !== size) canvas.width = size;
if (canvas.height !== size) canvas.height = size;
fitCanvas(size, size);
ctx.clearRect(0, 0, size, size);
ctx.textAlign = 'center';
ctx.save();
ctx.translate(size / 2, size / 2);
ctx.rotate(angle);
ctx.scale(factor, factor);
ctx.translate(-cameraX, -cameraY);
if (panel.image) ctx.drawImage(panel.image, 0, 0, 1024, 1024);
ctx.restore();
if (!panel.image) ctx.fillText('Overview unavailable', size / 2, size / 2);
for (const other of state.players) {
if (!visible(other) || panelForHeight(other.z) !== panel) continue;
const [ox, oy] = worldToMap(other, map.radar_info);
if (!Number.isFinite(ox) || !Number.isFinite(oy)) continue;
const dx = (ox - cameraX) * factor;
const dy = (oy - cameraY) * factor;
const x = size / 2 + dx * cos - dy * sin;
const y = size / 2 + dx * sin + dy * cos;
if (x < -120 || y < -120 || x > size + 120 || y > size + 120) continue;
if (Number.isFinite(other.yaw)) drawFacing(other, x, y, angle);
drawMarker(other, x, y);
if (health.checked) drawHealthBar(other, x, y);
drawLabels(other, x, y, 0);
}
if (moving) requestTrackingFrame();
}
async function loadMap(name) {
const version = ++generation;
if (name !== mapName) floor.value = 'both';
floors.hidden = true;
mapName = name;
map = null;
panels = [];
resetTrackingCamera();
mapStatus = name ? 'loading' : 'idle';
document.getElementById('map').textContent = name || 'No map';
notice.textContent = '';
draw();
if (!name) return;
const entry = maps[name];
const info = entry?.radar_info;
if (!info || ![info.pos_x, info.pos_y, info.scale].every(Number.isFinite) || info.scale <= 0) {
mapStatus = loading ? 'loading' : entry ? 'uncalibrated' : 'not-found';
notice.textContent = loading ? 'Loading map list...' : 'No calibrated overview available for this map.';
draw();
return;
}
notice.textContent = 'Loading overview...';
const ranges = info.verticalsections || {};
const sections = Object.keys(ranges).length ? Object.keys(ranges) : ['default'];
sections.sort((a, b) => (ranges[b]?.AltitudeMin ?? 0) - (ranges[a]?.AltitudeMin ?? 0));
const loaded = await Promise.all(sections.map(async (section, index) => {
const title = sections.length === 1 ? '' : index === 0 ? 'Upper' : index === sections.length - 1 ? 'Lower' : section;
const panel = { section, title, image: null };
const prefix = name + (section === 'default' ? '' : '_' + section) + '_radar';
const url = entry.radar_paths?.filter(path => path.split('/').pop().startsWith(prefix + '_') ||
path.endsWith('/' + prefix + '.png')).sort((a, b) => a.length - b.length)[0];
if (!url?.startsWith(assetBase + 'images/radars/')) return panel;
const image = new Image();
image.referrerPolicy = 'no-referrer';
image.src = url;
try {
await image.decode();
panel.image = image;
} catch {}
return panel;
}));
if (version !== generation) return;
if (!loaded.some(panel => panel.image)) {
mapStatus = 'unavailable';
notice.textContent = 'Overview unavailable. Check your connection and reload maps.';
draw();
return;
}
map = entry;
panels = loaded;
mapStatus = 'ready';
const selection = floor.value;
const options = [{ section: 'both', title: 'Both' }];
if (panels.length > 1) options.push({ section: yourFloorOption, title: 'Your floor' });
options.push(...panels);
floor.replaceChildren(...options.map(option => {
const element = document.createElement('option');
element.value = option.section;
element.textContent = option.title;
return element;
}));
floor.value = options.some(option => option.section === selection) ? selection : 'both';
floors.hidden = panels.length < 2;
notice.textContent = loaded.every(panel => panel.image) ? '' : 'Some floor images are unavailable. Reload maps to retry.';
draw();
}
async function loadMaps() {
if (loading) return;
loading = true;
try {
const response = await fetch(assetBase + 'data/available.json', { signal: AbortSignal.timeout(10000) });
if (!response.ok) throw new Error('Map list unavailable');
maps = (await response.json()).maps || {};
loading = false;
await loadMap(mapName);
} catch {
if (mapName && mapStatus === 'loading') mapStatus = 'unavailable';
notice.textContent = 'Could not load map assets. Check your connection and reload maps.';
draw();
} finally {
loading = false;
}
}
async function poll() {
try {
const response = await fetch('state', { cache: 'no-store', signal: AbortSignal.timeout(2000) });
if (!response.ok) throw new Error('Disconnected');
state = await response.json();
connected = true;
updatePlayerList();
const name = state.in_match ? state.map.replaceAll('\\', '/').split('/').pop().replace(/\.vpk$/i, '') : '';
if (name !== mapName) void loadMap(name);
status.textContent = state.in_match ? `${state.players.length} players` : 'Waiting for a match...';
draw();
} catch {
state = { players: [] };
connected = false;
updatePlayerList();
status.textContent = 'Disconnected. Retrying...';
draw();
} finally {
setTimeout(poll, 50);
}
}
names.onchange = health.onchange = teammates.onchange = weapon.onchange = floor.onchange = draw;
follow.onchange = () => {
following = follow.checked;
rotateControl.hidden = !following;
zoomControl.hidden = !following;
floor.disabled = following;
resetTrackingCamera();
saveSettings();
draw();
};
rotate.onchange = () => {
rotating = rotate.checked;
saveSettings();
draw();
};
zoom.oninput = () => {
zoomLevel = Number(zoom.value) || 200;
zoomValue.textContent = zoomLevel + '%';
saveSettings();
draw();
};
playerSelect.onchange = () => {
selectedPlayer = (state.roster || []).find(player => player.id === playerSelect.value) ||
(selectedPlayer?.id === playerSelect.value ? selectedPlayer : null);
restoreId = selectedPlayer?.id || '';
resetTrackingCamera();
saveSettings();
renderRoster();
draw();
};
for (const team of [2, 3]) {
document.getElementById('team-' + team).onclick = event => {
const row = event.target.closest?.('[data-player]');
if (!row) return;
playerSelect.value = row.dataset.player;
playerSelect.onchange();
};
}
document.getElementById('reload').onclick = loadMaps;
document.getElementById('fullscreen').onclick = async () => {
try {
await view.requestFullscreen();
} catch {
notice.textContent = 'Fullscreen is unavailable in this browser.';
}
};
document.addEventListener('fullscreenchange', draw);
window.addEventListener('resize', draw);
renderRoster();
void loadMaps();
void poll();</script></body></html>)RADARHTML";
