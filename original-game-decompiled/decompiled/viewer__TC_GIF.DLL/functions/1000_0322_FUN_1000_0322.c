
/* ==== FUN_1000_0322 @ 1000:0322 ==== 
 * signature: undefined __stdcall16near FUN_1000_0322(undefined2 param_1, uint param_2)
 * body: 1000:0322-1000:0358
 */

/* WARNING: Removing unreachable block (ram,0x10000346) */

void FUN_1000_0322(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1008_00d2) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0xd4) = 0;
    }
  }
  FUN_1000_09d8();
  return;
}


