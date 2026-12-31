
/* ==== FUN_1030_aa8a @ 1030:aa8a ==== 
 * signature: undefined2 __stdcall16far FUN_1030_aa8a(int param_1, undefined2 param_2, undefined2 * param_3, int param_4, undefined2 param_5, undefined2 param_6, int param_7, undefined2 param_8, int param_9, int param_10)
 * body: 1030:aa8a-1030:ac28
 */

/* WARNING: Variable defined which should be unmapped: param_4 */

undefined2 __stdcall16far
FUN_1030_aa8a(int param_1,undefined2 param_2,undefined2 *param_3,int param_4,undefined2 param_5,
             undefined2 param_6,int param_7,undefined2 param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int iVar7;
  int unaff_SS;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined2 local_4c;
  undefined2 local_4a;
  uint local_48;
  undefined2 local_30 [2];
  int local_2c;
  int iStack_2a;
  undefined2 local_28;
  undefined2 local_26;
  int local_24;
  int local_22;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x30) + param_9 * 6 + 2) = param_5;
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x34) + param_10 * 6 + 2) = param_6;
  local_8 = 0;
  FUN_1040_4b62((undefined2 *)CONCAT22(unaff_SS,local_30),0,0x14);
  if (param_4 == 0 && param_3 == (undefined2 *)0x0) {
    puVar8 = FUN_1028_9d66(param_1,param_2);
    local_6 = (undefined4 *)FUN_1030_5906(puVar8);
    iVar7 = (int)((ulong)local_6 >> 0x10);
    iVar4 = (int)local_6;
    if (iVar7 != 0 || iVar4 != 0) {
      iVar1 = *(int *)(iVar4 + 0x1c);
      iVar2 = *(int *)(iVar4 + 0x1e);
      _local_2c = CONCAT22(iVar2,iVar1);
      local_24 = iVar4;
      local_22 = iVar7;
      if (iVar2 != 0 || iVar1 != 0) {
        local_28 = *(undefined2 *)(iVar1 + 0x24);
        local_26 = *(undefined2 *)(iVar1 + 0x26);
      }
    }
    param_3 = local_30;
    local_8 = 1;
    param_4 = unaff_SS;
  }
  FUN_1030_0110(&local_4c);
  iVar4 = CATCH();
  if (iVar4 == 0) {
    local_6 = (undefined4 *)FUN_1028_7f60(param_7,param_8);
    puVar5 = (undefined4 *)local_6;
    if (local_6 == (undefined4 *)0x0) {
      FUN_1030_02ac();
    }
    FUN_1030_0134();
    local_14 = 0;
    local_12 = 0;
    local_c = param_5;
    local_a = param_6;
    local_10 = 0;
    local_e = 0;
    local_1c = 0;
    local_18 = param_5;
    local_1a = 0;
    local_16 = param_6;
    puVar9 = &local_1c;
    iVar4 = FUN_1030_ac6c(param_1,param_2,param_9,param_10);
    puVar3 = (undefined2 *)((int)*puVar5 + 0x30);
    iVar4 = (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar5,
                               local_6._2_2_,param_3,param_4,iVar4,param_1,param_2,puVar9);
    uVar6 = 0;
    if (iVar4 != 0) {
      if (local_8 != 0) {
        local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar5);
        SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,0,0,0x364);
      }
      uVar6 = 1;
    }
  }
  else {
    local_8 = local_4a;
    local_6 = (undefined4 *)(ulong)local_48;
    FUN_1030_0134();
    uVar6 = local_6._2_2_;
  }
  return uVar6;
}


