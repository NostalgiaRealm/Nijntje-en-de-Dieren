
/* ==== FUN_1008_5d00 @ 1008:5d00 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_5d00(int * param_1)
 * body: 1008:5d00-1008:60a7
 */

undefined2 __cdecl16far FUN_1008_5d00(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  int extraout_DX;
  int extraout_DX_00;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined2 uVar16;
  undefined2 unaff_CS;
  undefined4 local_1c;
  int local_12;
  uint local_c;
  int local_a;
  int local_8;
  uint local_4;
  
  puVar5 = *(undefined2 **)((int *)param_1 + 8);
  uVar16 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar14 = (undefined2 *)puVar5;
  pbVar12 = (byte *)*puVar5;
  uVar7 = puVar14[1];
  local_12 = puVar14[2];
  if (local_12 == 0) {
    iVar6 = (*(code *)puVar14[5])();
    if (iVar6 != 0) {
      pbVar12 = (byte *)*puVar5;
      uVar7 = puVar14[1];
      local_12 = puVar14[2];
      goto LAB_1008_5d54;
    }
LAB_1008_5d7d:
    uVar7 = 0;
  }
  else {
LAB_1008_5d54:
    pbVar11 = pbVar12 + 1;
    bVar1 = *pbVar12;
    local_12 = local_12 + -1;
    if (local_12 == 0) {
      iVar6 = (*(code *)puVar14[5])();
      if (iVar6 == 0) goto LAB_1008_5d7d;
      pbVar11 = (byte *)*puVar5;
      uVar7 = puVar14[1];
      local_12 = puVar14[2];
    }
    local_12 = local_12 + -1;
    uVar13 = 2 - *pbVar11;
    local_a = (uint)(2 < *pbVar11) - (uint)((uint)bVar1 * 0x100 < uVar13);
    local_1c = (byte *)CONCAT22(uVar7,pbVar11 + 1);
    uVar13 = (uint)bVar1 * 0x100 - uVar13;
    while ((local_c = uVar13, -1 < local_a && ((0 < local_a || (local_c != 0))))) {
      if (local_12 == 0) {
        iVar6 = (*(code *)puVar14[5])(unaff_CS,param_1);
        if (iVar6 == 0) goto LAB_1008_5d7d;
        local_1c = (byte *)CONCAT22(puVar14[1],(byte *)*puVar5);
        local_12 = puVar14[2];
      }
      iVar8 = (int)(uint)*local_1c >> 4;
      uVar13 = *local_1c & 0xf;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x4e;
      *(uint *)((int)*(undefined4 *)param_1 + 0x16) = uVar13;
      *(int *)((int)*(undefined4 *)param_1 + 0x18) = iVar8;
      puVar4 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar4)(unaff_CS,param_1,1);
      iVar6 = extraout_DX;
      if (3 < uVar13) {
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x1c;
        *(uint *)((int)*(undefined4 *)param_1 + 0x16) = uVar13;
        (*(code *)*(undefined2 *)*(undefined2 **)param_1)(unaff_CS,param_1);
        iVar6 = extraout_DX_00;
      }
      if (((int *)param_1)[uVar13 * 2 + 0x31] == 0 && ((int *)param_1)[uVar13 * 2 + 0x30] == 0) {
        unaff_CS = 0x1008;
        iVar9 = FUN_1008_007a((int)(int *)param_1,param_1._2_2_);
        ((int *)param_1)[uVar13 * 2 + 0x30] = iVar9;
        ((int *)param_1)[uVar13 * 2 + 0x31] = iVar6;
      }
      iVar6 = ((int *)param_1)[uVar13 * 2 + 0x30];
      iVar9 = ((int *)param_1)[uVar13 * 2 + 0x31];
      local_8 = 0;
      while( true ) {
        local_1c._0_2_ = (byte *)local_1c + 1;
        local_12 = local_12 + -1;
        if (0x3f < local_8) break;
        if (iVar8 == 0) {
          if (local_12 == 0) {
            iVar10 = (*(code *)puVar14[5])(unaff_CS,param_1);
            if (iVar10 == 0) goto LAB_1008_5d7d;
            local_1c._0_2_ = (byte *)*puVar5;
            local_1c._2_2_ = puVar14[1];
            local_12 = puVar14[2];
          }
          local_4 = (uint)*(byte *)local_1c;
        }
        else {
          if (local_12 == 0) {
            iVar10 = (*(code *)puVar14[5])(unaff_CS,param_1);
            if (iVar10 == 0) goto LAB_1008_5d7d;
            local_1c._0_2_ = (byte *)*puVar5;
            local_1c._2_2_ = puVar14[1];
            local_12 = puVar14[2];
          }
          pbVar12 = (byte *)local_1c + 1;
          bVar1 = *(byte *)local_1c;
          local_12 = local_12 + -1;
          if (local_12 == 0) {
            iVar10 = (*(code *)puVar14[5])(unaff_CS,param_1);
            if (iVar10 == 0) goto LAB_1008_5d7d;
            pbVar12 = (byte *)*puVar5;
            local_1c._2_2_ = puVar14[1];
            local_12 = puVar14[2];
          }
          local_4 = (uint)bVar1 * 0x100 + (uint)*pbVar12;
          local_1c._0_2_ = pbVar12;
        }
        *(uint *)(local_8 * 2 + iVar6) = local_4;
        local_8 = local_8 + 1;
      }
      iVar10 = 0;
      do {
        iVar2 = *param_1;
        iVar3 = ((int *)param_1)[1];
        puVar15 = (undefined2 *)(iVar10 * 2 + iVar6);
        *(undefined2 *)(iVar2 + 0x16) = *puVar15;
        *(undefined2 *)(iVar2 + 0x18) = puVar15[1];
        *(undefined2 *)(iVar2 + 0x1a) = puVar15[2];
        *(undefined2 *)(iVar2 + 0x1c) = puVar15[3];
        *(undefined2 *)(iVar2 + 0x1e) = puVar15[4];
        *(undefined2 *)(iVar2 + 0x20) = puVar15[5];
        *(undefined2 *)(iVar2 + 0x22) = puVar15[6];
        *(undefined2 *)(iVar2 + 0x24) = puVar15[7];
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x5a;
        puVar4 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
        (*(code *)*puVar4)(unaff_CS,param_1,2);
        iVar10 = iVar10 + 8;
      } while (iVar10 < 0x40);
      local_a = local_a - (uint)(local_c < 0x41);
      uVar13 = local_c - 0x41;
      if (iVar8 != 0) {
        local_a = local_a - (uint)(local_c - 0x41 < 0x40);
        uVar13 = local_c - 0x81;
      }
    }
    *puVar5 = (byte *)local_1c;
    puVar14[1] = local_1c._2_2_;
    puVar14[2] = local_12;
    uVar7 = 1;
  }
  return uVar7;
}


