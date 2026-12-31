# Differences and tests

State of 1.0.1, 31 December 2026. Reference: `NIJNTJE1.EXE` 1.1 (October 1997) in Windows 3.1 in DOSBox Staging. Full parity is not claimed.

## Compared with the original

Every window was photographed in the running original and in the port and compared pixel by pixel: 45 pictures ([screens.json](screens.json), `npm run check`). All 23 without small Windows text are the same. The other 22 (reading pages, about, options) differ only in letter shapes and, on reading pages, in which word was underlined at that moment. The settings file of a new player, and the one after switching printing on, are the same.

## Deliberate differences

| Original | Port | Why |
|---|---|---|
| Arial, System, MS Sans Serif | Liberation fonts with the same widths | the Windows fonts may not be shared |
| Red button in the menu closes the program | the port's start page; the desktop app closes with its window | a page cannot close itself |
| Prints go to the Windows printer | the page is shown first, then printed by the browser or system, or saved as PNG | same picture |
| "Bescherming" locks the whole computer (system modal) | only the choice is kept; it still controls printing | a page may not lock a computer |
| Help opens in WinHelp | the same texts, pictures and links in a window of the port | there is no WinHelp |
| Speech cannot be skipped | E, X / Square, one click or tap | added |
| The print delay counts from the start of Windows | Windows "has been on" for 10 minutes when the game starts | otherwise the button would stay grey for up to 5 minutes |

Added: touch cursor, controller, pause, volume, fullscreen, F9, the skip button, the settings.

## Behaviour of the original that stays

- Pictures slide in for about 1.3 seconds and the buttons do nothing meanwhile (`FUN_1020_3f96`).
- After the last reading page comes one blank page (`1000:0fdd` counts to the last page plus one).
- A coloured picture is not kept after turning the page.
- The print button appears once something has been coloured or stamped (`1078:0e42`), with "Bescherming" off and "Printen mogelijk" on.

## Motion and timers

The program moves things only in the slide of a new picture: a Windows timer of 55 ms, 8 to 20 steps. The port keeps those steps and plays them at an even 50 to 67 ms. There is no movement or physics per picture, no camera and no interpolation, so a faster display changes nothing and there is no frame limit to remove. The page itself draws at the speed of the display.

## Tests of 1.0.1

Only what the change of the drawing can affect was repeated. The translated program and the sounds are the same bytes as in 1.0.0.

| Test | Result |
|---|---|
| Released 1.0.0 in WebKit: the fill in the game's picture is yellow, the window still white after 3 seconds | fault confirmed |
| Played as for 1.0.0, now with a photograph of the window. Chromium, Firefox, WebKit, each also at phone size, installed Chrome and Firefox | passed |
| Chrome on Android 15 (emulator, real taps, turned) | passed |
| Touch cursor, simulated controller, F9 and skip in WebKit | passed |
| Website update from the released 1.0.0, Chromium | passed |
| The packages of 1.0.1: Linux folder and AppImage (played unpacked by its own `APPIMAGE_EXTRACT_AND_RUN`; started normally up to the start screen), Windows installer and zip under Wine (new prefixes, two cold starts photographed, played with a restart) | passed |
| Processor time and memory, a phone's screen | 1.3 ms per picture; memory level at 67 MB |
| Public website, 31 December 2026: returning players from the live 1.0.0 in Chromium, Firefox and WebKit and a tab left open during the switch; files, gzip, ranges, 404 and 416 answers; played as a new visitor in the three browsers and at phone size in WebKit | passed (320 file checks) |

Safari itself was not tried.

## Tests of 1.0.0

| Test | Result |
|---|---|
| Played: colour, next picture and back, reading aloud, options changed, closed and started again. Chromium, Firefox, WebKit, each also at phone size | passed |
| The same in installed Chrome and Firefox, Chrome on Android 15 (emulator, real taps, turned), Linux AppImage and folder, Windows installer and zip under Wine (new prefixes, two cold starts photographed) | passed |
| Touch cursor, simulated controller from start to restart, F9, skip and mute, printing up to the print window. Chromium, Firefox, WebKit | passed |
| Refused downloads (429 with and without Retry-After, 503) and answers cut in half. Chromium, Firefox, WebKit | passed; 4 requests to the start screen, 14.6 MB in all |
| Website update with a returning player, an open tab and a new visitor (simulated older version) | passed, Chromium |
| Processor time, a phone's screen, pictures sliding in one after another | 2.5 ms per picture on the busiest thread; memory level at 67 MB |
| Fixed tables ([table-limits.md](table-limits.md)) | all files fit |
| Opened only: stamping, "wat is dit?", about, help, exit | opened; two stamps placed and compared |
| Public website, signed out, 31 December 2026: program files compared byte by byte, sounds by size with samples in full, gzip, ranges, 404 and 416 answers; played with a restart in Chromium, Firefox, WebKit and at phone size in Chromium; the Ready to Play card in four languages and its Play link | passed (320 checks) |

Not tested: a real printer, a real controller, a real iPhone, iPad or Android device, native Windows, and macOS (the two apps were built and signed ad hoc on Linux and their signatures read back, never started). Not every page, word and stamp was played.

## Found and fixed

| Symptom | Cause | Check |
|---|---|---|
| Prints were blank | the translator's `fxch` with one operand exchanged a value with itself | print picture in `check-controls.mjs pad` |
| Print button grey for minutes after setting a delay | the clock started at 0 | the same |
| Fonts broken after an answer cut in half | no length to compare with | `check-limit.mjs`, round `cut` |
| In WebKit the screen stayed one picture behind while nothing moved, so a coloured area stayed white (1.0.0; fixed in 1.0.1) | WebKit shows a canvas one drawing late; a still picture is now drawn two more times | `game.mjs`: one pixel from a photograph of the window; fails on 1.0.0 in WebKit |
| Alt+Shift+F1 missed when released quickly | the key state was read too late | `check-controls.mjs` |

No defects are open.

The game has no controller vibration: Windows 3.1 has none and there is no console version. The original never asks for a name, keeps no progress and gives no prizes.
