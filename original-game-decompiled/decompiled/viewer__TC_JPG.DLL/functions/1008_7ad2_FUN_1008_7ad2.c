
/* ==== FUN_1008_7ad2 @ 1008:7ad2 ==== 
 * signature: undefined __cdecl16far FUN_1008_7ad2(undefined4 param_1, undefined4 * param_2, undefined2 param_3, int param_4, undefined2 * param_5)
 * body: 1008:7ad2-1008:7e0a
 */

void __cdecl16far
FUN_1008_7ad2(undefined4 param_1,undefined4 *param_2,undefined2 param_3,int param_4,
             undefined2 *param_5)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined2 *puVar23;
  undefined1 *puVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  undefined4 local_26;
  undefined4 local_22;
  uint local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar1 = *(int *)((int)param_1 + 0xe2);
  uVar2 = *(undefined2 *)((int)param_1 + 0xe4);
  uVar25 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x13c) >> 0x10);
  iVar22 = (int)*(undefined4 *)((int)param_1 + 0x13c);
  iVar3 = *(int *)(iVar22 + 0xe);
  uVar4 = *(undefined2 *)(iVar22 + 0x10);
  iVar21 = *(int *)(iVar22 + 0x12);
  uVar5 = *(undefined2 *)(iVar22 + 0x14);
  iVar20 = *(int *)(iVar22 + 0x16);
  uVar6 = *(undefined2 *)(iVar22 + 0x18);
  iVar7 = *(int *)(iVar22 + 0x1a);
  uVar25 = *(undefined2 *)(iVar22 + 0x1c);
  uVar26 = (undefined2)((ulong)*param_2 >> 0x10);
  puVar23 = (undefined2 *)((int)*param_2 + param_4 * 8);
  local_18 = (byte *)CONCAT22(puVar23[1],(byte *)*puVar23);
  local_1c = (byte *)CONCAT22(puVar23[3],(byte *)puVar23[2]);
  uVar26 = (undefined2)((ulong)param_2[1] >> 0x10);
  puVar23 = (undefined2 *)((int)param_2[1] + param_4 * 4);
  local_26 = (byte *)CONCAT22(puVar23[1],(byte *)*puVar23);
  uVar26 = (undefined2)((ulong)param_2[2] >> 0x10);
  puVar23 = (undefined2 *)((int)param_2[2] + param_4 * 4);
  local_22 = (byte *)CONCAT22(puVar23[1],(byte *)*puVar23);
  uVar27 = (undefined2)((ulong)param_5 >> 0x10);
  puVar23 = (undefined2 *)param_5;
  puVar24 = (undefined1 *)*param_5;
  uVar26 = puVar23[1];
  local_a = (undefined1 *)CONCAT22(puVar23[3],(undefined1 *)puVar23[2]);
  local_1e = *(uint *)((int)param_1 + 0x42) >> 1;
  while( true ) {
    pbVar13 = local_18;
    pbVar12 = local_1c;
    pbVar10 = local_22;
    pbVar9 = local_26;
    puVar19 = (undefined1 *)local_a;
    uVar27 = (undefined2)((ulong)local_a >> 0x10);
    if (local_1e == 0) break;
    local_26 = (byte *)CONCAT22(local_26._2_2_,(byte *)local_26 + 1);
    local_22 = (byte *)CONCAT22(local_22._2_2_,(byte *)local_22 + 1);
    iVar22 = *(int *)((uint)*pbVar10 * 2 + iVar3);
    iVar16 = (uint)*pbVar9 * 4;
    uVar15 = *(uint *)(iVar16 + iVar7);
    iVar16 = *(int *)(iVar16 + iVar7 + 2);
    iVar17 = (uint)*pbVar10 * 4;
    uVar8 = *(uint *)(iVar17 + iVar20);
    iVar17 = *(int *)(iVar17 + iVar20 + 2);
    iVar18 = *(int *)((uint)*pbVar9 * 2 + iVar21);
    pbVar11 = (byte *)local_18;
    local_18 = (byte *)CONCAT22(local_18._2_2_,(byte *)local_18 + 1);
    pbVar9 = local_18;
    uVar14 = (uint)*pbVar13;
    *puVar24 = *(undefined1 *)(iVar1 + iVar22 + uVar14);
    iVar16 = iVar1 + iVar16 + iVar17 + (uint)CARRY2(uVar15,uVar8);
    puVar24[1] = *(undefined1 *)(iVar16 + uVar14);
    iVar18 = iVar1 + iVar18;
    puVar24[2] = *(undefined1 *)(iVar18 + uVar14);
    local_18 = (byte *)CONCAT22(local_18._2_2_,pbVar11 + 2);
    uVar15 = (uint)*pbVar9;
    iVar22 = iVar1 + iVar22;
    puVar24[3] = *(undefined1 *)(iVar22 + uVar15);
    puVar24[4] = *(undefined1 *)(iVar16 + uVar15);
    puVar24[5] = *(undefined1 *)(iVar18 + uVar15);
    puVar24 = puVar24 + 6;
    pbVar11 = (byte *)local_1c;
    local_1c = (byte *)CONCAT22(local_1c._2_2_,(byte *)local_1c + 1);
    pbVar9 = local_1c;
    uVar15 = (uint)*pbVar12;
    *local_a = *(undefined1 *)(iVar22 + uVar15);
    puVar19[1] = *(undefined1 *)(iVar16 + uVar15);
    puVar19[2] = *(undefined1 *)(iVar18 + uVar15);
    local_1c = (byte *)CONCAT22(local_1c._2_2_,pbVar11 + 2);
    uVar15 = (uint)*pbVar9;
    local_a = (undefined1 *)CONCAT22(uVar27,puVar19 + 3);
    *local_a = *(undefined1 *)(iVar22 + uVar15);
    puVar19[4] = *(undefined1 *)(iVar16 + uVar15);
    puVar19[5] = *(undefined1 *)(iVar18 + uVar15);
    local_a = (undefined1 *)CONCAT22(uVar27,puVar19 + 6);
    local_1e = local_1e - 1;
  }
  local_6 = (undefined1 *)CONCAT22(uVar26,puVar24);
  if ((*(byte *)((int)param_1 + 0x42) & 1) != 0) {
    iVar3 = *(int *)((uint)*local_22 * 2 + iVar3);
    iVar22 = (uint)*local_22 * 4;
    uVar15 = *(uint *)(iVar22 + iVar20);
    iVar20 = *(int *)(iVar22 + iVar20 + 2);
    iVar22 = (uint)*local_26 * 4;
    uVar8 = *(uint *)(iVar22 + iVar7);
    iVar7 = *(int *)(iVar22 + iVar7 + 2);
    iVar21 = *(int *)((uint)*local_26 * 2 + iVar21);
    uVar14 = (uint)*local_18;
    *local_6 = *(undefined1 *)(iVar3 + uVar14 + iVar1);
    iVar20 = iVar1 + iVar20 + iVar7 + (uint)CARRY2(uVar15,uVar8);
    puVar24[1] = *(undefined1 *)(iVar20 + uVar14);
    iVar21 = iVar1 + iVar21;
    puVar24[2] = *(undefined1 *)(iVar21 + uVar14);
    uVar15 = (uint)*local_1c;
    *local_a = *(undefined1 *)(iVar1 + iVar3 + uVar15);
    puVar19[1] = *(undefined1 *)(iVar20 + uVar15);
    puVar19[2] = *(undefined1 *)(iVar21 + uVar15);
  }
  return;
}


