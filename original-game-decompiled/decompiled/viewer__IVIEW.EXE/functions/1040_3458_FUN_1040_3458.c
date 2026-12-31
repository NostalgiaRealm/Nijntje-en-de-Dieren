
/* ==== FUN_1040_3458 @ 1040:3458 ==== 
 * signature: undefined __stdcall16near FUN_1040_3458(undefined2 param_1, uint param_2)
 * body: 1040:3458-1040:34c2
 */

/* WARNING: Removing unreachable block (ram,0x10403488) */
/* WARNING: Removing unreachable block (ram,0x104034a6) */

void FUN_1040_3458(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  int unaff_BP;
  bool bVar3;
  
  if (((DAT_1058_6cb2 == 0) || (2 < param_2)) && (param_2 < DAT_1058_685a)) {
    bVar3 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)(unaff_BP + 1);
    if (!bVar3) {
      if (uVar2 < DAT_1058_685a) {
        *(undefined1 *)(uVar2 + 0x6860) = *(undefined1 *)(param_2 + 0x6860);
      }
      else {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  FUN_1040_06b7();
  return;
}


