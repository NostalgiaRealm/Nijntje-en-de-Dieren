
/* ==== FUN_1068_3553 @ 1068:3553 ==== 
 * signature: undefined __stdcall16far FUN_1068_3553(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1068:3553-1068:370e;1068:3728-1068:3730;1068:376e-1068:3771
 */

void __stdcall16far FUN_1068_3553(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  byte *pbVar6;
  undefined4 uVar7;
  undefined2 uStack_220;
  undefined1 *puStack_21e;
  undefined2 uStack_21c;
  byte local_214 [256];
  byte local_114 [256];
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  uint local_8;
  uint local_6;
  uint local_4;
  
  puStack_21e = &stack0xfffe;
  uStack_21c = 0x3549;
  uStack_220 = DAT_1078_0c6c;
  pbVar6 = (byte *)CONCAT22(unaff_SS,local_214);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  DAT_1078_0c6c = &uStack_220;
  FUN_1068_3cf0(param_1,pbVar6);
  FUN_1070_341e(0xff,(byte *)CONCAT22(unaff_SS,local_114),pbVar6);
  DAT_1078_0c6c = (undefined2 *)&stack0xfdd8;
  local_4 = 1;
  local_8 = (uint)local_114[0];
  local_c = (undefined4 *)CONCAT22(param_3,param_2);
  *(undefined1 *)((int)puVar4 + 0x3e) = 1;
  while( true ) {
    uVar2 = local_4;
    local_6 = local_4;
    for (; ((int)local_4 <= (int)local_8 && (local_114[local_4] != 0x2e)); local_4 = local_4 + 1) {
    }
    pbVar6 = (byte *)CONCAT22(unaff_SS,local_214);
    FUN_1070_3442(local_4 - uVar2,uVar2,(byte *)CONCAT22(unaff_SS,local_114),pbVar6);
    FUN_1070_341e(0x3f,(byte *)CONCAT22(uVar5,puVar4 + 0x10),pbVar6);
    if ((int)local_8 < (int)local_4) break;
    uVar7 = FUN_1070_3afa();
    local_10 = (undefined4 *)FUN_1030_1aa6((uint *)CONCAT22(uVar5,puVar4 + 0x10),uVar7);
    if ((undefined4 *)local_10 == (undefined4 *)0x0 && (int)((ulong)local_10 >> 0x10) == 0) {
      FUN_1068_2e62(param_1);
    }
    local_14._0_2_ = (undefined4 *)0x0;
    local_14._2_2_ = 0;
    local_14 = (undefined4 *)0x0;
    if (*(char *)*local_10 == '\a') {
      local_14 = (undefined4 *)FUN_1030_1bc5(local_10,local_c);
    }
    iVar3 = FUN_1070_3c29(0x2d1,0x1068,local_14);
    if ((char)iVar3 == '\0') {
      FUN_1068_3518((int)&stack0xfffe);
    }
    local_c = local_14;
    local_4 = local_4 + 1;
  }
  uVar7 = FUN_1070_3afa();
  local_10 = (undefined4 *)FUN_1030_1aa6((uint *)CONCAT22(uVar5,puVar4 + 0x10),uVar7);
  if ((undefined4 *)local_10 == (undefined4 *)0x0 && (int)((ulong)local_10 >> 0x10) == 0) {
    *(undefined1 *)((int)puVar4 + 0x3e) = 0;
    puVar1 = (undefined2 *)((int)*local_c + 4);
    (*(code *)*puVar1)();
    *(undefined1 *)((int)puVar4 + 0x3e) = 1;
    if (*(char *)(puVar4 + 0x10) != '\0') {
      FUN_1068_2e62(param_1);
    }
  }
  else {
    FUN_1068_381d(param_1,local_10,(undefined4 *)local_c,local_c._2_2_);
  }
  DAT_1078_0c6c = (undefined2 *)uStack_220;
  return;
}


