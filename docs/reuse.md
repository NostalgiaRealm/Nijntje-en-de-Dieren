# For the next port

## Five sister games

The series has six programs from the same makers, on the same Delphi components. The translator was run on all six (31 December 2026). All five were ported the same day, each in its own repository. This table shows where they started.

| Program | Title | Own windows | Functions translated | Failed | Windows functions missing |
|---|---|---|--:|--:|--:|
| NIJNTJE1 | nijntje en de dieren (this port) | Lees, Kleur, Stempel, WatIsDit | 2,048 | 0 | 0 |
| NIJNTJE2 | nijntje en de school | Lees, Kleur, Tellen, WatIsDit | 2,031 | 0 | 0 |
| NIJNTJE3 | nijntje en het feest | Lees, Kleur, Lotto, WatIsDit | 2,020 | 0 | 0 |
| NIJNTJE4 | nijntje in de zomer en de winter | Lees, Begrip, Helften | 1,913 | 0 | 0 |
| NIJNTJE5 | nijntje en opa en oma | Lees, KleurGebruiken, KleurGelijk, KleurWeghalen | 1,988 | 0 | 0 |
| NIJNTJE6 | nijntje en haar fiets | Lees, VormAanwijzen, VormSchaduwen, VormVolgen | 1,965 | 0 | 0 |

"Missing 0": every function they import is one this game imports too. Four of those, for Windows metafiles, have no handler in any of the six; they belong to library code that was never reached here. Repeat the check with `node tools/host-gaps.mjs FOLDER/NAME.meta.json`.

What each still needs:

1. The disc extracted to `original-game-decompiled/original/disc/`, its program in `tools/recomp.json`, and `scripts/disasm16.py`, `scripts/delphi1.py` and `tools/recomp/build.py` run as in the README.
2. A new `source/game.js`: names, paths, texts, which files go into `start.pack`, and `back`, the place of the red button per window (from `forms/*.txt`).
3. The help file through `tools/help-from-rtf.py`.
4. `tools/lib/play.mjs` and `docs/screen-steps.txt` with the places of its own buttons, and the screen comparison with the original.
5. The new windows played for the first time: Tellen, Lotto, Begrip, Helften, the three colour and the three shape games. NIJNTJE4 to 6 have one component this game lacks (`TNijnText`).
6. Its own checks of fixed tables and hidden content. The options group "Voorleesboekje" is without function here; look whether the sister uses it.
7. Icons, texts about the game, deploy files, the card on the website.

## General parts

| Part | What it does | Improved here |
|---|---|---|
| `tools/recomp/` | Win16 NE program to WebAssembly | Delphi 1: exceptions, `finally` bodies, far exit procedures (`scripts/borland.py`); **`fxch` with one operand was translated as an exchange with itself**, which gave wrong numbers in floating point code (prints came out blank). Zoeken naar Robot Spot still has the old version |
| `source/host/` | Windows 3.1 in JavaScript | `vcl16.js` for Delphi 1; `GetKeyState` now answers with the keys as they were at the message being handled, so a fast Alt+Shift+F1 is not missed; the clock starts at 10 minutes, since a program may compare it with a delay counted from 0 |
| `source/host/print16.js` | printing: the printer is a bitmap, shown before the browser's print window opens | the resolution comes from the game's settings |
| `scripts/delphi1.py` | classes, handlers and forms of a Delphi 1 program with their own names | new |
| `scripts/build_inventory.py`, `build_coverage.py` | file list and coverage of any decompilation | made general |
| `tools/original/win31.py` | runs a Windows 3.1 program on a hidden display without sound, plays steps, takes pictures | new. The first click after start or after a window opens can get lost: begin a list with a harmless one |
| `tools/explore.mjs` | plays the same steps in the port | new |
| `tools/help-from-rtf.py` | WinHelp file (through helpdeco) to one JSON file with pictures and links, shown by the page | new |
| `source/web/main.js` | page with touch cursor, controller, pause, F9, settings, developer switches as lines in the .INI file | `files.json` now holds the size of every file, so an answer that ends early is noticed for each of them, also when the server gives no length |
| `source/web/main.js` `draw()` | shows the game's picture | draws a still picture two more times: WebKit otherwise shows the picture before it. `seen()` in `tools/lib/play.mjs` reads what is on the screen; the game's own picture was right all the time. Found in Nijntje en het Feest |
| `source/web/ahead.js`, `GAME.ahead`, `GAME.setOf`, `tools/check-slow.mjs` | the page fetches files ahead into shared memory while the game runs; the game thread never makes a request | new in 1.0.2, instead of the synchronous requests (`getSync`) the sister ports still have. For games whose page plays whole sounds. A game that mixes its sound in the game thread needs the loader of Tweenies |
| `tools/lib/play.mjs` `still()` | waits until the picture stands still | these programs ignore their buttons while a picture slides in; a test that clicks earlier fails now and then |
