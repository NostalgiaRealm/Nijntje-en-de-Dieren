// How the port kit's checks (tools/kit/) play this game: recompiled code in a worker, mouse or finger.
import { at, still, back, boot, click, colour, ini, isColour, open, options, seen, st, until } from './lib/play.mjs';
const YELLOW = '#fdd01c';
export default {
  title: 'Nijntje en de Dieren', github: 'NostalgiaRealm/Nijntje-en-de-Dieren', gitlab: 'Nostalgia_Realm/Nijntje-en-de-Dieren',
  site: 'dist', path: '/nijntjeendedieren/', live: 'https://games.nostalgiarealm.com/nijntjeendedieren/', locale: 'nl-NL',
  host: { isolate: true, immutable: /\/(v|disc)\// },
  app: { linux: 'nijntje-en-de-dieren', windows: 'NijntjeEnDeDieren.exe', scheme: 'nijntje', profile: 'NIJNTJE_USER_DATA' },
  ready: () => window.crossOriginIsolated && !document.getElementById('play').disabled && !document.getElementById('start').hidden,
  version: () => /v\/([\d.]+)\//.exec(document.documentElement.innerHTML)[1],
  busy: () => /druk/i.test(document.getElementById('net-text')?.textContent || ''),
  pictures: () => __game.state().frame, // the game's own pictures, counted by its thread
  memory: () => __game.memory(),
  async first(p, check) {
    await boot(p); await p.shot('menu');
    // colouring: yellow on the small rabbit's head, to the next picture and back
    await open(p, 'TfrmKleur'); await click(p, 45, 55); await click(p, 245, 240);
    await isColour(p, 245, 240, YELLOW, 'the yellow fill'); check('colouring fills the picture', true);
    if (p.kind === 'browser') { await p.sleep(400); const c = await seen(p, 294, 238); check('the screen shows the fill too', c === YELLOW, c); }   // away from the cursor
    await p.shot('coloured');
    if (p.turn) { await p.turn(); await click(p, 125, 55); await click(p, 410, 250); await isColour(p, 410, 250, '#ff3c1e', 'the red fill'); check('after turning the phone it still colours', true); await p.shot('coloured-turned'); }
    // the original gives a fresh picture when you come back to a page, the port too
    const first = () => p.page.evaluate(() => { const f = __game.picture(); let n = 0; for (let y = 100; y < 450; y++) for (let x = 156; x < 508; x++) n = (n * 31 + f[y * 640 + x]) | 0; return n; });
    await still(p); await click(p, 585, 201); await still(p); const next = await first(); await click(p, 585, 265); await still(p);
    check('the next picture and back', next !== await first() && await colour(p, 245, 240) === '#ffffff'); await back(p);
    // reading: speech
    await open(p, 'TfrmLees'); await until(p, () => __game.state().talk > 1200, 20000, 'speech'); await p.sleep(700);
    const a = (await st(p)).audio; check('the page is read aloud', a.playing && a.context === 'running' && !a.failed, JSON.stringify(a)); await p.shot('lees'); await back(p);
    // the original's options window: the arrow instead of the hand; the port's own volume
    await options(p); await click(p, 508, 53); await p.sleep(500); await click(p, 83, 153); await p.sleep(300); await p.shot('options'); await click(p, 452, 432); await until(p, () => __game.state().screen === 'TfrmMenu', 10000, 'the menu');
    await p.sleep(500); check('the options window saves', await ini(p, 'Muis', 'Wijzer') === '2', await ini(p, 'Muis', 'Wijzer'));
    await p.page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); });
    return { wijzer: '2', volume: 70 };
  },
  async again(p, check, was) {
    await boot(p); const v = await p.page.evaluate(() => Number(document.getElementById('s-vol').value)), w = await ini(p, 'Muis', 'Wijzer');
    check('the options and the volume are kept', w === was.wijzer && v === was.volume, `Wijzer=${w}, volume ${v}`);
  },
  // the busiest moment: colouring pictures that slide in one after another (the reading page stands still)
  async scene(p) {
    await boot(p); await open(p, 'TfrmKleur'); const [clientX, clientY] = await at(p, 585, 201);
    await p.page.evaluate(([x, y]) => { const send = (t, b) => document.getElementById('screen').dispatchEvent(new PointerEvent(t, { pointerId: 1, pointerType: 'mouse', isPrimary: true, bubbles: true, cancelable: true, clientX: x, clientY: y, button: 0, buttons: b })); window.__turn = setInterval(() => { send('pointermove', 0); send('pointerdown', 1); setTimeout(() => send('pointerup', 0), 60); }, 400); }, [clientX, clientY]);
    await p.sleep(3000);
  },
  async repeat(p) { await p.page.evaluate(() => clearInterval(window.__turn)); await back(p); await open(p, 'TfrmLees'); await until(p, () => __game.state().talk > 1200, 20000, 'speech'); await p.sleep(1500); },
};
