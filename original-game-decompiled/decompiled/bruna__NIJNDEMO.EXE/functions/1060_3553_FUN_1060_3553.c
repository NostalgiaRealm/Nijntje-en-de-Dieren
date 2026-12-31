
/* ==== FUN_1060_3553 @ 1060:3553 ==== 
 * signature: undefined __stdcall16far FUN_1060_3553(void)
 * body: 1060:3553-1060:370e;1060:3728-1060:3730;1060:376e-1060:3771
 */

void __stdcall16far FUN_1060_3553(byte *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  byte *pbStack_228;
  undefined2 uStack_220;
  undefined1 *puStack_21e;
  undefined2 uStack_21c;
  undefined1 local_214 [256];
  byte local_114 [256];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  int local_6;
  int local_4;
  
  puStack_21e = &stack0xfffe;
  uStack_21c = 0x3549;
  uStack_220 = DAT_1070_0bbe;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar4 = (byte *)param_1;
  DAT_1070_0bbe = (byte **)&uStack_220;
  pbStack_228 = pbVar4;
  FUN_1060_3cf0();
  pbStack_228 = local_114;
  FUN_1068_3373(0xff);
  pbStack_228 = (byte *)DAT_1070_0bbe;
  local_4 = 1;
  local_8 = (uint)local_114[0];
  local_c = (undefined4 *)CONCAT22(param_3,param_2);
  DAT_1070_0bbe = &pbStack_228;
  pbVar4[0x3e] = 1;
  while( true ) {
    iVar2 = local_4;
    local_6 = local_4;
    for (; (local_4 <= (int)local_8 && (local_114[local_4] != 0x2e)); local_4 = local_4 + 1) {
    }
    puVar7 = local_214;
    uVar8 = unaff_SS;
    FUN_1068_3397(local_4 - iVar2,iVar2,local_114,unaff_SS);
    FUN_1068_3373(0x3f,pbVar4 + 0x40,uVar5,puVar7,uVar8);
    if ((int)local_8 < local_4) break;
    uVar6 = FUN_1068_3a4f((int)*local_c,(int)((ulong)*local_c >> 0x10));
    local_10 = (undefined4 *)FUN_1018_380f(pbVar4 + 0x40,uVar5,uVar6);
    if (local_10 == (undefined4 *)0x0) {
      FUN_1060_2e62(pbVar4,uVar5);
    }
    local_14._0_2_ = (undefined4 *)0x0;
    local_14._2_2_ = 0;
    local_14 = (undefined4 *)0x0;
    if (*(char *)*local_10 == '\a') {
      local_14 = (undefined4 *)
                 FUN_1018_392e((undefined4 *)local_10,local_10._2_2_,(undefined4 *)local_c,
                               local_c._2_2_);
    }
    cVar3 = FUN_1068_3b7e(0x2d1,0x1060,local_14);
    if (cVar3 == '\0') {
      FUN_1060_3518(&stack0xfffe);
    }
    local_c = local_14;
    local_4 = local_4 + 1;
  }
  uVar6 = FUN_1068_3a4f((int)*local_c,(int)((ulong)*local_c >> 0x10));
  local_10 = (undefined4 *)FUN_1018_380f(pbVar4 + 0x40,uVar5,uVar6);
  if (local_10 == (undefined4 *)0x0) {
    pbVar4[0x3e] = 0;
    puVar1 = (undefined2 *)((int)*local_c + 4);
    (*(code *)*puVar1)(0x1018,(undefined4 *)local_c,local_c._2_2_,pbVar4,uVar5);
    pbVar4[0x3e] = 1;
    if (pbVar4[0x40] != 0) {
      FUN_1060_2e62(pbVar4,uVar5);
    }
  }
  else {
    FUN_1060_381d(pbVar4,uVar5,local_10,(undefined4 *)local_c,local_c._2_2_);
  }
  DAT_1070_0bbe = (byte **)uStack_220;
  return;
}


