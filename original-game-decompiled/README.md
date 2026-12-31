# Nijntje en de Dieren: decompilation

The programs of the Dutch 1997 CD-ROM (version 1.1, October 1997), taken apart for the port in this repository.

| Folder | Content |
|---|---|
| `original/disc/` | the unchanged files of the CD; input of every build. `SOUND/WOORD/ÉÉN.WAV` has its name in UTF-8 here, code page 850 on the CD |
| `original/demo-bruna/` | the demo of the series from the publisher's demo CD-ROM, for comparison only |
| `analysis/<module>/` | what the project's own disassembler found: functions, jump tables, relocations, imports; for the Delphi programs also classes, published names and forms |
| `decompiled/<module>/` | Ghidra 12.1.4 output: one C file per function, `functions.csv`, `calls.csv`, `strings.csv` |
| `scripts/` | everything that made the folders above |
| `COVERAGE_REPORT.md`, `MANIFEST.csv` | numbers per module; every original file with its SHA-256 |

`NIJNTJE1.EXE` is a 16-bit Windows program made with Borland Delphi 1. Its forms still carry the names of windows, buttons and event handlers, so most of the game's own functions have their original names. The side programs (the installer and I-View, the viewer for the web pages in `WWW`) are decompiled too. The port does not need them.

The pseudocode is for reading. The port itself runs a direct translation of the machine code (`tools/recomp/`), not this C.

## Make it again

```
PY=python3   # needs the packages capstone and, for the help file, Pillow
$PY scripts/disasm16.py original/disc/NIJNTJE/NIJNTJE1/NIJNTJE1.EXE analysis/NIJNTJE1.EXE
$PY scripts/delphi1.py  original/disc/NIJNTJE/NIJNTJE1/NIJNTJE1.EXE analysis/NIJNTJE1.EXE
$PY scripts/run_ghidra_batch.py . [--only NAME]     # Ghidra 12.1.4; the Bruna demo needs --standard --leave-out 1068:194e
$PY scripts/build_inventory.py . sisters; $PY scripts/build_coverage.py .
```

The rights to the game stay with Mercis bv and A.W. Bruna Uitgevers B.V.
