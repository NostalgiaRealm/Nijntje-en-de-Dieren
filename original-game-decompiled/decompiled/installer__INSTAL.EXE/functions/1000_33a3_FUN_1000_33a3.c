
/* ==== FUN_1000_33a3 @ 1000:33a3 ==== 
 * signature: undefined __cdecl16near FUN_1000_33a3(void)
 * body: 1000:33a3-1000:33cb
 */

/* WARNING: Removing unreachable block (ram,0x100033c1) */

void __cdecl16near FUN_1000_33a3(void)

{
  code *pcVar1;
  
  if (DAT_1008_0a38 != 0) {
    (*DAT_1008_0a36)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


