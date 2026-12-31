
/* ==== FUN_1028_8de4 @ 1028:8de4 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_8de4(int param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5, undefined4 * param_6)
 * body: 1028:8de4-1028:8ee2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far
FUN_1028_8de4(int param_1,undefined2 param_2,undefined2 param_3,int param_4,undefined2 param_5,
             undefined4 *param_6)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  char *pcVar6;
  undefined2 unaff_SS;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_36 [18];
  undefined2 local_24 [9];
  undefined2 local_12;
  undefined2 local_10;
  int *local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  puVar5 = local_24;
  puVar4 = (undefined2 *)&DAT_1058_7918;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  DAT_1058_7918 = param_5;
  DAT_1058_791a = param_4;
  DAT_1058_791c = param_3;
  DAT_1058_791e = param_1;
  DAT_1058_7920 = param_2;
  FUN_1030_0110(&local_40);
  pcVar6 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  iVar3 = CATCH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_36);
  if (iVar3 == 0) {
    local_6._2_2_ = (undefined1 *)DAT_1058_6802[0x4e];
    if ((param_4 == 0x111) && (param_1 == 0)) {
      local_6._2_2_ = (undefined1 *)DAT_1058_6802[0x4d];
    }
    if (local_6._2_2_ != (undefined1 *)0x0) {
      pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      iVar3 = FUN_1028_8dc0(local_6._2_2_);
      if (iVar3 == 0) {
        pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
        FUN_1030_02ac();
      }
    }
    puVar1 = (undefined2 *)((int)*param_6 + 0x58);
    local_6 = (*(code *)*puVar1)(pcVar6,param_6,param_1,param_2,param_3,param_4);
  }
  else {
    local_10 = local_3c;
    local_c = DAT_1058_6804;
    local_a = *_DAT_1058_6802;
    local_8 = DAT_1058_6802[1];
    local_12 = local_3e;
    local_e = DAT_1058_6802;
    local_6 = (*(code *)*(undefined2 *)(local_a + 0x5c))
                        ((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_6802,DAT_1058_6804,
                         (undefined2 *)&DAT_1058_7918,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         local_3e,local_3c);
  }
  FUN_1030_0134();
  puVar4 = (undefined2 *)&DAT_1058_7918;
  puVar5 = local_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  return local_6;
}


