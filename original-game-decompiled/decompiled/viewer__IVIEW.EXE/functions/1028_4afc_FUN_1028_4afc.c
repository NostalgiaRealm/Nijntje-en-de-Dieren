
/* ==== FUN_1028_4afc @ 1028:4afc ==== 
 * signature: undefined2 __cdecl16far FUN_1028_4afc(undefined4 param_1, byte * param_2, undefined2 param_3)
 * body: 1028:4afc-1028:4c57
 */

undefined2 __cdecl16far FUN_1028_4afc(undefined4 param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),(char *)0x105859de);
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar1 == 0) {
    *(undefined2 *)(iVar3 + 10) = 8;
    return 1;
  }
  iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_dotted_1058_59e3);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_dashed_1058_59ea);
    if (iVar1 == 0) {
      *(undefined2 *)(iVar3 + 10) = 2;
      return 1;
    }
    iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_solid_1058_59f1);
    if (iVar1 != 0) {
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_double_1058_59f7);
      if (iVar1 == 0) {
        *(undefined2 *)(iVar3 + 10) = 3;
        return 1;
      }
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_groove_1058_59fe);
      if (iVar1 == 0) {
        *(undefined2 *)(iVar3 + 10) = 4;
        return 1;
      }
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_ridge_1058_5a05);
      if (iVar1 == 0) {
        *(undefined2 *)(iVar3 + 10) = 5;
        return 1;
      }
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_inset_1058_5a0b);
      if (iVar1 == 0) {
        *(undefined2 *)(iVar3 + 10) = 6;
        return 1;
      }
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_outset_1058_5a11);
      if (iVar1 != 0) {
        return 0;
      }
      *(undefined2 *)(iVar3 + 10) = 7;
      return 1;
    }
    uVar2 = 0;
  }
  *(undefined2 *)(iVar3 + 10) = uVar2;
  return 1;
}


