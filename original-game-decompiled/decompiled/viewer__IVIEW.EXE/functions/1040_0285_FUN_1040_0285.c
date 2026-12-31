
/* ==== FUN_1040_0285 @ 1040:0285 ==== 
 * signature: undefined __cdecl16near FUN_1040_0285(void)
 * body: 1040:0285-1040:02ad
 */

/* WARNING: Removing unreachable block (ram,0x104002a3) */

void __cdecl16near FUN_1040_0285(void)

{
  code *pcVar1;
  
  if (DAT_1058_6d86 != 0) {
    (*DAT_1058_6d84)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


