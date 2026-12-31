
/* ==== TStrings_virtual_50 @ 1060:19a1 ==== 
 * signature: undefined TStrings_virtual_50(void)
 * body: 1060:19a1-1060:1a6c
 */

void TStrings_virtual_50(undefined2 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  undefined2 uStack_116;
  undefined1 *puStack_114;
  undefined1 local_10e [256];
  uint local_e;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  uVar6 = 0x1068;
  puStack_114 = (undefined1 *)0x19ad;
  local_8 = FUN_1068_2521();
  uStack_116 = DAT_1070_0bbe;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined4 *)param_2;
  puVar1 = (undefined2 *)((int)*param_2 + 0x10);
  DAT_1070_0bbe = (undefined4 *)&uStack_116;
  puVar10 = puVar3;
  puStack_114 = &stack0xfffe;
  local_c = local_8;
  iVar2 = (*(code *)*puVar1)(0x1068,puVar3,uVar4);
  local_e = iVar2 - 1;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  uVar7 = local_c;
  if (local_e < 0x8000) {
    local_4 = 0;
    while( true ) {
      local_c._0_2_ = (int)uVar7;
      if (0xeff < (uint)((int)local_c - (int)local_8)) {
        iVar2 = (int)local_c - (int)local_8;
        uVar6 = 0x1060;
        local_c = uVar7;
        FUN_1060_2314((int)param_3,uVar5,iVar2,0,(int)local_8,(int)((ulong)local_8 >> 0x10));
        uVar7 = local_8;
      }
      puVar8 = local_10e;
      puVar1 = (undefined2 *)((int)*param_2 + 0xc);
      uVar9 = unaff_SS;
      local_c = uVar7;
      (*(code *)*puVar1)(uVar6,puVar3,uVar4,local_4,puVar8);
      uVar7 = FUN_1060_122b(puVar8,uVar9,uVar7);
      if (local_4 == local_e) break;
      local_4 = local_4 + 1;
    }
  }
  local_c._0_2_ = (int)uVar7;
  iVar2 = (int)local_c - (int)local_8;
  local_c = uVar7;
  FUN_1060_2314((int)param_3,uVar5,iVar2,0,(int)local_8,(int)((ulong)local_8 >> 0x10));
  DAT_1070_0bbe = puVar10;
  puStack_114 = (undefined1 *)0x1060;
  uStack_116 = 0x1a7c;
  FUN_1068_253b(0x1000,(int)local_8,local_8._2_2_);
  return;
}


