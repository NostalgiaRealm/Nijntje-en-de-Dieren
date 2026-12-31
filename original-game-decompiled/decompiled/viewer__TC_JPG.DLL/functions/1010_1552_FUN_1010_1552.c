
/* ==== FUN_1010_1552 @ 1010:1552 ==== 
 * signature: undefined __cdecl16far FUN_1010_1552(int param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined4 param_5, int param_6)
 * body: 1010:1552-1010:1882
 */

void __cdecl16far
FUN_1010_1552(int param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined4 param_5,
             int param_6)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  int *piVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  int *piVar22;
  undefined2 *puVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_4;
  
  uVar28 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x144) >> 0x10);
  iVar21 = (int)*(undefined4 *)(param_1 + 0x144);
  iVar4 = *(int *)(iVar21 + 0x16);
  uVar5 = *(undefined2 *)(iVar21 + 0x18);
  iVar6 = *(int *)(param_1 + 0x42);
  iVar7 = *(int *)(param_1 + 0xe2);
  uVar8 = *(undefined2 *)(param_1 + 0xe4);
  iVar9 = *(int *)(iVar21 + 0x22);
  uVar10 = *(undefined2 *)(iVar21 + 0x24);
  piVar18 = (int *)*(undefined4 *)(param_1 + 0x4e);
  uVar29 = (undefined2)((ulong)piVar18 >> 0x10);
  piVar22 = (int *)piVar18;
  iVar11 = *piVar18;
  iVar12 = piVar22[1];
  iVar13 = piVar22[2];
  iVar14 = piVar22[3];
  iVar15 = piVar22[4];
  iVar16 = piVar22[5];
  for (local_30 = 0; local_30 < param_6; local_30 = local_30 + 1) {
    puVar23 = (undefined2 *)(local_30 * 4 + param_3);
    pbVar20 = (byte *)*puVar23;
    uVar29 = puVar23[1];
    uVar30 = (undefined2)((ulong)param_5 >> 0x10);
    piVar22 = (int *)((int)param_5 + local_30 * 4);
    puVar17 = (undefined1 *)*piVar22;
    iVar26 = piVar22[1];
    if (*(int *)(iVar21 + 0x20) == 0) {
      local_1e = 3;
      local_10 = (int *)CONCAT22(*(undefined2 *)(iVar21 + 0x1e),
                                 (int *)*(undefined2 *)(iVar21 + 0x1c));
      local_2e = 1;
      *(undefined2 *)(iVar21 + 0x20) = 1;
    }
    else {
      pbVar20 = pbVar20 + iVar6 * 3 + -3;
      puVar17 = puVar17 + iVar6 + -1;
      local_2e = -1;
      local_1e = -3;
      local_10 = (int *)CONCAT22(*(undefined2 *)(iVar21 + 0x1e),
                                 (int *)(*(int *)(iVar21 + 0x1c) + iVar6 * 6 + 6));
      *(undefined2 *)(iVar21 + 0x20) = 0;
    }
    local_14 = (byte *)CONCAT22(uVar29,pbVar20);
    local_1c = (undefined1 *)CONCAT22(iVar26,puVar17);
    local_4 = 0;
    local_22 = 0;
    local_24 = 0;
    local_26 = 0;
    local_2c = 0;
    local_28 = 0;
    local_2a = 0;
    iVar24 = 0;
    iVar26 = 0;
    for (local_20 = iVar6; local_20 != 0; local_20 = local_20 + -1) {
      piVar22 = (int *)local_10 + local_1e;
      uVar29 = (undefined2)((ulong)local_14 >> 0x10);
      pbVar20 = (byte *)local_14;
      uVar19 = (uint)*(byte *)(iVar7 + *(int *)((*piVar22 + local_4 + 8 >> 4) * 2 + iVar9) +
                                       (uint)*local_14);
      bVar2 = *(byte *)(iVar7 + *(int *)((piVar22[1] + iVar26 + 8 >> 4) * 2 + iVar9) +
                                (uint)pbVar20[1]);
      bVar3 = *(byte *)(iVar7 + *(int *)((piVar22[2] + iVar24 + 8 >> 4) * 2 + iVar9) +
                                (uint)pbVar20[2]);
      piVar22 = (int *)(((int)(uVar19 & 0xfff9) >> 1) + iVar4);
      iVar26 = piVar22[1];
      piVar22 = (int *)(*piVar22 + ((int)(bVar3 & 0xfffb) >> 2) + (bVar2 & 0xfffc) * 0x10);
      local_18 = (int *)CONCAT22(iVar26,piVar22);
      if (*piVar22 == 0) {
        FUN_1010_1324(CONCAT22(param_2,param_1),(int)uVar19 >> 3,(int)(uint)bVar2 >> 2,
                      (int)(uint)bVar3 >> 3);
      }
      iVar26 = *local_18 + -1;
      *local_1c = (char)iVar26;
      iVar1 = uVar19 - *(byte *)(iVar11 + iVar26);
      iVar27 = (uint)bVar2 - (uint)*(byte *)(iVar13 + iVar26);
      iVar25 = (uint)bVar3 - (uint)*(byte *)(iVar15 + iVar26);
      *local_10 = iVar1 * 3 + local_2a;
      local_2a = iVar1 * 5 + local_26;
      local_4 = iVar1 * 7;
      ((int *)local_10)[1] = iVar27 * 3 + local_28;
      local_28 = iVar27 * 5 + local_24;
      iVar26 = iVar27 * 7;
      ((int *)local_10)[2] = iVar25 * 3 + local_2c;
      local_2c = iVar25 * 5 + local_22;
      iVar24 = iVar25 * 7;
      local_14 = (byte *)CONCAT22(uVar29,pbVar20 + local_1e);
      local_1c = (undefined1 *)CONCAT22(local_1c._2_2_,(undefined1 *)local_1c + local_2e);
      local_10 = (int *)CONCAT22(local_10._2_2_,(int *)local_10 + local_1e);
      local_26 = iVar1;
      local_24 = iVar27;
      local_22 = iVar25;
    }
    *local_10 = local_2a;
    ((int *)local_10)[1] = local_28;
    ((int *)local_10)[2] = local_2c;
  }
  return;
}


