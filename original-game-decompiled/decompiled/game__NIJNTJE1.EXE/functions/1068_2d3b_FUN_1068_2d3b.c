
/* ==== FUN_1068_2d3b @ 1068:2d3b ==== 
 * signature: undefined __stdcall16far FUN_1068_2d3b(undefined4 param_1)
 * body: 1068:2d3b-1068:2dca
 */

void __stdcall16far FUN_1068_2d3b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  ulong uVar13;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0x1e) == 0 && *(int *)(iVar5 + 0x20) == 0) {
    FUN_1068_2dd6();
    return;
  }
  uVar13 = ZEXT24(DAT_1078_0c6c);
  uVar2 = *(int *)((int)*(undefined4 *)(iVar5 + 0x1e) + 8) - 1;
  uVar1 = (uint)DAT_1078_0c6c;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    DAT_1078_0c6c = &stack0xffee;
    while( true ) {
      puVar7 = (undefined2 *)FUN_1068_0dd0((undefined4 *)*(undefined4 *)(iVar5 + 0x1e),local_4);
      uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar3 = (undefined2 *)puVar7;
      uVar12 = puVar3[1];
      puVar11 = (undefined4 *)*puVar7;
      uVar10 = puVar3[3];
      puVar9 = (undefined4 *)puVar3[2];
      uVar8 = FUN_1068_4e60(*(undefined4 *)(iVar5 + 0x12),(byte *)CONCAT22(uVar4,puVar3 + 4));
      FUN_1030_1c55((int)uVar8,(int)((ulong)uVar8 >> 0x10),(undefined4 *)CONCAT22(uVar10,puVar9),
                    (undefined4 *)CONCAT22(uVar12,puVar11));
      uVar1 = (uint)uVar13;
      if (local_4 == uVar2) break;
      local_4 = local_4 + 1;
    }
  }
  DAT_1078_0c6c = (undefined1 *)uVar1;
  FUN_1068_2dda(param_1);
  return;
}


