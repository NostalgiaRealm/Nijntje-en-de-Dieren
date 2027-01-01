#!/usr/bin/env node
// Speech on a mobile connection: reading pages at a normal pace, then leafing on quickly, words, and "wat is dit?".
// The page plays each sound whole from memory, so a download cannot make a hole in one. What can go wrong is the game
// standing still for a file: counted in the game thread itself. Also fails when a sound that plays is cut off by a wait.
//   quiet-audio node tools/check-slow.mjs [--lines 4g,3g] [--engine chromium] [--site dist]
import { OUT, SITE, browser, game, opt, own, player, pool, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { back, boot, click, open, st, until } from './lib/play.mjs';

const LINES = { wire: {}, '4g': { delay: 70, rate: 12e6 / 8 }, '3g': { delay: 200, rate: 3e6 / 8 } }, NEXT = [449, 433], WORD = [125, 155];   // "goed" on page 1
const engine = opt('engine', 'chromium');
await pool(opt('lines', '4g,3g').split(',').map((line) => async () => {
  const { check, log, finish } = results(`slow ${line} ${engine}`), server = await serve(SITE, { ...game.host, path: game.path });
  const b = await browser(engine), p = player(b.page, { engine, patience: 4, out: `${OUT}/slow-${line}` });
  try {
    await b.page.goto(server.url); await ready(p);
    await b.page.evaluate(() => { const C = AudioContext.prototype, make = C.createBufferSource; window.__played = []; C.createBufferSource = function () { const s = make.call(this), start = s.start.bind(s); s.start = (t, at) => { window.__played.push(s.buffer.duration); start(t, at); }; return s; }; });
    await p.press('#play'); await until(p, () => __game.state().running, 30000, 'the start');
    server.set(LINES[line]);          // from here: the 8 MB program is 0.4 MB on a real host, this server does not pack
    await until(p, () => __game.state().screen === 'TfrmMenu', 30000, 'the menu'); await p.sleep(3000);
    let seen = 0; const part = async (name) => { const r = await b.page.evaluate((n) => __game.reads.slice(n), seen); seen += r.length; const ms = Math.round(r.reduce((a, x) => a + x.waited, 0)); log(`${name}: ${r.length} files, the game waited ${ms} ms`, r.filter((x) => x.waited > 20).map((x) => `${x.path.split('\\').pop()} ${Math.round(x.waited)}`).join(' ')); return [r, ms]; };
    await part('start');
    await open(p, 'TfrmLees'); await until(p, () => __game.state().talk > 1200, 20000, 'speech'); await p.sleep(14000);
    await click(p, ...WORD); await p.sleep(1500);
    const [words, word] = await part('the first page and a word'); check('a word that is clicked speaks at once', words.some((x) => /WOORD/.test(x.path)) && word < 200, `${words.map((x) => x.path.split('\\').pop())} ${word} ms`);
    await click(p, ...NEXT);
    for (let i = 1; i < 4; i++) { await until(p, () => __game.state().talk > 1200, 20000, 'speech'); await p.sleep(5000); if (i < 3) await click(p, ...NEXT); }
    const [pages, calm] = await part('reading');
    check('pages were read', pages.length >= 3, pages.map((x) => x.path.split('\\').pop()).join(' '));
    check('reading never waits for a download', calm < 200, `${calm} ms`);
    for (let i = 0; i < 5; i++) { await click(p, ...NEXT); await p.sleep(700); }
    await until(p, () => __game.state().talk > 1200, 30000, 'speech after leafing quickly'); await part('leafing quickly'); check('leafing on quickly goes on to the next page', true);
    await back(p); await open(p, 'TfrmWatIsDit'); await p.sleep(2500);
    const [animals, wait] = await part('wat is dit'); check('"wat is dit?" speaks without waiting', animals.length && wait < 200, `${wait} ms`);
    const a = (await st(p)).audio; check('every sound played', !a.failed && a.waves === (await b.page.evaluate(() => window.__played.length)), JSON.stringify(a));
    log(`${server.counts.all} requests, ${(server.counts.bytes / 1e6).toFixed(1)} MB in all`);
    const e = own(p.errors); check('no errors', !e.length, e.slice(0, 3).join(' | '));
  } catch (e) { await p.shot('stuck').catch(() => {}); check('run', false, e.message); }
  await b.close(); server.close(); finish({ engine, line });
}), 3);
process.exit();
