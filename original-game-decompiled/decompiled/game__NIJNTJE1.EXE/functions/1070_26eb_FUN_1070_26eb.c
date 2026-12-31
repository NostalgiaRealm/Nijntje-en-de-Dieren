
/* ==== FUN_1070_26eb @ 1070:26eb ==== 
 * signature: undefined2 __cdecl16near FUN_1070_26eb(void)
 * body: 1070:26eb-1070:2718
 */

undefined2 __cdecl16near FUN_1070_26eb(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 in_BX;
  uint unaff_ES;
  bool bVar3;
  
  bVar3 = false;
  uVar1 = DAT_1078_0ca8;
  if (DAT_1078_0ca8 != 0) {
    do {
      unaff_ES = uVar1;
      FUN_1070_2755();
      if (!bVar3) {
        DAT_1078_0ca8 = unaff_ES;
        return in_BX;
      }
      uVar1 = *(uint *)0xa;
      bVar3 = uVar1 < DAT_1078_0ca8;
    } while (uVar1 != DAT_1078_0ca8);
  }
  uVar2 = FUN_1070_2719();
  if (!bVar3) {
    uVar2 = in_BX;
    FUN_1070_2755();
    DAT_1078_0ca8 = unaff_ES;
  }
  return uVar2;
}


