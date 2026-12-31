
/* ==== FUN_1008_787a @ 1008:787a ==== 
 * signature: undefined __cdecl16far FUN_1008_787a(undefined4 param_1, undefined4 * param_2, undefined2 param_3, int param_4, undefined2 * param_5)
 * body: 1008:787a-1008:7ad1
 */

void __cdecl16far
FUN_1008_787a(undefined4 param_1,undefined4 *param_2,undefined2 param_3,int param_4,
             undefined2 *param_5)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined2 *puVar20;
  undefined1 *puVar21;
  int iVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined4 local_22;
  undefined4 local_1e;
  uint local_16;
  undefined4 local_12;
  undefined4 local_6;
  
  iVar1 = *(int *)((int)param_1 + 0xe2);
  uVar2 = *(undefined2 *)((int)param_1 + 0xe4);
  uVar23 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x13c) >> 0x10);
  iVar22 = (int)*(undefined4 *)((int)param_1 + 0x13c);
  iVar3 = *(int *)(iVar22 + 0xe);
  uVar4 = *(undefined2 *)(iVar22 + 0x10);
  iVar5 = *(int *)(iVar22 + 0x12);
  uVar6 = *(undefined2 *)(iVar22 + 0x14);
  iVar7 = *(int *)(iVar22 + 0x16);
  uVar8 = *(undefined2 *)(iVar22 + 0x18);
  iVar9 = *(int *)(iVar22 + 0x1a);
  uVar23 = *(undefined2 *)(iVar22 + 0x1c);
  iVar22 = param_4 * 4;
  uVar24 = (undefined2)((ulong)*param_2 >> 0x10);
  puVar20 = (undefined2 *)((int)*param_2 + iVar22);
  local_12 = (byte *)CONCAT22(puVar20[1],(byte *)*puVar20);
  uVar24 = (undefined2)((ulong)param_2[1] >> 0x10);
  puVar20 = (undefined2 *)((int)param_2[1] + iVar22);
  local_1e = (byte *)CONCAT22(puVar20[1],(byte *)*puVar20);
  uVar24 = (undefined2)((ulong)param_2[2] >> 0x10);
  puVar20 = (undefined2 *)((int)param_2[2] + iVar22);
  local_22 = (byte *)CONCAT22(puVar20[1],(byte *)*puVar20);
  puVar21 = (undefined1 *)*param_5;
  uVar24 = ((undefined2 *)param_5)[1];
  for (local_16 = *(uint *)((int)param_1 + 0x42) >> 1; pbVar14 = local_12, pbVar12 = local_1e,
      pbVar11 = local_22, local_16 != 0; local_16 = local_16 - 1) {
    local_1e = (byte *)CONCAT22(local_1e._2_2_,(byte *)local_1e + 1);
    local_22 = (byte *)CONCAT22(local_22._2_2_,(byte *)local_22 + 1);
    iVar22 = *(int *)((uint)*pbVar11 * 2 + iVar3);
    iVar17 = (uint)*pbVar12 * 4;
    uVar16 = *(uint *)(iVar17 + iVar9);
    iVar17 = *(int *)(iVar17 + iVar9 + 2);
    iVar18 = (uint)*pbVar11 * 4;
    uVar10 = *(uint *)(iVar18 + iVar7);
    iVar18 = *(int *)(iVar18 + iVar7 + 2);
    iVar19 = *(int *)((uint)*pbVar12 * 2 + iVar5);
    pbVar13 = (byte *)local_12;
    local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
    pbVar11 = local_12;
    uVar15 = (uint)*pbVar14;
    *puVar21 = *(undefined1 *)(iVar1 + iVar22 + uVar15);
    iVar17 = iVar1 + iVar17 + iVar18 + (uint)CARRY2(uVar16,uVar10);
    puVar21[1] = *(undefined1 *)(iVar17 + uVar15);
    iVar19 = iVar1 + iVar19;
    puVar21[2] = *(undefined1 *)(iVar19 + uVar15);
    local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar13 + 2);
    uVar16 = (uint)*pbVar11;
    puVar21[3] = *(undefined1 *)(iVar1 + iVar22 + uVar16);
    puVar21[4] = *(undefined1 *)(iVar17 + uVar16);
    puVar21[5] = *(undefined1 *)(iVar19 + uVar16);
    puVar21 = puVar21 + 6;
  }
  local_6 = (undefined1 *)CONCAT22(uVar24,puVar21);
  if ((*(byte *)((int)param_1 + 0x42) & 1) != 0) {
    iVar22 = (uint)*local_22 * 4;
    uVar16 = *(uint *)(iVar22 + iVar7);
    iVar7 = *(int *)(iVar22 + iVar7 + 2);
    iVar22 = (uint)*local_1e * 4;
    uVar10 = *(uint *)(iVar22 + iVar9);
    iVar9 = *(int *)(iVar22 + iVar9 + 2);
    iVar5 = *(int *)((uint)*local_1e * 2 + iVar5);
    uVar15 = (uint)*local_12;
    *local_6 = *(undefined1 *)(*(int *)((uint)*local_22 * 2 + iVar3) + uVar15 + iVar1);
    puVar21[1] = *(undefined1 *)(iVar7 + iVar9 + (uint)CARRY2(uVar16,uVar10) + iVar1 + uVar15);
    puVar21[2] = *(undefined1 *)(iVar1 + iVar5 + uVar15);
  }
  return;
}


