
/* ==== FUN_1028_4396 @ 1028:4396 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_4396(undefined4 param_1, byte * param_2, int param_3, byte * param_4)
 * body: 1028:4396-1028:45b4
 */

undefined2 __cdecl16far FUN_1028_4396(undefined4 param_1,byte *param_2,int param_3,byte *param_4)

{
  int iVar1;
  float *pfVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  iVar1 = FUN_1028_04a0((int)param_2,param_3,s_margin_1058_5936,6);
  if (iVar1 == 0) {
    iVar1 = FUN_1028_04a0((int)param_2,param_3,s_padding_1058_593d,7);
    if (iVar1 == 0) {
      iVar1 = FUN_1028_04a0((int)param_2,param_3,s_width_1058_5945,5);
      if (iVar1 == 0) {
        iVar1 = FUN_1028_04a0((int)param_2,param_3,s_height_1058_594b,6);
        if (iVar1 == 0) {
          iVar1 = FUN_1028_04a0((int)param_2,param_3,s_clear_1058_5952,5);
          if (iVar1 == 0) {
            iVar1 = FUN_1028_04a0((int)param_2,param_3,s_float_1058_596d,5);
            if (iVar1 == 0) {
              return 0;
            }
            iVar1 = FUN_1040_2c8e(param_4,(char *)0x10585973);
            if (iVar1 == 0) {
              uVar3 = 0;
            }
            else {
              iVar1 = FUN_1040_2c8e(param_4,(char *)0x10585978);
              if (iVar1 != 0) {
                iVar1 = FUN_1040_2c8e(param_4,s_right_1058_597d);
                if (iVar1 != 0) {
                  return 0;
                }
                *(undefined2 *)((int)param_1 + 0x3a) = 2;
                return 1;
              }
              uVar3 = 1;
            }
            *(undefined2 *)((int)param_1 + 0x3a) = uVar3;
            return 1;
          }
          iVar1 = FUN_1040_2c8e(param_4,(char *)0x10585958);
          if (iVar1 == 0) {
            uVar3 = 0;
          }
          else {
            iVar1 = FUN_1040_2c8e(param_4,(char *)0x1058595d);
            if (iVar1 != 0) {
              iVar1 = FUN_1040_2c8e(param_4,s_right_1058_5962);
              if (iVar1 == 0) {
                *(undefined2 *)((int)param_1 + 0x42) = 2;
                return 1;
              }
              iVar1 = FUN_1040_2c8e(param_4,(char *)0x10585968);
              if (iVar1 != 0) {
                return 0;
              }
              *(undefined2 *)((int)param_1 + 0x42) = 3;
              return 1;
            }
            uVar3 = 1;
          }
          *(undefined2 *)((int)param_1 + 0x42) = uVar3;
          return 1;
        }
        if ((*(byte *)((char)*param_4 + 0x6975) & 4) == 0) {
          return 0;
        }
        pfVar2 = (float *)((int)param_1 + 0x3c);
      }
      else {
        if ((*(byte *)((char)*param_4 + 0x6975) & 4) == 0) {
          return 0;
        }
        pfVar2 = (float *)((int)param_1 + 0x34);
      }
      FUN_1028_348c((float *)CONCAT22(param_1._2_2_,pfVar2),(byte *)param_4,param_4._2_2_);
      local_4 = 1;
    }
    else {
      local_4 = FUN_1028_4ece((int)param_1,param_1._2_2_,(byte *)param_4,param_4._2_2_);
    }
  }
  else {
    local_4 = FUN_1028_4c58((int)param_1,param_1._2_2_,param_2,param_3,(byte *)param_4,param_4._2_2_
                           );
  }
  return local_4;
}


