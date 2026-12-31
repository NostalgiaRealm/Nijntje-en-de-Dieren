
/* ==== FUN_1008_3fa2 @ 1008:3fa2 ==== 
 * signature: undefined __cdecl16far FUN_1008_3fa2(int param_1, undefined2 param_2)
 * body: 1008:3fa2-1008:40fc
 */

void __cdecl16far FUN_1008_3fa2(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  int iVar15;
  undefined2 *puVar16;
  int *piVar17;
  undefined2 uVar18;
  int local_12;
  
  iVar1 = *(int *)(param_1 + 0x120);
  uVar2 = *(undefined2 *)(param_1 + 0x122);
  iVar3 = *(int *)(param_1 + 0xde);
  local_12 = *(int *)(param_1 + 0x92);
  uVar4 = *(undefined2 *)(param_1 + 0x94);
  for (iVar11 = 0; iVar11 < *(int *)(param_1 + 0x18); iVar11 = iVar11 + 1) {
    iVar10 = (*(int *)(local_12 + 6) * *(int *)(local_12 + 0x12)) / *(int *)(param_1 + 0xde);
    uVar9 = *(undefined4 *)(iVar1 + 0x34);
    uVar18 = (undefined2)((ulong)uVar9 >> 0x10);
    piVar17 = (int *)((int)uVar9 + iVar11 * 4);
    iVar5 = *piVar17;
    iVar6 = piVar17[1];
    uVar9 = *(undefined4 *)(iVar1 + 0x38);
    uVar18 = (undefined2)((ulong)uVar9 >> 0x10);
    piVar17 = (int *)((int)uVar9 + iVar11 * 4);
    iVar7 = *piVar17;
    iVar8 = piVar17[1];
    for (iVar12 = 0; iVar12 < iVar10; iVar12 = iVar12 + 1) {
      iVar13 = ((iVar3 + 1) * iVar10 + iVar12) * 4;
      puVar14 = (undefined2 *)(iVar13 + iVar5);
      uVar18 = puVar14[1];
      iVar15 = (iVar12 - iVar10) * 4;
      puVar16 = (undefined2 *)(iVar15 + iVar5);
      *puVar16 = *puVar14;
      puVar16[1] = uVar18;
      puVar14 = (undefined2 *)(iVar7 + iVar13);
      uVar18 = puVar14[1];
      puVar16 = (undefined2 *)(iVar7 + iVar15);
      *puVar16 = *puVar14;
      puVar16[1] = uVar18;
      puVar14 = (undefined2 *)(iVar12 * 4 + iVar5);
      uVar18 = puVar14[1];
      iVar13 = ((iVar3 + 2) * iVar10 + iVar12) * 4;
      puVar16 = (undefined2 *)(iVar13 + iVar5);
      *puVar16 = *puVar14;
      puVar16[1] = uVar18;
      puVar14 = (undefined2 *)(iVar12 * 4 + iVar7);
      uVar18 = puVar14[1];
      puVar16 = (undefined2 *)(iVar13 + iVar7);
      *puVar16 = *puVar14;
      puVar16[1] = uVar18;
    }
    local_12 = local_12 + 0x2e;
  }
  return;
}


