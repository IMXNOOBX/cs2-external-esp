// Generated from Page.html by scripts/embed-radar-page.py.
#pragma once

inline constexpr char radar_page[] = R"RADARHTML(<!doctype html><html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width, initial-scale=1"><title>cs2-external-esp radar</title><style>@font-face { font-family: RadarWeapons; src: url('weapon-font.ttf') format('truetype'); } :root { color-scheme: dark; --background: #09090b; --foreground: #fafafa; --card: #0c0c0f; --muted: #18181b; --muted-foreground: #a1a1aa; --border: #27272a; --ring: #d4d4d8; --radius: 8px; } * { box-sizing: border-box; } [hidden] { display: none !important; } body { margin: 0; min-height: 100vh; background: var(--background); color: var(--foreground); font: 14px/1.5 ui-sans-serif, system-ui, -apple-system, "Segoe UI", Roboto, "Helvetica Neue", Arial, sans-serif; -webkit-font-smoothing: antialiased; } .app { max-width: 1760px; margin: 0 auto; padding: 20px 24px 32px; } .app-header { display: flex; align-items: center; flex-wrap: wrap; gap: 10px 12px; padding-bottom: 16px; border-bottom: 1px solid var(--border); } h1 { margin: 0; font-size: 15px; font-weight: 600; letter-spacing: -0.01em; } .badges { display: flex; align-items: center; gap: 8px; } .badge { display: inline-flex; align-items: center; gap: 6px; height: 24px; padding: 0 10px; border: 1px solid var(--border); border-radius: 999px; background: var(--muted); color: var(--muted-foreground); font-size: 12px; white-space: nowrap; } .gh-actions { display: flex; align-items: center; gap: 8px; margin-left: auto; } .gh-link { display: inline-flex; align-items: center; gap: 8px; height: 32px; padding: 0 12px; border: 1px solid var(--border); border-radius: calc(var(--radius) - 2px); color: var(--foreground); font-size: 13px; font-weight: 500; text-decoration: none; transition: background-color .15s ease; } .gh-link:hover { background: var(--muted); } .gh-link svg { width: 16px; height: 16px; } .settings { display: flex; flex-direction: column; gap: 10px; min-width: 0; padding: 12px; border: 1px solid var(--border); border-radius: calc(var(--radius) + 2px); background: var(--card); position: sticky; top: 16px; max-height: calc(100vh - 32px); overflow-y: auto; } .control { display: flex; align-items: center; gap: 8px; width: 100%; min-width: 0; font-size: 13px; color: var(--muted-foreground); } .check { display: flex; align-items: center; gap: 8px; width: 100%; padding: 6px 8px; margin: 0; border-radius: 6px; font-size: 13px; color: var(--foreground); cursor: pointer; transition: background-color .15s ease; } .check:hover { background: var(--muted); } .settings select { flex: 1; min-width: 0; } #player { flex: 1; min-width: 0; } .settings input[type="range"] { flex: 1; min-width: 70px; width: auto; } .settings .btn { width: 100%; } input[type="checkbox"] { appearance: none; -webkit-appearance: none; width: 16px; height: 16px; margin: 0; flex: none; border: 1px solid #3f3f46; border-radius: 4px; display: inline-grid; place-items: center; background: #18181b; cursor: pointer; transition: background-color .15s ease, border-color .15s ease, transform .1s ease; } input[type="checkbox"]::before { content: ""; width: 5px; height: 9px; border: solid var(--background); border-width: 0 2px 2px 0; transform: translateY(-1px) rotate(45deg) scale(0); transition: transform .1s ease; } input[type="checkbox"]:hover { border-color: #71717a; background: #1f1f23; } input[type="checkbox"]:checked { border-color: var(--foreground); background-color: var(--foreground); } input[type="checkbox"]:checked::before { transform: translateY(-1px) rotate(45deg) scale(1); } input[type="checkbox"]:active { transform: scale(.94); } input[type="checkbox"]:focus-visible { outline: 2px solid var(--ring); outline-offset: 2px; } input[type="range"] { width: 108px; accent-color: var(--ring); } select, .btn { height: 32px; padding: 0 10px; border: 1px solid var(--border); border-radius: calc(var(--radius) - 2px); background: transparent; color: var(--foreground); font: inherit; font-size: 13px; } select { appearance: none; padding-right: 28px; background-image: linear-gradient(45deg, transparent 50%, var(--muted-foreground) 50%), linear-gradient(135deg, var(--muted-foreground) 50%, transparent 50%); background-position: calc(100% - 15px) 50%, calc(100% - 10px) 50%; background-size: 5px 5px, 5px 5px; background-repeat: no-repeat; } select:hover, .btn:hover { background: var(--muted); } select:disabled { opacity: .5; cursor: not-allowed; } .btn { cursor: pointer; transition: background-color .15s ease; } .zoom-value { min-width: 38px; text-align: right; font-variant-numeric: tabular-nums; color: var(--foreground); } #notice { min-height: 20px; margin: 0 0 12px; font-size: 13px; color: var(--muted-foreground); } .layout { display: grid; grid-template-columns: 228px minmax(0, 1fr) 288px; gap: 20px; align-items: start; } #view { display: flex; align-items: flex-start; justify-content: center; min-width: 0; } #view:fullscreen { display: flex; align-items: center; justify-content: center; height: 100%; background: var(--background); } canvas { display: block; max-width: 100%; height: auto; border: 1px solid var(--border); border-radius: calc(var(--radius) + 2px); background: var(--card); } .sidebar { display: flex; flex-direction: column; gap: 14px; } .team-card { overflow: hidden; border: 1px solid var(--border); border-radius: calc(var(--radius) + 2px); background: var(--card); } .team-head { display: flex; align-items: center; justify-content: space-between; gap: 8px; padding: 10px 14px; border-bottom: 1px solid var(--border); color: var(--muted-foreground); font-size: 11px; font-weight: 600; letter-spacing: .05em; text-transform: uppercase; } .team-title { display: inline-flex; align-items: center; gap: 8px; } .team-count { font-variant-numeric: tabular-nums; } .dot { width: 8px; height: 8px; flex: none; border-radius: 999px; } .dot.t { background: #f59e0b; } .dot.ct { background: #38bdf8; } .roster-list { list-style: none; margin: 0; padding: 6px; display: flex; flex-direction: column; gap: 2px; max-height: 42vh; overflow-y: auto; } .player-row { display: flex; align-items: center; gap: 9px; width: 100%; padding: 6px 8px; border: 0; border-radius: calc(var(--radius) - 2px); background: none; color: inherit; font: inherit; text-align: left; cursor: pointer; transition: background-color .15s ease; } .player-row:hover { background: var(--muted); } .player-row.selected { background: #1c1c22; box-shadow: inset 0 0 0 1px #3f3f46; } .player-row.dead { opacity: .45; } .player-name { flex: 1; min-width: 0; overflow: hidden; text-overflow: ellipsis; white-space: nowrap; font-size: 13px; } .player-meta { color: var(--muted-foreground); font-size: 11px; font-variant-numeric: tabular-nums; white-space: nowrap; } .empty { padding: 12px 14px; color: var(--muted-foreground); font-size: 12px; } footer { display: flex; align-items: center; flex-wrap: wrap; gap: 8px 16px; margin-top: 24px; padding-top: 16px; border-top: 1px solid var(--border); color: var(--muted-foreground); font-size: 12px; } footer a { color: var(--foreground); text-decoration: none; } footer a:hover { text-decoration: underline; } .footer-spacer { flex: 1; } #reload { padding: 0; border: 0; background: none; color: inherit; font: inherit; text-decoration: underline; cursor: pointer; } #reload:hover { color: var(--foreground); } .closed-message { min-height: 100vh; display: flex; flex-direction: column; align-items: center; justify-content: center; gap: 8px; padding: 24px; text-align: center; } .closed-message h1 { margin: 0; font-size: 18px; } .closed-message p { margin: 0; color: var(--muted-foreground); font-size: 13px; } a:focus-visible, button:focus-visible, select:focus-visible, input:focus-visible { outline: 2px solid var(--ring); outline-offset: 2px; } @media (max-width: 1100px) { .layout { grid-template-columns: 216px minmax(0, 1fr); } .sidebar { grid-column: 1 / -1; flex-direction: row; flex-wrap: wrap; } .team-card { flex: 1 1 280px; } .roster-list { max-height: 30vh; } } /* Small always-on-top windows act as a game overlay: show only the map. */ @media (max-width: 720px), (max-height: 520px) { html, body { overflow: hidden; } .app { max-width: none; margin: 0; padding: 0; } .layout { display: block; } .app-header, .settings, #notice, .sidebar, footer { display: none !important; } #view { position: fixed; inset: 0; width: 100vw; height: 100vh; height: 100dvh; align-items: center; justify-content: center; } #view canvas { max-width: none; max-height: none; border: 0; border-radius: 0; } }</style></head><body><div class="app"><header class="app-header"><h1>cs2-external-esp</h1><div class="badges"><span class="badge" id="map">No map</span><span class="badge" id="status">Connecting...</span></div><div class="gh-actions"><a class="gh-link" href="https://github.com/IMXNOOBX/cs2-external-esp" target="_blank" rel="noreferrer" aria-label="Open cs2-external-esp on GitHub"><svg viewBox="0 0 24 24" fill="currentColor" aria-hidden="true"><path d="M18.6713 2.62664C18.5628 2.36483 18.3534 2.16452 18.0959 2.07627L18.094 2.07564L18.0922 2.07501L18.0884 2.07374L18.0805 2.07114L18.0636 2.06583C18.0518 2.06223 18.039 2.05856 18.0252 2.05487C17.9976 2.04749 17.966 2.04007 17.9305 2.03319C17.8593 2.01941 17.7728 2.00787 17.6708 2.00279C17.466 1.99259 17.2037 2.00858 16.8817 2.08054C16.3447 2.20053 15.6476 2.47464 14.7724 3.03631C14.7152 3.07302 14.6572 3.11096 14.5985 3.15016C14.5397 3.13561 14.4809 3.12155 14.422 3.108C12.8261 2.74083 11.1742 2.74083 9.57825 3.108C9.51933 3.12156 9.46049 3.13561 9.40173 3.15017C9.34298 3.11096 9.28499 3.07302 9.22775 3.03631C8.35163 2.47435 7.65291 2.20029 7.11455 2.08039C6.79179 2.00852 6.52891 1.99262 6.324 2.00278C6.22186 2.00784 6.13536 2.01931 6.06428 2.03299C6.0288 2.03982 5.99732 2.04717 5.96983 2.05447C5.95609 2.05812 5.94336 2.06176 5.93163 2.06531L5.91481 2.07056L5.90698 2.07311L5.9032 2.07437L5.90135 2.07499L5.89952 2.07561C5.63979 2.16397 5.42877 2.36623 5.32049 2.63061C4.91716 3.6154 4.8101 4.70134 5.00435 5.74306C5.01379 5.79367 5.02394 5.84418 5.0348 5.89458C4.99316 5.95373 4.9527 6.01368 4.91343 6.07439C4.30771 7.01089 3.98553 8.12791 4.00063 9.27493C4.00208 11.7315 4.71965 13.4139 5.9332 14.4965C6.62014 15.1093 7.41743 15.4844 8.21873 15.7208C8.31042 15.7479 8.40217 15.7731 8.49381 15.7967C8.48043 15.8432 8.46796 15.8901 8.45641 15.9373C8.40789 16.1357 8.37572 16.3394 8.36083 16.5461C8.35948 16.5648 8.35863 16.5835 8.35829 16.6022L8.32436 18.421L8.32417 18.4407C8.32417 18.4464 8.32417 18.4521 8.32417 18.4577C8.26262 18.473 8.20005 18.4843 8.13682 18.4916C7.942 18.5141 7.74467 18.4977 7.5561 18.4434C7.36752 18.3891 7.19127 18.2979 7.03752 18.1749C6.88377 18.0519 6.75553 17.8994 6.66031 17.7261L6.6505 17.7087C6.38836 17.2535 6.02627 16.8639 5.59142 16.5695C5.15656 16.275 4.6604 16.0836 4.14047 16.0099C3.59365 15.9324 3.08753 16.3128 3.01002 16.8597C2.93251 17.4065 3.31296 17.9126 3.85978 17.9901C4.07816 18.0211 4.28688 18.1015 4.47012 18.2256C4.65121 18.3482 4.80277 18.5103 4.9134 18.7C5.1346 19.0992 5.43165 19.4514 5.78801 19.7365C6.14753 20.0242 6.56032 20.2379 7.00272 20.3653C7.43348 20.4893 7.88392 20.5291 8.32949 20.4825C8.33039 20.7224 8.33103 20.9065 8.33103 21C8.33103 21.5523 8.75521 22 9.27847 22H14.7558C15.279 22 15.7032 21.5523 15.7032 21V17.2095C15.729 16.7802 15.685 16.3499 15.5738 15.9373C15.5585 15.8805 15.5419 15.824 15.5241 15.7679C15.5838 15.753 15.6435 15.7373 15.7032 15.7208C16.5277 15.4937 17.3513 15.1224 18.0588 14.4983C19.2791 13.4217 19.9982 11.7379 19.9996 9.27493C20.0147 8.12791 19.6925 7.01089 19.0868 6.07439C19.0475 6.01358 19.007 5.95354 18.9652 5.89429C18.976 5.84399 18.9861 5.79358 18.9955 5.74306C19.1893 4.69934 19.0795 3.61142 18.6713 2.62664Z"/></svg><span>GitHub</span></a></div></header><p id="notice" role="status"></p><main class="layout"><aside class="settings"><label class="control">You <select id="player"><option value="">Select player</option></select></label><label class="check"><input id="follow" type="checkbox"> Track me</label><label class="check" id="rotate-control" hidden><input id="rotate" type="checkbox"> Rotate</label><label class="control" id="zoom-control" hidden>Zoom <input id="zoom" type="range" min="100" max="400" step="25" value="200"><span id="zoom-value" class="zoom-value">200%</span></label><label class="check"><input id="names" type="checkbox" checked> Names</label><label class="check"><input id="health" type="checkbox" checked> Health</label><label class="check"><input id="team" type="checkbox" checked> Teammates</label><label class="check"><input id="weapon" type="checkbox"> Weapon</label><label class="control" id="floors" hidden>Floor <select id="floor"><option value="@default">Default</option></select></label><button id="fullscreen" class="btn" type="button">Fullscreen</button></aside><section id="view"><canvas id="radar" width="1024" height="1024" aria-label="Live player positions on the current map"></canvas></section><aside class="sidebar"><section class="team-card"><header class="team-head"><span class="team-title"><span class="dot t"></span>Terrorists</span><span id="team-2-count" class="team-count">0</span></header><ul id="team-2" class="roster-list"></ul></section><section class="team-card"><header class="team-head"><span class="team-title"><span class="dot ct"></span>Counter-Terrorists</span><span id="team-3-count" class="team-count">0</span></header><ul id="team-3" class="roster-list"></ul></section></aside></main><footer><span>Map assets served by <a href="https://github.com/MurkyYT/cs2-map-icons" target="_blank" rel="noreferrer">cs2-map-icons</a>.</span><span class="footer-spacer"></span><a href="https://github.com/IMXNOOBX/cs2-external-esp" target="_blank" rel="noreferrer">Source on GitHub</a><button id="reload" type="button" title="Retry downloading map images and calibration">Reload maps</button></footer></div><script>'use strict';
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
let siteClosing = false;
let disconnectTimer = 0;
let mapStatus = 'idle';
let trackingCamera = null;
let trackingCameraTime = 0;
let trackingFrame = 0;
let renderedMarkers = [];
let iconZoomScale = 1;
const overlayMaxWidth = 720;
const overlayMaxHeight = 520;
const trackingSmoothingMs = 30;
let weaponFontReady = false;
let selectedPlayer = null;
let playerOptions = '';
const rosterMarkup = {};
const defaultFloorOption = '@default';
const yourFloorOption = '@your-floor';
const settingsKey = 'cs2-radar';
// State icons from D:\asdsadsa\GitHub\svg_repo_dl\scarlab-solid-oval-interface-icons:
// clock.svg, timer.svg, cloud-off.svg, alert-triangle.svg
const stateIconSvgs = {
waiting: 'data:image/svg+xml,' + encodeURIComponent('<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 24 24"><path fill-rule="evenodd" clip-rule="evenodd" d="M2 12C2 6.47715 6.47715 2 12 2C17.5228 2 22 6.47715 22 12C22 17.5228 17.5228 22 12 22C6.47715 22 2 17.5228 2 12ZM15.8321 14.5547C15.5257 15.0142 14.9048 15.1384 14.4453 14.8321L11.8451 13.0986C11.3171 12.7466 11 12.1541 11 11.5196L11 11.5L11 7C11 6.44772 11.4477 6 12 6C12.5523 6 13 6.44772 13 7L13 11.4648L15.5547 13.1679C16.0142 13.4743 16.1384 14.0952 15.8321 14.5547Z" fill="#fff"/></svg>'),
loading: 'data:image/svg+xml,' + encodeURIComponent('<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 24 24"><path fill-rule="evenodd" clip-rule="evenodd" d="M12 2C6.47715 2 2 6.47715 2 12C2 17.5228 6.47715 22 12 22C17.5228 22 22 17.5228 22 12C22 6.47715 17.5228 2 12 2ZM13 7C13 6.44772 12.5523 6 12 6C11.4477 6 11 6.44772 11 7V12C11 12.5523 11.4477 13 12 13C12.5523 13 13 12.5523 13 12V7Z" fill="#fff"/><path fill-rule="evenodd" clip-rule="evenodd" d="M19.2929 2.29289C18.9024 2.68342 18.9024 3.31658 19.2929 3.70711L20.2929 4.70711C20.6834 5.09763 21.3166 5.09763 21.7071 4.70711C22.0976 4.31658 22.0976 3.68342 21.7071 3.29289L20.7071 2.29289C20.3166 1.90237 19.6834 1.90237 19.2929 2.29289Z" fill="#fff"/></svg>'),
disconnected: 'data:image/svg+xml,' + encodeURIComponent('<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 24 24"><path fill-rule="evenodd" clip-rule="evenodd" d="M8.75 3C8.75 2.44772 9.19772 2 9.75 2C13.4633 2 16.5282 4.68197 17.3077 8.22257C19.9376 8.2545 22 10.465 22 13.1111C22 13.6634 21.5523 14.1111 21 14.1111C20.4477 14.1111 20 13.6634 20 13.1111C20 11.481 18.7348 10.2222 17.25 10.2222C17.1112 10.2222 16.9753 10.233 16.8431 10.2535C16.1857 10.3557 15.5383 9.90357 15.4504 9.20732C15.0756 6.24027 12.6398 4 9.75 4C9.19772 4 8.75 3.55228 8.75 3Z" fill="#fff"/><path fill-rule="evenodd" clip-rule="evenodd" d="M3.64021 2.2318C3.21593 1.87824 2.58537 1.93556 2.2318 2.35984C1.87824 2.78412 1.93556 3.41468 2.35984 3.76825L3.75441 4.93038C2.65635 6.31284 2.00003 8.08016 2.00003 10C2.00003 14.3837 5.43585 18 9.75003 18H17.25C17.8745 18 18.4715 17.8756 19.0179 17.65L20.3598 18.7682C20.7841 19.1218 21.4147 19.0645 21.7682 18.6402C22.1218 18.2159 22.0645 17.5854 21.6402 17.2318L3.64021 2.2318Z" fill="#fff"/></svg>'),
missing: 'data:image/svg+xml,' + encodeURIComponent('<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 24 24"><path fill-rule="evenodd" clip-rule="evenodd" d="M11 13C11 13.5523 11.4477 14 12 14C12.5523 14 13 13.5523 13 13V10C13 9.44772 12.5523 9 12 9C11.4477 9 11 9.44772 11 10V13ZM13 15.9888C13 15.4365 12.5523 14.9888 12 14.9888C11.4477 14.9888 11 15.4365 11 15.9888V16C11 16.5523 11.4477 17 12 17C12.5523 17 13 16.5523 13 16V15.9888ZM9.37735 4.66136C10.5204 2.60393 13.4793 2.60393 14.6223 4.66136L21.2233 16.5431C22.3341 18.5427 20.8882 21 18.6008 21H5.39885C3.11139 21 1.66549 18.5427 2.77637 16.5431L9.37735 4.66136Z" fill="#fff"/></svg>')
};
const stateIcons = {};
for (const [kind, src] of Object.entries(stateIconSvgs)) {
const image = new Image();
image.onload = () => { if (!map || !panels.length) draw(); };
image.src = src;
stateIcons[kind] = image;
}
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
floor.disabled = false;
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
const image = stateIcons[kind];
if (image && (image.complete || image.naturalWidth))
ctx.drawImage(image, cx - 32, cy - 32, 64, 64);
ctx.restore();
}
function drawPlaceholder(width, height) {
const info = emptyState();
const cx = width / 2;
const cy = height / 2;
const scale = uiScale();
ctx.save();
ctx.fillStyle = '#0c0c0f';
ctx.fillRect(0, 0, width, height);
ctx.save();
ctx.translate(cx, cy - 56);
ctx.scale(scale, scale);
ctx.translate(-cx, -(cy - 56));
drawStateIcon(info.kind, cx, cy - 56, info.accent);
ctx.restore();
ctx.textAlign = 'center';
ctx.fillStyle = '#fafafa';
ctx.font = `600 ${30 * scale}px ui-sans-serif, system-ui, -apple-system, "Segoe UI", Roboto, sans-serif`;
ctx.fillText(info.title, cx, cy + 50 * scale);
ctx.fillStyle = '#a1a1aa';
ctx.font = `${16 * scale}px ui-sans-serif, system-ui, -apple-system, "Segoe UI", Roboto, sans-serif`;
ctx.fillText(info.subtitle, cx, cy + 82 * scale, Math.max(200, width - 80 * scale));
ctx.restore();
}
function isOverlayMode() {
return (Number.isFinite(window.innerWidth) && window.innerWidth <= overlayMaxWidth) ||
(Number.isFinite(window.innerHeight) && window.innerHeight <= overlayMaxHeight);
}
function uiScale() {
return iconZoomScale;
}
function recordMarker(player, x, y) {
const scale = uiScale();
renderedMarkers.push({
player,
x,
y,
hitRadius: Math.max(markerRadius * scale * 1.6, 12 * scale)
});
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
function drawFallbackRadar(width, height) {
const scale = uiScale();
const cx = width / 2;
const cy = height / 2;
const watched = selectedRadarPlayer();
const tracked = following ? watched : null;
const hasYaw = tracked && Number.isFinite(tracked.yaw);
const angle = rotating && hasYaw ? (tracked.yaw - 90) * Math.PI / 180 : 0;
const cos = Math.cos(angle);
const sin = Math.sin(angle);
const zoom = following ? Math.max(1, zoomLevel / 100) : 1;
ctx.save();
ctx.fillStyle = '#0c0c0f';
ctx.fillRect(0, 0, width, height);
// Grid and radar
ctx.save();
ctx.translate(cx, cy);
ctx.rotate(angle);
ctx.translate(-cx, -cy);
ctx.strokeStyle = '#18181b';
ctx.lineWidth = Math.max(1, scale);
ctx.beginPath();
for (let x = -width; x <= width * 2; x += 64) {
ctx.moveTo(x, -height);
ctx.lineTo(x, height * 2);
}
for (let y = -height; y <= height * 2; y += 64) {
ctx.moveTo(-width, y);
ctx.lineTo(width * 2, y);
}
ctx.stroke();
ctx.strokeStyle = '#27272a';
ctx.lineWidth = Math.max(1, 1.5 * scale);
for (const radius of [128, 256, 384, 512]) {
ctx.beginPath();
ctx.arc(cx, cy, radius, 0, Math.PI * 2);
ctx.stroke();
}
ctx.beginPath();
ctx.moveTo(cx, cy - 512);
ctx.lineTo(cx, cy + 512);
ctx.moveTo(cx - 512, cy);
ctx.lineTo(cx + 512, cy);
ctx.stroke();
ctx.restore();
// Caption
const info = emptyState();
ctx.textAlign = 'center';
ctx.fillStyle = '#fafafa';
ctx.font = `600 ${18 * scale}px ui-sans-serif, system-ui, -apple-system, "Segoe UI", Roboto, sans-serif`;
ctx.fillText(info.title, cx, 36 * scale);
ctx.fillStyle = '#a1a1aa';
ctx.font = `${12 * scale}px ui-sans-serif, system-ui, -apple-system, "Segoe UI", Roboto, sans-serif`;
ctx.fillText(info.subtitle, cx, 56 * scale, width - 80 * scale);
const players = (state.players || []).filter(player =>
visible(player) && Number.isFinite(player.x) && Number.isFinite(player.y));
let centerX = 0;
let centerY = 0;
if (watched && Number.isFinite(watched.x) && Number.isFinite(watched.y)) {
centerX = watched.x;
centerY = watched.y;
} else if (players.length) {
centerX = players.reduce((sum, player) => sum + player.x, 0) / players.length;
centerY = players.reduce((sum, player) => sum + player.y, 0) / players.length;
}
let maxDistance = 0;
for (const player of players)
maxDistance = Math.max(maxDistance, Math.hypot(player.x - centerX, player.y - centerY));
const worldScale = (maxDistance > 0 ? Math.min(0.45, 430 / maxDistance) : 0.45) * zoom;
const previousZoom = iconZoomScale;
iconZoomScale = zoom;
for (const player of players) {
const dx = (player.x - centerX) * worldScale;
const dy = -(player.y - centerY) * worldScale;
const x = cx + dx * cos - dy * sin;
const y = cy + dx * sin + dy * cos;
if (x < -48 || y < -48 || x > width + 48 || y > height + 48) continue;
if (Number.isFinite(player.yaw)) drawFacing(player, x, y, angle);
drawMarker(player, x, y);
recordMarker(player, x, y);
if (health.checked) drawHealthBar(player, x, y);
drawLabels(player, x, y, 0);
}
iconZoomScale = previousZoom;
ctx.restore();
}
function draw() {
renderedMarkers = [];
iconZoomScale = 1;
const tracked = following ? selectedRadarPlayer() : null;
if (tracked && map && panels.length && Number.isFinite(tracked.z)) {
drawTracked(tracked);
return;
}
let shown = panels;
let allFloorsOnTop = false;
if (floor.value === defaultFloorOption) {
shown = panels.length ? [panels[0]] : panels;
allFloorsOnTop = true;
} else if (panels.length > 1) {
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
const failed = connected && (mapStatus === 'not-found' || mapStatus === 'uncalibrated' ||
mapStatus === 'unavailable' || (mapStatus === 'idle' && state.in_match));
if (failed) drawFallbackRadar(width, height);
else drawPlaceholder(width, height);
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
const panelIndex = allFloorsOnTop ? 0 : shown.indexOf(panelForHeight(player.z));
if (panelIndex < 0) continue;
const x = px + panelIndex * 1024;
const y = py + titleHeight;
if (Number.isFinite(player.yaw)) drawFacing(player, x, y, 0);
drawMarker(player, x, y);
recordMarker(player, x, y);
if (health.checked) drawHealthBar(player, x, y);
drawLabels(player, x, y, titleHeight);
}
}
function markerColor(player) {
return selectedPlayer && player.id === selectedPlayer.id ? '#64b5ff' :
(selectedPlayer && player.team === selectedPlayer.team ? '#5dff8d' : '#ff6565');
}
const markerRadius = 6 * 0.85;
const healthBarWidth = 4;
const healthBarHeight = 22;
function healthColor(amount) {
if (amount > 50) return '#4ade80';
if (amount > 25) return '#facc15';
return '#f87171';
}
function drawHealthBar(player, x, y) {
const scale = uiScale();
const amount = Math.max(0, Math.min(100, Number(player.health) || 0));
const barWidth = healthBarWidth * scale;
const barHeight = healthBarHeight * scale;
const barX = x - (markerRadius + 4 + healthBarWidth) * scale;
const barY = y - barHeight / 2;
ctx.fillStyle = '#111';
ctx.fillRect(barX - scale, barY - scale, barWidth + 2 * scale, barHeight + 2 * scale);
ctx.fillStyle = '#3f3f46';
ctx.fillRect(barX, barY, barWidth, barHeight);
if (amount > 0) {
const fillHeight = barHeight * amount / 100;
ctx.fillStyle = healthColor(amount);
ctx.fillRect(barX, barY + barHeight - fillHeight, barWidth, fillHeight);
}
}
function drawMarker(player, x, y) {
const scale = uiScale();
ctx.fillStyle = markerColor(player);
ctx.beginPath();
ctx.arc(x, y, markerRadius * scale, 0, Math.PI * 2);
ctx.fill();
ctx.strokeStyle = '#111';
ctx.lineWidth = 2 * scale;
ctx.stroke();
}
function drawLabels(player, x, y, minTop) {
const scale = uiScale();
const details = [];
if (names.checked) details.push({ text: player.name });
if (weapon.checked && player.weapon) {
const icon = weaponFontReady && player.weapon_icon && player.weapon_icon !== '?';
details.push({ text: icon ? player.weapon_icon : player.weapon, icon });
}
const rowHeight = 17 * scale;
const top = Math.max(minTop + rowHeight / 2, y - 6 * scale - rowHeight / 2 - (details.length - 1) * rowHeight - 16 * scale);
for (let i = 0; i < details.length; i++) {
const line = details[i];
ctx.font = line.icon ? `${24 * scale}px RadarWeapons` : `${15 * scale}px Consolas, monospace`;
const bounds = ctx.measureText(line.text);
const widthScale = bounds.width ? Math.min(1, 220 * scale / bounds.width) : 1;
const labelX = x + (bounds.actualBoundingBoxLeft - bounds.actualBoundingBoxRight) * widthScale / 2;
const labelY = top + i * rowHeight +
(bounds.actualBoundingBoxAscent - bounds.actualBoundingBoxDescent) / 2;
ctx.lineWidth = 4 * scale;
ctx.strokeText(line.text, labelX, labelY, 220 * scale);
ctx.fillStyle = '#fff';
ctx.fillText(line.text, labelX, labelY, 220 * scale);
}
}
function drawFacing(player, x, y, mapAngle) {
const scale = uiScale();
const angle = -player.yaw * Math.PI / 180 + mapAngle;
const dx = Math.cos(angle);
const dy = Math.sin(angle);
ctx.beginPath();
ctx.moveTo(x + dx * 16 * scale, y + dy * 16 * scale);
ctx.lineTo(x + dx * 6 * scale - dy * 4.5 * scale, y + dy * 6 * scale + dx * 4.5 * scale);
ctx.lineTo(x + dx * 6 * scale + dy * 4.5 * scale, y + dy * 6 * scale - dx * 4.5 * scale);
ctx.closePath();
ctx.fillStyle = markerColor(player);
ctx.fill();
ctx.strokeStyle = '#111';
ctx.lineWidth = 2 * scale;
ctx.stroke();
}
function trackedPanelSelection(player) {
if (panels.length <= 1) return { shown: panels, allFloorsOnTop: false };
if (floor.value === defaultFloorOption)
return { shown: [panels[0]], allFloorsOnTop: true };
if (floor.value === yourFloorOption) {
const panel = panelForHeight(player.z);
return { shown: panel ? [panel] : panels, allFloorsOnTop: false };
}
if (floor.value !== 'both') {
const selected = panels.filter(panel => panel.section === floor.value);
if (selected.length) return { shown: selected, allFloorsOnTop: false };
}
return { shown: panels, allFloorsOnTop: false };
}
function drawTracked(player) {
const panel = panelForHeight(player.z);
const [px, py] = worldToMap(player, map.radar_info);
if (!panel || !Number.isFinite(px) || !Number.isFinite(py)) return;
const selection = trackedPanelSelection(player);
const shown = selection.shown;
const moving = updateTrackingCamera(px, py, `${selectedPlayer?.id || ''}|${mapName}`);
const cameraX = trackingCamera.x;
const cameraY = trackingCamera.y;
const size = 1024;
const width = Math.max(1, shown.length) * size;
const height = size;
const factor = Math.max(1, zoomLevel / 100);
const hasYaw = Number.isFinite(player.yaw);
// Rotating by (yaw - 90) makes the followed player's facing point up.
const angle = rotating && hasYaw ? (player.yaw - 90) * Math.PI / 180 : 0;
const cos = Math.cos(angle);
const sin = Math.sin(angle);
const clip = typeof ctx.rect === 'function' && typeof ctx.clip === 'function';
if (canvas.width !== width) canvas.width = width;
if (canvas.height !== height) canvas.height = height;
fitCanvas(width, height);
ctx.clearRect(0, 0, width, height);
ctx.textAlign = 'center';
for (const [index, shownPanel] of shown.entries()) {
const panelX = index * size;
ctx.save();
if (clip) {
ctx.beginPath();
ctx.rect(panelX, 0, size, size);
ctx.clip();
}
ctx.translate(panelX + size / 2, size / 2);
ctx.rotate(angle);
ctx.scale(factor, factor);
ctx.translate(-cameraX, -cameraY);
if (shownPanel.image) ctx.drawImage(shownPanel.image, 0, 0, 1024, 1024);
ctx.restore();
if (!shownPanel.image) ctx.fillText('Overview unavailable', panelX + size / 2, size / 2);
}
const previousZoom = iconZoomScale;
iconZoomScale = factor;
for (const other of state.players) {
if (!visible(other)) continue;
const panelIndex = selection.allFloorsOnTop ? 0 : shown.indexOf(panelForHeight(other.z));
if (panelIndex < 0) continue;
const [ox, oy] = worldToMap(other, map.radar_info);
if (!Number.isFinite(ox) || !Number.isFinite(oy)) continue;
const panelX = panelIndex * size;
const dx = (ox - cameraX) * factor;
const dy = (oy - cameraY) * factor;
const x = panelX + size / 2 + dx * cos - dy * sin;
const y = size / 2 + dx * sin + dy * cos;
if (x < panelX - 120 || y < -120 || x > panelX + size + 120 || y > size + 120) continue;
ctx.save();
if (clip) {
ctx.beginPath();
ctx.rect(panelX, 0, size, size);
ctx.clip();
}
if (Number.isFinite(other.yaw)) drawFacing(other, x, y, angle);
drawMarker(other, x, y);
recordMarker(other, x, y);
if (health.checked) drawHealthBar(other, x, y);
drawLabels(other, x, y, 0);
ctx.restore();
}
iconZoomScale = previousZoom;
if (moving) requestTrackingFrame();
}
async function loadMap(name) {
const version = ++generation;
if (name !== mapName) floor.value = defaultFloorOption;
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
const options = [{ section: defaultFloorOption, title: 'Default' }];
if (panels.length > 1) {
options.push({ section: 'both', title: 'Both' });
options.push({ section: yourFloorOption, title: 'Your floor' });
options.push(...panels);
}
floor.replaceChildren(...options.map(option => {
const element = document.createElement('option');
element.value = option.section;
element.textContent = option.title;
return element;
}));
floor.value = options.some(option => option.section === selection) ? selection : defaultFloorOption;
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
function closeRadarSite() {
if (siteClosing) return;
siteClosing = true;
if (disconnectTimer) {
if (typeof clearTimeout === 'function') clearTimeout(disconnectTimer);
disconnectTimer = 0;
}
try {
if (typeof window.close === 'function') window.close();
} catch {}
if (document && document.body) {
document.title = 'Radar disconnected';
document.body.innerHTML = '<main class="closed-message"><h1>Radar disconnected</h1><p>This radar session has ended. You can close this tab.</p></main>';
}
}
function scheduleDisconnectClose() {
if (siteClosing || disconnectTimer || typeof setTimeout !== 'function') return;
disconnectTimer = setTimeout(closeRadarSite, 1200);
}
async function poll() {
if (siteClosing) return;
try {
const response = await fetch('state', { cache: 'no-store', signal: AbortSignal.timeout(2000) });
if (!response.ok) throw new Error('Disconnected');
const nextState = await response.json();
if (nextState?.disconnect) {
closeRadarSite();
return;
}
state = nextState;
connected = true;
if (disconnectTimer) {
if (typeof clearTimeout === 'function') clearTimeout(disconnectTimer);
disconnectTimer = 0;
}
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
scheduleDisconnectClose();
} finally {
if (!siteClosing) setTimeout(poll, 50);
}
}
names.onchange = health.onchange = teammates.onchange = weapon.onchange = floor.onchange = draw;
follow.onchange = () => {
following = follow.checked;
rotateControl.hidden = !following;
zoomControl.hidden = !following;
floor.disabled = false;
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
function selectPlayer(id) {
const value = id || '';
selectedPlayer = (state.roster || []).find(player => player.id === value) ||
(state.players || []).find(player => player.id === value) ||
(selectedPlayer?.id === value ? selectedPlayer : null);
restoreId = selectedPlayer?.id || '';
playerSelect.value = selectedPlayer?.id || '';
resetTrackingCamera();
saveSettings();
renderRoster();
draw();
}
function markerFromEvent(event) {
if (!renderedMarkers.length || !canvas.getBoundingClientRect) return null;
const rect = canvas.getBoundingClientRect();
if (!rect.width || !rect.height) return null;
const x = (event.clientX - rect.left) * canvas.width / rect.width;
const y = (event.clientY - rect.top) * canvas.height / rect.height;
let best = null;
let bestDistance = Infinity;
for (const marker of renderedMarkers) {
const distance = Math.hypot(x - marker.x, y - marker.y);
if (distance <= marker.hitRadius && distance < bestDistance) {
best = marker;
bestDistance = distance;
}
}
return best;
}
playerSelect.onchange = () => selectPlayer(playerSelect.value);
if (canvas.addEventListener) {
canvas.addEventListener('click', event => {
const marker = markerFromEvent(event);
if (marker) selectPlayer(marker.player.id);
});
}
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
