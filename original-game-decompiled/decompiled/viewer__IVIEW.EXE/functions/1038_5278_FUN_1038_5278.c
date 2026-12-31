
/* ==== FUN_1038_5278 @ 1038:5278 ==== 
 * signature: undefined2 __cdecl16far FUN_1038_5278(int param_1)
 * body: 1038:5278-1038:530d
 */

undefined2 __cdecl16far FUN_1038_5278(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  iVar2 = DAT_1058_6804;
  iVar1 = DAT_1058_6802;
  if ((DAT_1058_6804 == 0 && DAT_1058_6802 == 0) ||
     (*(int *)(DAT_1058_6802 + 0x98) == 0 && *(int *)(DAT_1058_6802 + 0x96) == 0)) {
    FUN_1030_02ac();
    uVar4 = 0;
  }
  else {
    uVar3 = FUN_1040_95cc(CONCAT22(*(undefined2 *)(DAT_1058_6802 + 0x98),
                                   *(undefined2 *)(DAT_1058_6802 + 0x96)));
    if (param_1 + 4U < uVar3) {
      FUN_1040_967c(*(undefined2 *)(iVar1 + 0x96));
    }
    else {
      FUN_1040_2858(CONCAT22(*(undefined2 *)(iVar1 + 0x98),*(undefined2 *)(iVar1 + 0x96)));
      *(undefined2 *)(iVar1 + 0x98) = 0;
      *(undefined2 *)(iVar1 + 0x96) = 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}


