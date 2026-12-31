# Guide for language models

Read `README.md` first.

- Never change anything under `original/`. `analysis/` and `decompiled/` are generated: change the script and run it again.
- Addresses: `seg:off` with the decimal segment number of the NE file (`analysis/`), `sel:off` with `sel = 0x1000 + 8 × (seg − 1)` in Ghidra's output. Segment 16 = data = `1078`. `scripts/lookup.py NIJNTJE1.EXE 1008:12e7` finds the function.
- Findings belong in `../docs/`, with the address that proves them.

| Question | Place |
|---|---|
| a window, its buttons, sizes and handlers | `analysis/NIJNTJE1.EXE/forms/<FORM>.txt` |
| the code of a handler | `decompiled/game__NIJNTJE1.EXE/functions/*_<Form>_<Handler>.c` |
| who calls a Windows function | `analysis/<module>/fixups.csv` (kind ordinal), `decompiled/<id>/calls.csv` |
| who uses a text | `decompiled/<id>/strings.csv` |
| calls through virtual tables | `analysis/<module>/unresolved.csv` |

## The game program

| Form | Segment | What it is |
|---|---|---|
| TfrmMenu | 1008:2e4e and up | main menu; reads NIJNTJE.INI, checks CD and colours |
| TfrmLees | 1000:03da and up | reading: 12 pages with a picture, speech and words to click |
| TfrmKleur | 1008:073b and up | colouring: 12 pictures, 8 colours, printing |
| TfrmStempel | 1000:1e8b and up | stamping: 4 sheets of 8 stamps, printing |
| TfrmWatIsDit | 1010:0e48 and up | "wat is dit?": nine animals, one question |
| TfrmOptions, TAboutBox, TAboutBox1, TAboutBox2 | see `analysis/…/names.csv` | options window and about boxes |

- `FUN_1020_3f96` says whether a picture is still sliding in (TImageFX). While it does, the buttons do nothing. That is by design.
- Globals: `1078:1626` printing on, `1078:0e42` something has been coloured (the print button waits for it), `1078:1637` mouse switched off in the options (keyboard only), `1078:163c` the right mouse button works like the left, `1078:1520` `stamps-xy`, `1078:162c/1630` time and delay of the last print.
- Segments 1020 to 1070 are component libraries, the Delphi 1 VCL and its run-time system.
