
/* ==== FUN_1008_3e04 @ 1008:3e04 ==== 
 * signature: undefined __cdecl16far FUN_1008_3e04(int param_1, undefined2 param_2)
 * body: 1008:3e04-1008:3fa0
 */

void __cdecl16far FUN_1008_3e04(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined2 *puVar16;
  int iVar17;
  undefined2 *puVar18;
  int *piVar19;
  undefined2 uVar20;
  int local_18;
  
  iVar1 = *(int *)(param_1 + 0x120);
  uVar2 = *(undefined2 *)(param_1 + 0x122);
  iVar3 = *(int *)(param_1 + 0xde);
  local_18 = *(int *)(param_1 + 0x92);
  uVar4 = *(undefined2 *)(param_1 + 0x94);
  for (iVar13 = 0; iVar13 < *(int *)(param_1 + 0x18); iVar13 = iVar13 + 1) {
    iVar10 = (*(int *)(local_18 + 6) * *(int *)(local_18 + 0x12)) / *(int *)(param_1 + 0xde);
    iVar11 = iVar13 * 4;
    uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x34) >> 0x10);
    piVar19 = (int *)((int)*(undefined4 *)(iVar1 + 0x34) + iVar11);
    puVar5 = (undefined2 *)*piVar19;
    iVar6 = piVar19[1];
    uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x38) >> 0x10);
    piVar19 = (int *)((int)*(undefined4 *)(iVar1 + 0x38) + iVar11);
    iVar15 = *piVar19;
    iVar7 = piVar19[1];
    piVar19 = (int *)(iVar1 + 8 + iVar11);
    iVar11 = *piVar19;
    iVar8 = piVar19[1];
    for (iVar14 = 0; iVar12 = (iVar3 + 2) * iVar10, iVar12 - iVar14 != 0 && iVar14 <= iVar12;
        iVar14 = iVar14 + 1) {
      puVar16 = (undefined2 *)(iVar14 * 4 + iVar11);
      uVar20 = *puVar16;
      uVar9 = puVar16[1];
      puVar16 = (undefined2 *)(iVar15 + iVar14 * 4);
      *puVar16 = uVar20;
      puVar16[1] = uVar9;
      puVar5[iVar14 * 2] = uVar20;
      (puVar5 + iVar14 * 2)[1] = uVar9;
    }
    for (iVar14 = 0; iVar14 < iVar10 * 2; iVar14 = iVar14 + 1) {
      iVar12 = (iVar3 * iVar10 + iVar14) * 4;
      puVar16 = (undefined2 *)(iVar12 + iVar11);
      uVar20 = puVar16[1];
      iVar17 = ((iVar3 + -2) * iVar10 + iVar14) * 4;
      puVar18 = (undefined2 *)(iVar17 + iVar15);
      *puVar18 = *puVar16;
      puVar18[1] = uVar20;
      puVar16 = (undefined2 *)(iVar17 + iVar11);
      uVar20 = puVar16[1];
      puVar18 = (undefined2 *)(iVar15 + iVar12);
      *puVar18 = *puVar16;
      puVar18[1] = uVar20;
    }
    for (iVar15 = 0; iVar15 < iVar10; iVar15 = iVar15 + 1) {
      uVar20 = puVar5[1];
      puVar5[(iVar15 - iVar10) * 2] = *puVar5;
      (puVar5 + (iVar15 - iVar10) * 2)[1] = uVar20;
    }
    local_18 = local_18 + 0x2e;
  }
  return;
}


