
/* ==== FUN_1040_34c3 @ 1040:34c3 ==== 
 * signature: undefined __stdcall16near FUN_1040_34c3(undefined2 param_1, uint param_2, uint param_3)
 * body: 1040:34c3-1040:3512
 */

/* WARNING: Removing unreachable block (ram,0x104034fb) */

void FUN_1040_34c3(undefined2 param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (((param_2 < DAT_1058_685a) && (param_3 < DAT_1058_685a)) &&
     ((DAT_1058_6cb2 == 0 || ((2 < param_2 && (2 < param_3)))))) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_3 + 0x6860) = *(undefined1 *)(param_2 + 0x6860);
    }
    FUN_1040_0698();
    return;
  }
  FUN_1040_06b7();
  return;
}


