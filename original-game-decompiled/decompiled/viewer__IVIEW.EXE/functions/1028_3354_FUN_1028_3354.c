
/* ==== FUN_1028_3354 @ 1028:3354 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_3354(undefined4 param_1, byte * param_2)
 * body: 1028:3354-1028:348b
 */

undefined2 __cdecl16far FUN_1028_3354(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = FUN_1040_2c8e(param_2,s_xx_small_1058_56be);
  if ((iVar3 == 0) || (iVar3 = FUN_1040_2c8e(param_2,s_x_small_1058_56c7), iVar3 == 0)) {
    fVar2 = (float)DAT_1058_5422;
  }
  else {
    iVar3 = FUN_1040_2c8e(param_2,s_small_1058_56cf);
    if (iVar3 == 0) {
      fVar2 = (float)DAT_1058_5426;
    }
    else {
      iVar3 = FUN_1040_2c8e(param_2,s_medium_1058_56d5);
      if (iVar3 == 0) {
        fVar2 = (float)DAT_1058_5428;
      }
      else {
        iVar3 = FUN_1040_2c8e(param_2,s_large_1058_56dc);
        if (iVar3 == 0) {
          fVar2 = (float)DAT_1058_542a;
        }
        else {
          iVar3 = FUN_1040_2c8e(param_2,s_x_large_1058_56e2);
          if (iVar3 == 0) {
            fVar2 = (float)DAT_1058_542c;
          }
          else {
            iVar3 = FUN_1040_2c8e(param_2,s_xx_large_1058_56ea);
            if (iVar3 != 0) {
              bVar1 = *param_2;
              if ((((*(byte *)((char)bVar1 + 0x6975) & 4) == 0) && (bVar1 != 0x2b)) &&
                 (bVar1 != 0x2d)) {
                return 0;
              }
              FUN_1028_348c((float *)CONCAT22(param_1._2_2_,(float *)((int)param_1 + 4)),
                            (byte *)param_2,param_2._2_2_);
              return 1;
            }
            fVar2 = (float)DAT_1058_542e;
          }
        }
      }
    }
  }
  *(float *)((int)param_1 + 4) = fVar2;
  *(undefined2 *)((int)param_1 + 8) = 8;
  return 1;
}


