// This game's steps for the checks, on top of the port kit's player p (tools/kit/lib.mjs): places are in the
// game's own 640x480 pixels. With a finger the cursor is slid there and tapped (the port's default).
import { touchpad } from './touch.mjs';
import { decode } from '../screens.mjs';
export const ACTIVITY = { TfrmLees: [245, 227], TfrmKleur: [390, 227], TfrmStempel: [245, 372], TfrmWatIsDit: [390, 372] };
export const BACK = { TfrmLees: [577, 433], TfrmKleur: [585, 393], TfrmStempel: [601, 393], TfrmWatIsDit: [585, 377] };
export const st = (p) => p.page.evaluate(() => window.__game.state());
export const until = (p, fn, ms, what) => p.until(fn, null, ms, what);
/** a place in the game -> a place on the page */
export async function at(p, x, y) {
  const b = await p.page.locator('#screen').boundingBox(), s = await p.page.evaluate(() => window.__game.scene());
  return [b.x + s.x + (x + 0.5) * s.w / 640, b.y + s.y + (y + 0.5) * s.h / 480];
}
/** One finger: real touches where the browser takes them (Chromium, Android), pointer events made in the page elsewhere. */
export function finger(p) {
  if (p.finger) return p.finger;
  let cdp;
  p.send = async (type, x, y) => {
    cdp ??= await p.page.context().newCDPSession(p.page).catch(() => false);
    if (cdp) return cdp.send('Input.dispatchTouchEvent', { type: { start: 'touchStart', move: 'touchMove', end: 'touchEnd' }[type], touchPoints: type === 'end' ? [] : [{ x, y }] });
    return p.page.evaluate(([t, clientX, clientY]) => { document.getElementById('screen').dispatchEvent(new PointerEvent({ start: 'pointerdown', move: 'pointermove', end: 'pointerup' }[t], { pointerId: 7, pointerType: 'touch', isPrimary: true, bubbles: true, cancelable: true, clientX, clientY, buttons: t === 'end' ? 0 : 1 })); }, [type, x, y]);
  };
  return p.finger = touchpad(p.page, p.send);
}
export async function click(p, x, y) { if (p.touch) await finger(p).click(x, y); else { const m = p.page.mouse; await m.move(...await at(p, x, y)); await p.sleep(80); await m.down(); await p.sleep(80); await m.up(); await p.sleep(80); } }
/** The colour of one pixel of the game's picture, '#rrggbb'. */
export const colour = (p, x, y) => p.page.evaluate(([a, b]) => { const f = window.__game.picture(), c = 640 * 480 + f[b * 640 + a] * 3; return '#' + [0, 1, 2].map((k) => f[c + k].toString(16).padStart(2, '0')).join(''); }, [x, y]);
export const isColour = (p, x, y, want, what, ms = 8000) => p.until(([a, b, w]) => { const f = window.__game.picture(), c = 640 * 480 + f[b * 640 + a] * 3; return '#' + [0, 1, 2].map((k) => f[c + k].toString(16).padStart(2, '0')).join('') === w; }, [x, y, want], ms, what);
const screen = (p, name, ms = 40000) => p.until((n) => window.__game.state().screen === n, name, ms, name);
/** Until the picture stands still: while one slides in, the program itself ignores its buttons. */
export async function still(p, quiet = 500) { for (let f = -1, since = Date.now(), t0 = since; Date.now() - since < quiet; await p.sleep(50)) { const n = (await st(p)).frame; if (n !== f) { f = n; since = Date.now(); } if (Date.now() - t0 > 20000) throw new Error('the picture keeps moving'); } }
export async function boot(p) { await p.press('#play'); await screen(p, 'TfrmMenu', 60000); await p.sleep(1200); }
export async function open(p, name) { await still(p); await click(p, ...ACTIVITY[name]); await screen(p, name); await still(p); }
export async function back(p) { await still(p); const s = (await st(p)).screen; await click(p, ...BACK[s]); await screen(p, 'TfrmMenu'); await p.sleep(400); }
/** The game's own options window, by the port's button in the settings (works with mouse, finger and controller). */
export async function options(p) { await p.press('#b-settings'); await p.page.locator('#s-options').scrollIntoViewIfNeeded(); await p.press('#s-options'); await screen(p, 'TfrmOptions'); await p.sleep(400); }
/** One value from the game's .INI file on drive C:. */
export const ini = (p, section, key) => p.page.evaluate(([s, k]) => { const t = window.__game.ini().split(`[${s}]`)[1].split('\n[')[0]; return (new RegExp(`^${k}=(.*)$`, 'im').exec(t) || [])[1]?.trim(); }, [section, key]);
/** The colour the player sees at that place, from a photograph of the window. The game's own picture can be right while the screen is a picture behind (WebKit). */
export async function seen(p, x, y) {
  const [cx, cy] = await at(p, x, y), { rgb } = decode(await p.page.screenshot({ clip: { x: Math.round(cx), y: Math.round(cy), width: 1, height: 1 }, scale: 'css' }));
  return '#' + [0, 1, 2].map((k) => rgb[k].toString(16).padStart(2, '0')).join('');
}
