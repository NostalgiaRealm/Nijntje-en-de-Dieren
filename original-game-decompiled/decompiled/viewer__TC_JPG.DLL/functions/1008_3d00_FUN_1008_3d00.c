
/* ==== FUN_1008_3d00 @ 1008:3d00 ==== 
 * signature: undefined __cdecl16far FUN_1008_3d00(undefined4 param_1)
 * body: 1008:3d00-1008:3e02
 */

void __cdecl16far FUN_1008_3d00(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  int local_a;
  
  iVar1 = *(int *)((int)param_1 + 0x120);
  uVar2 = *(undefined2 *)((int)param_1 + 0x122);
  iVar3 = *(int *)((int)param_1 + 0xde);
  puVar5 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
  uVar12 = (*(code *)*puVar5)();
  *(undefined2 *)(iVar1 + 0x34) = (int)uVar12;
  *(undefined2 *)(iVar1 + 0x36) = (int)((ulong)uVar12 >> 0x10);
  uVar4 = *(undefined2 *)(iVar1 + 0x36);
  *(int *)(iVar1 + 0x38) = *(int *)((int)param_1 + 0x18) * 4 + *(int *)(iVar1 + 0x34);
  *(undefined2 *)(iVar1 + 0x3a) = uVar4;
  local_a = *(int *)((int)param_1 + 0x92);
  uVar4 = *(undefined2 *)((int)param_1 + 0x94);
  for (iVar10 = 0; iVar10 < *(int *)((int)param_1 + 0x18); iVar10 = iVar10 + 1) {
    iVar6 = (*(int *)(local_a + 6) * *(int *)(local_a + 0x12)) / *(int *)((int)param_1 + 0xde);
    puVar5 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
    uVar12 = (*(code *)*puVar5)();
    iVar7 = (int)((ulong)uVar12 >> 0x10);
    iVar9 = (int)uVar12 + iVar6 * 4;
    uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x34) >> 0x10);
    piVar8 = (int *)((int)*(undefined4 *)(iVar1 + 0x34) + iVar10 * 4);
    *piVar8 = iVar9;
    piVar8[1] = iVar7;
    uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x38) >> 0x10);
    piVar8 = (int *)((int)*(undefined4 *)(iVar1 + 0x38) + iVar10 * 4);
    *piVar8 = (iVar3 + 4) * iVar6 * 4 + iVar9;
    piVar8[1] = iVar7;
    local_a = local_a + 0x2e;
  }
  return;
}


