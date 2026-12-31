
/* ==== FUN_1028_323e @ 1028:323e ==== 
 * signature: undefined2 __cdecl16far FUN_1028_323e(undefined4 param_1, byte * param_2, undefined2 param_3)
 * body: 1028:323e-1028:3351
 */

undefined2 __cdecl16far FUN_1028_323e(undefined4 param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_normal_1058_5653);
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_italic_1058_565a);
    if (iVar1 != 0) {
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_small_caps_1058_5661);
      if (iVar1 == 0) {
        *(undefined2 *)(iVar3 + 0x20) = 2;
        return 1;
      }
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_oblique_1058_566c);
      if (iVar1 == 0) {
        *(undefined2 *)(iVar3 + 0x20) = 3;
        return 1;
      }
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_small_caps_italic_1058_5674);
      if ((iVar1 == 0) ||
         (iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_italic_small_caps_1058_5686),
         iVar1 == 0)) {
        *(undefined2 *)(iVar3 + 0x20) = 4;
        return 1;
      }
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_small_caps_oblique_1058_5698);
      if ((iVar1 != 0) &&
         (iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_oblique_small_caps_1058_56ab),
         iVar1 != 0)) {
        return 0;
      }
      *(undefined2 *)(iVar3 + 0x20) = 5;
      return 1;
    }
    uVar2 = 1;
  }
  *(undefined2 *)(iVar3 + 0x20) = uVar2;
  return 1;
}


