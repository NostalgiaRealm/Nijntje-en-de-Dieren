
/* ==== FUN_1068_2640 @ 1068:2640 ==== 
 * signature: undefined __cdecl16near FUN_1068_2640(void)
 * body: 1068:2640-1068:266d
 */

undefined2 __cdecl16near FUN_1068_2640(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 in_BX;
  uint unaff_ES;
  bool bVar3;
  
  bVar3 = false;
  uVar1 = DAT_1070_0bfa;
  if (DAT_1070_0bfa != 0) {
    do {
      unaff_ES = uVar1;
      FUN_1068_26aa();
      if (!bVar3) {
        DAT_1070_0bfa = unaff_ES;
        return in_BX;
      }
      uVar1 = *(uint *)0xa;
      bVar3 = uVar1 < DAT_1070_0bfa;
    } while (uVar1 != DAT_1070_0bfa);
  }
  uVar2 = FUN_1068_266e();
  if (!bVar3) {
    uVar2 = in_BX;
    FUN_1068_26aa();
    DAT_1070_0bfa = unaff_ES;
  }
  return uVar2;
}


