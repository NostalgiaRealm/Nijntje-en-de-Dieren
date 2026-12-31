
/* ==== FUN_1008_4c30 @ 1008:4c30 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_4c30(int * param_1)
 * body: 1008:4c30-1008:50f1
 */

undefined2 __cdecl16far FUN_1008_4c30(int *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined2 *puVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined2 uVar14;
  undefined4 local_1c;
  int local_12;
  int local_10;
  uint local_6;
  int iStack_4;
  
  puVar6 = *(undefined2 **)((int *)param_1 + 8);
  uVar14 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar10 = (undefined2 *)puVar6;
  pbVar13 = (byte *)*puVar6;
  local_1c._2_2_ = puVar10[1];
  local_10 = puVar10[2];
  if (*(int *)((int)*(undefined4 *)((int *)param_1 + 0x98) + 0x52) == 0) {
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x3b;
    (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
  }
  if (local_10 == 0) {
    iVar7 = (*(code *)puVar10[5])();
    if (iVar7 != 0) {
      pbVar13 = (byte *)*puVar6;
      local_1c._2_2_ = puVar10[1];
      local_10 = puVar10[2];
      goto LAB_1008_4cc4;
    }
LAB_1008_4ced:
    uVar14 = 0;
  }
  else {
LAB_1008_4cc4:
    pbVar12 = pbVar13 + 1;
    local_6 = (uint)*pbVar13 * 0x100;
    local_10 = local_10 + -1;
    if (local_10 == 0) {
      iVar7 = (*(code *)puVar10[5])();
      if (iVar7 == 0) goto LAB_1008_4ced;
      pbVar12 = (byte *)*puVar6;
      local_1c._2_2_ = puVar10[1];
      local_10 = puVar10[2];
    }
    local_10 = local_10 + -1;
    bVar1 = *pbVar12;
    local_1c = (byte *)CONCAT22(local_1c._2_2_,pbVar12 + 1);
    if (local_10 == 0) {
      iVar7 = (*(code *)puVar10[5])();
      if (iVar7 == 0) goto LAB_1008_4ced;
      local_1c = (byte *)CONCAT22(puVar10[1],(byte *)*puVar6);
      local_10 = puVar10[2];
    }
    bVar2 = *local_1c;
    uVar8 = (uint)bVar2;
    if (((((uVar8 + 3) * 2 != local_6 + bVar1) || (CARRY2(local_6,(uint)bVar1))) || (bVar2 == 0)) ||
       (4 < bVar2)) {
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 9;
      (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
    }
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 100;
    *(uint *)((int)*(undefined4 *)param_1 + 0x16) = uVar8;
    puVar5 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
    (*(code *)*puVar5)();
    ((int *)param_1)[0x73] = uVar8;
    local_12 = 0;
    pbVar13 = (byte *)local_1c;
    while( true ) {
      local_1c._0_2_ = pbVar13 + 1;
      local_10 = local_10 + -1;
      if ((int)uVar8 <= local_12) break;
      if (local_10 == 0) {
        iVar7 = (*(code *)puVar10[5])();
        if (iVar7 == 0) goto LAB_1008_4ced;
        local_1c._0_2_ = (byte *)*puVar6;
        local_1c._2_2_ = puVar10[1];
        local_10 = puVar10[2];
      }
      local_10 = local_10 + -1;
      pbVar13 = (byte *)local_1c + 1;
      uVar9 = (uint)*(byte *)local_1c;
      if (local_10 == 0) {
        iVar7 = (*(code *)puVar10[5])();
        if (iVar7 == 0) goto LAB_1008_4ced;
        pbVar13 = (byte *)*puVar6;
        local_1c._2_2_ = puVar10[1];
        local_10 = puVar10[2];
      }
      bVar1 = *pbVar13;
      puVar11 = (uint *)((int *)param_1)[0x49];
      iVar7 = ((int *)param_1)[0x4a];
      for (iStack_4 = 0; iStack_4 < ((int *)param_1)[0xc]; iStack_4 = iStack_4 + 1) {
        if (*puVar11 == uVar9) goto LAB_1008_4ecf;
        puVar11 = puVar11 + 0x17;
      }
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 5;
      *(uint *)((int)*(undefined4 *)param_1 + 0x16) = uVar9;
      (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
LAB_1008_4ecf:
      ((int *)param_1)[local_12 * 2 + 0x74] = (int)puVar11;
      ((int *)param_1)[local_12 * 2 + 0x75] = iVar7;
      puVar11[5] = (int)(bVar1 & 0xf0) >> 4;
      puVar11[6] = bVar1 & 0xf;
      iVar4 = *param_1;
      iVar3 = ((int *)param_1)[1];
      *(uint *)(iVar4 + 0x16) = uVar9;
      *(uint *)(iVar4 + 0x18) = puVar11[5];
      *(uint *)(iVar4 + 0x1a) = puVar11[6];
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x65;
      puVar5 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar5)();
      local_12 = local_12 + 1;
    }
    if (local_10 == 0) {
      iVar7 = (*(code *)puVar10[5])();
      if (iVar7 == 0) goto LAB_1008_4ced;
      local_1c._0_2_ = (byte *)*puVar6;
      local_1c._2_2_ = puVar10[1];
      local_10 = puVar10[2];
    }
    local_10 = local_10 + -1;
    pbVar13 = (byte *)local_1c + 1;
    ((int *)param_1)[0x89] = (uint)*(byte *)local_1c;
    if (local_10 == 0) {
      iVar7 = (*(code *)puVar10[5])();
      if (iVar7 == 0) goto LAB_1008_4ced;
      pbVar13 = (byte *)*puVar6;
      local_1c._2_2_ = puVar10[1];
      local_10 = puVar10[2];
    }
    local_10 = local_10 + -1;
    pbVar12 = pbVar13 + 1;
    ((int *)param_1)[0x8a] = (uint)*pbVar13;
    if (local_10 == 0) {
      iVar7 = (*(code *)puVar10[5])();
      if (iVar7 == 0) goto LAB_1008_4ced;
      pbVar12 = (byte *)*puVar6;
      local_1c._2_2_ = puVar10[1];
      local_10 = puVar10[2];
    }
    bVar1 = *pbVar12;
    ((int *)param_1)[0x8b] = (int)(bVar1 & 0xf0) >> 4;
    ((int *)param_1)[0x8c] = bVar1 & 0xf;
    iVar7 = *param_1;
    iVar4 = ((int *)param_1)[1];
    *(int *)(iVar7 + 0x16) = ((int *)param_1)[0x89];
    *(int *)(iVar7 + 0x18) = ((int *)param_1)[0x8a];
    *(int *)(iVar7 + 0x1a) = ((int *)param_1)[0x8b];
    *(int *)(iVar7 + 0x1c) = ((int *)param_1)[0x8c];
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x66;
    puVar5 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
    (*(code *)*puVar5)();
    *(undefined2 *)((int)*(undefined4 *)((int *)param_1 + 0x98) + 0x54) = 0;
    ((int *)param_1)[0x2a] = ((int *)param_1)[0x2a] + 1;
    *puVar6 = pbVar12 + 1;
    puVar10[1] = local_1c._2_2_;
    puVar10[2] = local_10 + -1;
    uVar14 = 1;
  }
  return uVar14;
}


