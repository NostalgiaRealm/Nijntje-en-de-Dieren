
/* ==== FUN_1008_40fe @ 1008:40fe ==== 
 * signature: undefined __cdecl16far FUN_1008_40fe(undefined4 param_1)
 * body: 1008:40fe-1008:41f4
 */

void __cdecl16far FUN_1008_40fe(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined2 uVar14;
  uint local_a;
  
  iVar1 = *(int *)((int)param_1 + 0x120);
  uVar2 = *(undefined2 *)((int)param_1 + 0x122);
  iVar10 = *(int *)((int)param_1 + 0x92);
  uVar3 = *(undefined2 *)((int)param_1 + 0x94);
  for (iVar13 = 0; iVar13 < *(int *)((int)param_1 + 0x18); iVar13 = iVar13 + 1) {
    uVar7 = *(int *)(iVar10 + 6) * *(int *)(iVar10 + 0x12);
    iVar8 = (int)uVar7 / *(int *)((int)param_1 + 0xde);
    local_a = *(uint *)(iVar10 + 0x16) % uVar7;
    if (local_a == 0) {
      local_a = uVar7;
    }
    if (iVar13 == 0) {
      *(int *)(iVar1 + 0x40) = (int)(local_a - 1) / iVar8 + 1;
    }
    uVar6 = *(undefined4 *)(iVar1 + *(int *)(iVar1 + 0x3c) * 4 + 0x34);
    uVar14 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar9 = (int)uVar6;
    iVar4 = *(int *)(iVar9 + iVar13 * 4);
    uVar14 = *(undefined2 *)(iVar9 + iVar13 * 4 + 2);
    for (iVar9 = 0; iVar9 < iVar8 * 2; iVar9 = iVar9 + 1) {
      iVar11 = iVar4 + local_a * 4;
      uVar5 = *(undefined2 *)(iVar11 + -2);
      puVar12 = (undefined2 *)((iVar9 + local_a) * 4 + iVar4);
      *puVar12 = *(undefined2 *)(iVar11 + -4);
      puVar12[1] = uVar5;
    }
    iVar10 = iVar10 + 0x2e;
  }
  return;
}


