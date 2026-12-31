
/* ==== FUN_1008_4708 @ 1008:4708 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_4708(int * param_1, int param_2, int param_3)
 * body: 1008:4708-1008:4c2e
 */

undefined2 __cdecl16far FUN_1008_4708(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint *puVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  undefined4 local_12;
  uint local_e;
  int local_8;
  
  puVar6 = *(undefined2 **)((int *)param_1 + 8);
  uVar14 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar10 = (undefined2 *)puVar6;
  pbVar12 = (byte *)*puVar6;
  local_12._2_2_ = puVar10[1];
  local_8 = puVar10[2];
  ((int *)param_1)[0x4b] = param_2;
  ((int *)param_1)[0x4c] = param_3;
  if (local_8 == 0) {
    iVar8 = (*(code *)puVar10[5])();
    if (iVar8 != 0) {
      pbVar12 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
      goto LAB_1008_4771;
    }
LAB_1008_479a:
    uVar14 = 0;
  }
  else {
LAB_1008_4771:
    pbVar11 = pbVar12 + 1;
    bVar2 = *pbVar12;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar11 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    local_8 = local_8 + -1;
    pbVar12 = pbVar11 + 1;
    bVar3 = *pbVar11;
    uVar1 = (uint)bVar2 * 0x100 + (uint)bVar3;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar12 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    local_8 = local_8 + -1;
    pbVar11 = pbVar12 + 1;
    ((int *)param_1)[0x48] = (uint)*pbVar12;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar11 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    pbVar12 = pbVar11 + 1;
    local_8 = local_8 + -1;
    ((int *)param_1)[0xb] = (uint)*pbVar11 << 8;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar12 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    local_8 = local_8 + -1;
    pbVar11 = pbVar12 + 1;
    ((int *)param_1)[0xb] = ((int *)param_1)[0xb] + (uint)*pbVar12;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar11 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    pbVar12 = pbVar11 + 1;
    local_8 = local_8 + -1;
    ((int *)param_1)[10] = (uint)*pbVar11 << 8;
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      pbVar12 = (byte *)*puVar6;
      local_12._2_2_ = puVar10[1];
      local_8 = puVar10[2];
    }
    local_8 = local_8 + -1;
    ((int *)param_1)[10] = ((int *)param_1)[10] + (uint)*pbVar12;
    local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar12 + 1);
    if (local_8 == 0) {
      iVar8 = (*(code *)puVar10[5])();
      if (iVar8 == 0) goto LAB_1008_479a;
      local_12 = (byte *)CONCAT22(puVar10[1],(byte *)*puVar6);
      local_8 = puVar10[2];
    }
    pbVar7 = local_12;
    local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
    ((int *)param_1)[0xc] = (uint)*pbVar7;
    iVar8 = *param_1;
    iVar9 = ((int *)param_1)[1];
    *(int *)(iVar8 + 0x16) = ((int *)param_1)[0x8d];
    *(int *)(iVar8 + 0x18) = ((int *)param_1)[10];
    *(int *)(iVar8 + 0x1a) = ((int *)param_1)[0xb];
    *(int *)(iVar8 + 0x1c) = ((int *)param_1)[0xc];
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x61;
    puVar5 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
    (*(code *)*puVar5)();
    if (*(int *)((int)*(undefined4 *)((int *)param_1 + 0x98) + 0x52) != 0) {
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x37;
      (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
    }
    if (((((int *)param_1)[0xb] == 0) || (((int *)param_1)[10] == 0)) || (((int *)param_1)[0xc] < 1)
       ) {
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x1d;
      (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
    }
    if ((((int *)param_1)[0xc] * 3 - (uVar1 - 8) != 0) ||
       (((int *)param_1)[0xc] * 3 >> 0xf !=
        (uint)CARRY2((uint)bVar2 * 0x100,(uint)bVar3) - (uint)(uVar1 < 8))) {
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 9;
      (*(code *)*(undefined2 *)*(undefined2 **)param_1)();
    }
    if (((int *)param_1)[0x4a] == 0 && ((int *)param_1)[0x49] == 0) {
      uVar15 = (*(code *)*(undefined2 *)*(undefined2 **)((int *)param_1 + 2))();
      ((int *)param_1)[0x49] = (int)uVar15;
      ((int *)param_1)[0x4a] = (int)((ulong)uVar15 >> 0x10);
    }
    local_e = 0;
    puVar13 = (uint *)((int *)param_1)[0x49];
    iVar8 = ((int *)param_1)[0x4a];
    for (; local_8 = local_8 + -1, (int)local_e < ((int *)param_1)[0xc]; local_e = local_e + 1) {
      puVar13[1] = local_e;
      if (local_8 == 0) {
        iVar9 = (*(code *)puVar10[5])();
        if (iVar9 == 0) goto LAB_1008_479a;
        local_12 = (byte *)CONCAT22(puVar10[1],(byte *)*puVar6);
        local_8 = puVar10[2];
      }
      pbVar7 = local_12;
      local_8 = local_8 + -1;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      *puVar13 = (uint)*pbVar7;
      if (local_8 == 0) {
        iVar9 = (*(code *)puVar10[5])();
        if (iVar9 == 0) goto LAB_1008_479a;
        local_12 = (byte *)CONCAT22(puVar10[1],(byte *)*puVar6);
        local_8 = puVar10[2];
      }
      pbVar7 = local_12;
      local_8 = local_8 + -1;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      bVar2 = *pbVar7;
      puVar13[2] = (int)(bVar2 & 0xf0) >> 4;
      puVar13[3] = bVar2 & 0xf;
      if (local_8 == 0) {
        iVar9 = (*(code *)puVar10[5])();
        if (iVar9 == 0) goto LAB_1008_479a;
        local_12 = (byte *)CONCAT22(puVar10[1],(byte *)*puVar6);
        local_8 = puVar10[2];
      }
      pbVar7 = local_12;
      local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
      puVar13[4] = (uint)*pbVar7;
      iVar9 = *param_1;
      iVar4 = ((int *)param_1)[1];
      *(uint *)(iVar9 + 0x16) = *puVar13;
      *(uint *)(iVar9 + 0x18) = puVar13[2];
      *(uint *)(iVar9 + 0x1a) = puVar13[3];
      *(uint *)(iVar9 + 0x1c) = puVar13[4];
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x62;
      puVar5 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar5)();
      puVar13 = puVar13 + 0x17;
    }
    *(undefined2 *)((int)*(undefined4 *)((int *)param_1 + 0x98) + 0x52) = 1;
    *puVar6 = (byte *)local_12;
    puVar10[1] = local_12._2_2_;
    puVar10[2] = local_8;
    uVar14 = 1;
  }
  return uVar14;
}


