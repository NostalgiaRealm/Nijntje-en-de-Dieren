
/* ==== FUN_1060_2d3b @ 1060:2d3b ==== 
 * signature: undefined __stdcall16far FUN_1060_2d3b(void)
 * body: 1060:2d3b-1060:2dca
 */

void __stdcall16far FUN_1060_2d3b(undefined4 param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int iStack_12;
  undefined1 *puStack_10;
  undefined2 uStack_e;
  uint local_4;
  
  puStack_10 = &stack0xfffe;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x1e) == 0 && *(int *)(iVar4 + 0x20) == 0) {
    FUN_1060_2dd6();
    return;
  }
  uStack_e = 0x2d35;
  iStack_12 = (int)DAT_1070_0bbe;
  uVar1 = *(int *)((int)*(undefined4 *)(iVar4 + 0x1e) + 8) - 1;
  if (uVar1 < 0x8000) {
    local_4 = 0;
    DAT_1070_0bbe = &iStack_12;
    while( true ) {
      puVar6 = (undefined2 *)
               FUN_1060_0dd0((int)*(undefined4 *)(iVar4 + 0x1e),
                             (int)((ulong)*(undefined4 *)(iVar4 + 0x1e) >> 0x10),local_4);
      uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
      puVar2 = (undefined2 *)puVar6;
      uVar11 = puVar2[1];
      uVar10 = *puVar6;
      uVar9 = puVar2[3];
      uVar8 = puVar2[2];
      uVar7 = FUN_1060_4e60((int)*(undefined4 *)(iVar4 + 0x12),
                            (int)((ulong)*(undefined4 *)(iVar4 + 0x12) >> 0x10),puVar2 + 4,uVar3);
      FUN_1018_39be(uVar7,uVar8,uVar9,uVar10,uVar11);
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  DAT_1070_0bbe = (int *)iStack_12;
  uStack_e = 0x2dd6;
  iStack_12 = iVar4;
  puStack_10 = (undefined1 *)uVar5;
  FUN_1060_2dda();
  return;
}


