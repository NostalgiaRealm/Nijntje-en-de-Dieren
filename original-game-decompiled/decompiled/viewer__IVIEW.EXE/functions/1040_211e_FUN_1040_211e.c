
/* ==== FUN_1040_211e @ 1040:211e ==== 
 * signature: undefined __stdcall16near FUN_1040_211e(undefined2 param_1, uint param_2)
 * body: 1040:211e-1040:2154
 */

/* WARNING: Removing unreachable block (ram,0x10402142) */

void FUN_1040_211e(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1058_685a) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0x6860) = 0;
    }
  }
  FUN_1040_0698();
  return;
}


