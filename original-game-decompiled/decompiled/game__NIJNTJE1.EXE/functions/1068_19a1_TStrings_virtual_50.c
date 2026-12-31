
/* ==== TStrings_virtual_50 @ 1068:19a1 ==== 
 * signature: undefined __stdcall16near TStrings_virtual_50(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1068:19a1-1068:1a6c
 */

void TStrings_virtual_50(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 uStack_116;
  undefined1 *puStack_114;
  byte local_10e [256];
  uint local_e;
  byte *local_c;
  byte *local_8;
  uint local_4;
  
  uVar3 = 0x1070;
  puStack_114 = (undefined1 *)0x19ad;
  local_8 = (byte *)FUN_1070_25cc();
  uStack_116 = DAT_1078_0c6c;
  puVar1 = (undefined2 *)((int)*param_2 + 0x10);
  DAT_1078_0c6c = (undefined4 *)&uStack_116;
  puStack_114 = &stack0xfffe;
  local_c = local_8;
  iVar2 = (*(code *)*puVar1)();
  local_e = iVar2 - 1;
  pbVar4 = local_c;
  if (local_e < 0x8000) {
    local_4 = 0;
    while( true ) {
      local_c._0_2_ = (byte *)pbVar4;
      if (0xeff < (uint)((int)(byte *)local_c - (int)(byte *)local_8)) {
        iVar2 = (int)(byte *)local_c - (int)(byte *)local_8;
        uVar3 = 0x1068;
        local_c = pbVar4;
        FUN_1068_2314(param_3,iVar2,0);
        pbVar4 = local_8;
      }
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_10e);
      puVar1 = (undefined2 *)((int)*param_2 + 0xc);
      local_c = pbVar4;
      (*(code *)*puVar1)(uVar3,param_2);
      pbVar4 = FUN_1068_122b(pbVar5,pbVar4);
      if (local_4 == local_e) break;
      local_4 = local_4 + 1;
    }
  }
  local_c._0_2_ = (byte *)pbVar4;
  iVar2 = (int)(byte *)local_c - (int)(byte *)local_8;
  local_c = pbVar4;
  FUN_1068_2314(param_3,iVar2,0);
  puStack_114 = (undefined1 *)0x1068;
  uStack_116 = 0x1a7c;
  DAT_1078_0c6c = (undefined4 *)param_2;
  FUN_1070_25e6();
  return;
}


