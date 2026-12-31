# Hidden and unused content

What the files and the program hold that a player of the CD does not see. "Proven" means read in the code or data at the given address.

| Item | Where | What it is | In the port |
|---|---|---|---|
| `stamps-xy=1` in `[Main]` of NIJNTJE.INI | read by the main menu (`1008:2e4e`) into `1078:1520`, used by the stamping window | a developer tool: stamping shows the place of each stamp in numbers. Works | yes: settings, "Developer tools and unreleased content". Off by default, for this visit only, never written to the player's settings |
| Options group "Voorleesboekje": Volledig, Rijmwoord weg, Laatste woorden weg | `TfrmOptions`, `GroupBox1`, invisible | reading with the last words left out. The choice is stored (`[Voorleesboekje] rijmen`, `1078:1636`) but no code reads it: unfinished in this game | no, it would do nothing |
| "Signaal muiswijzer boven een knop" | `TfrmOptions`, `chkSignaalWijzer`, invisible | a sound when the pointer is over a button. Stored, never read | no |
| "Uit (Alleen als het toetsenbord aan staat)" and "Toetsenbord uitgeschakeld" | `rdWijzer3`, `rd4`, invisible | older place of the two check boxes "Muis aan" and "Toetsenbord aan" | the check boxes do the same |
| `vr=cddbp`, `Colorcheck=off` in `[Main]` | `1008:2e4e` | skip the check of the CD and of the number of colours | not needed: both checks succeed |
| `1008:1937` to `1008:1a5e` | code no other code refers to | an older print routine of the colouring window | no |
| Captions "nijntje en oma en opa", "dummy1" | forms | names left from the program of another title in the series | no |
| `NIJNDEMO.EXE` | the publisher's demo CD-ROM of 1997, not this disc | a demo with single activities of the series | decompiled for comparison, not part of the port |

Every picture, sound and text file on the disc is used by the program: 12 reading pages, 10 colouring pictures, 5 sheets of 8 stamps, 9 animals and all word sounds. There are no extra levels, rooms or characters.
