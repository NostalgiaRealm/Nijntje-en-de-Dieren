
/* ==== FUN_1000_3c42 @ 1000:3c42 ==== 
 * signature: long __stdcall16near FUN_1000_3c42(uint param_1)
 * body: 1000:3c42-1000:3c71
 */

/* WARNING: Removing unreachable block (ram,0x10003c5f) */

long FUN_1000_3c42(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  
  if (param_1 < DAT_1008_09cc) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if (!bVar2) {
      *(undefined1 *)(param_1 + 0x9d2) = 0;
    }
  }
  lVar3 = FUN_1000_372a();
  return lVar3;
}


