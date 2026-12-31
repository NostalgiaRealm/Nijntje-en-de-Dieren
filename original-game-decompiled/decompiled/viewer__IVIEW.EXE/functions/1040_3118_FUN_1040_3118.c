
/* ==== FUN_1040_3118 @ 1040:3118 ==== 
 * signature: int __cdecl16far FUN_1040_3118(int * param_1)
 * body: 1040:3118-1040:316a;1040:316c-1040:318e;1040:3190-1040:31ea;1040:31ec-1040:3202;1040:3204-1040:324c;1040:324e-1040:32bc
 */

int __cdecl16far FUN_1040_3118(int *param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  long lVar3;
  long lVar4;
  undefined4 local_18;
  int local_14;
  uint local_c;
  int local_8;
  
  uVar1 = (uint)*(byte *)((int)param_1 + 0xb);
  if (param_1[2] < 0) {
    param_1[2] = 0;
  }
  lVar3 = FUN_1040_2156(unaff_CS,uVar1,0,0,1);
  local_c = (uint)lVar3;
  if (lVar3 < 0) {
LAB_1040_3164:
    local_8 = -1;
  }
  else {
    if (((*(byte *)(param_1 + 5) & 8) == 0) && ((*(byte *)(param_1 + 0x78) & 1) == 0)) {
      return local_c - param_1[2];
    }
    local_8 = *param_1 - param_1[3];
    if ((*(byte *)(param_1 + 5) & 3) == 0) {
      if ((*(byte *)(param_1 + 5) & 0x80) == 0) {
        DAT_1058_6848 = 0x16;
        goto LAB_1040_3164;
      }
    }
    else if ((*(byte *)(uVar1 + 0x6860) & 0x80) != 0) {
      local_18 = (char *)CONCAT22(param_1[4],(char *)param_1[3]);
      while ((char *)local_18 < (char *)*param_1) {
        if (*local_18 == '\n') {
          local_8 = local_8 + 1;
        }
        local_18 = (char *)CONCAT22(local_18._2_2_,(char *)local_18 + 1);
      }
    }
    if (lVar3 != 0) {
      if ((*(byte *)(param_1 + 5) & 1) != 0) {
        if (param_1[2] == 0) {
          local_8 = 0;
        }
        else {
          local_14 = (*param_1 - param_1[3]) + param_1[2];
          if ((*(byte *)(uVar1 + 0x6860) & 0x80) != 0) {
            lVar4 = FUN_1040_2156((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar1,0
                                  ,0,2);
            if (lVar4 == lVar3) {
              pcVar2 = (char *)(local_14 + param_1[3]);
              local_18 = (char *)CONCAT22(param_1[4],(char *)param_1[3]);
              while ((char *)local_18 < pcVar2) {
                if (*local_18 == '\n') {
                  local_14 = local_14 + 1;
                }
                local_18 = (char *)CONCAT22(local_18._2_2_,(char *)local_18 + 1);
              }
              if ((*(byte *)(param_1 + 0x78) & 0x20) != 0) {
                local_14 = local_14 + 1;
              }
            }
            else {
              FUN_1040_2156((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar1,local_c
                            ,(uint)((ulong)lVar3 >> 0x10),0);
              local_14 = param_1[0x79];
              if ((*(byte *)(uVar1 + 0x6860) & 4) != 0) {
                local_14 = local_14 + 1;
              }
            }
          }
          local_c = local_c - local_14;
        }
      }
      local_8 = local_c + local_8;
    }
  }
  return local_8;
}


