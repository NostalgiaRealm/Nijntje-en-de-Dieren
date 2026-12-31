# Fixed tables

There were no updates or add-ons, so no numbers beyond the original ones exist. Every number a player can choose, and the tables it goes to:

| What | Values | Where it is limited | Goes to |
|---|---|---|---|
| reading page | 1 to 13 (12 pages and one blank page) | `1000:0fdd`, `1000:0f92`; the last page is `1078:1622` | file names only (`LEES<n>`, `P<n>`). A page without files stays blank |
| colouring picture | 1 to 10 | `1008:182f`, `1008:186f` | file names only (`KLEUR<n>`) |
| colour | 1 to 8 | one button each | `1008:12e7`, a switch with 8 cases |
| automatic colouring steps of a picture | rows of `KLEUR<n>.DAT` | the length of the file | table A below |
| checked areas of a picture | rows of `KLEUR<n>.CHK` | the length of the file | table B below |
| automatic stamping steps of a sheet | rows of `STAMP<n>.DAT` | the length of the file | table C below |
| stamp sheet | 1 to 5 | `1000:3090` | file names only (`STAMP<n>`, `ST<n><m>`) |
| stamp | 8 per sheet | one button each | files |
| animal in "wat is dit?" | 9 | one picture each | files (`WATIS<k><n>`) |

The saved settings are single values with fixed names; there are no lists of players or scores.

The program reads three files into fixed tables without checking their length:

| Table | Address | Row | Rows | Behind it | Longest file on the disc |
|---|---|--:|--:|---|---|
| A, read at `1008:0f63` | `1078:0e4a` | 8 bytes | 100 | table B | KLEUR10.DAT, 77 rows |
| B, read at `1008:0f63` | `1078:116a` | 8 bytes | 100 | the counters `1078:148a` to `148e` | KLEUR10.CHK, 91 rows |
| C, read at `1000:23da` | `1078:0d1e` | 8 bytes | 35 | the counters `1078:0e36` to `0e38` | STAMP3.DAT and STAMP5.DAT, 13 rows |

All files fit. `node tools/check-tables.mjs` fails when one does not, for a sister game or changed files.
