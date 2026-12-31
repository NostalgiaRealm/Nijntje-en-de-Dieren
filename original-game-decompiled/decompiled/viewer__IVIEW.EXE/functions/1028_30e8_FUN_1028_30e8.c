
/* ==== FUN_1028_30e8 @ 1028:30e8 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_30e8(undefined4 param_1, byte * param_2, undefined2 param_3)
 * body: 1028:30e8-1028:323d
 */

undefined2 __cdecl16far FUN_1028_30e8(undefined4 param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_extra_light_1058_5606);
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar1 == 0) {
    *(undefined2 *)(iVar2 + 0x1e) = 100;
  }
  else {
    iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_lighter_1058_5612);
    if (iVar1 == 0) {
      *(undefined2 *)(iVar2 + 0x1e) = 200;
    }
    else {
      iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_light_1058_561a);
      if (iVar1 == 0) {
        *(undefined2 *)(iVar2 + 0x1e) = 300;
      }
      else {
        iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_demi_light_1058_5620);
        if ((iVar1 != 0) &&
           (iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_medium_1058_562b), iVar1 != 0)
           ) {
          iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_demi_bold_1058_5632);
          if (iVar1 == 0) {
            *(undefined2 *)(iVar2 + 0x1e) = 500;
            return 1;
          }
          iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),(char *)0x1058563c);
          if (iVar1 == 0) {
            *(undefined2 *)(iVar2 + 0x1e) = 700;
            return 1;
          }
          iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_bolder_1058_5641);
          if (iVar1 == 0) {
            *(undefined2 *)(iVar2 + 0x1e) = 800;
            return 1;
          }
          iVar1 = FUN_1040_2c8e((byte *)CONCAT22(param_3,param_2),s_extra_bold_1058_5648);
          if (iVar1 != 0) {
            return 0;
          }
          *(undefined2 *)(iVar2 + 0x1e) = 900;
          return 1;
        }
        *(undefined2 *)(iVar2 + 0x1e) = 400;
      }
    }
  }
  return 1;
}


