#!/usr/bin/env node
// The step files must fit the fixed tables of the program, which it fills without a check (docs/table-limits.md).
import fs from 'node:fs';
const dir = 'original-game-decompiled/original/disc/NIJNTJE/NIJNTJE1/PICS', rows = [[/^KLEUR\d+\.(DAT|CHK)$/, 100], [/^STAMP\d+\.DAT$/, 35]];
let seen = 0, bad = 0;
for (const f of fs.readdirSync(dir)) for (const [name, max] of rows) if (name.test(f)) { const n = fs.statSync(`${dir}/${f}`).size / 8; seen++; if (n > max || n % 1) { bad++; console.log(`${f}: ${n} rows, room for ${max}`); } }
console.log(`${seen} files, ${bad} too long`); process.exit(bad || !seen ? 1 : 0);
