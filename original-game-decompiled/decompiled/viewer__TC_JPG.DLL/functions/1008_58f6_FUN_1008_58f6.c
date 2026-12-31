
/* ==== FUN_1008_58f6 @ 1008:58f6 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_58f6(int * param_1, undefined2 param_2)
 * body: 1008:58f6-1008:5cff
 */

undefined2 __cdecl16far FUN_1008_58f6(int *param_1,undefined2 param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  uint uVar7;
  int extraout_DX;
  undefined2 *puVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar12;
  byte local_12a [256];
  byte local_2a [4];
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  uint local_18;
  byte *local_16;
  undefined2 local_14;
  undefined4 local_12;
  int local_e;
  uint local_c;
  int local_a;
  uint local_8;
  int local_4;
  
  puVar2 = *(undefined2 **)(param_1 + 8);
  local_12._2_2_ = (undefined2)((ulong)puVar2 >> 0x10);
  puVar8 = (undefined2 *)puVar2;
  pbVar9 = (byte *)*puVar2;
  local_14 = puVar8[1];
  iVar4 = puVar8[2];
  local_16 = pbVar9;
  local_e = iVar4;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar8[5])();
    if (iVar4 != 0) {
      pbVar9 = (byte *)*puVar8;
      local_14 = puVar8[1];
      iVar4 = puVar8[2];
      goto LAB_1008_594f;
    }
LAB_1008_5977:
    uVar5 = 0;
  }
  else {
LAB_1008_594f:
    pbVar11 = pbVar9 + 1;
    local_c = (uint)*pbVar9 << 8;
    local_a = 0;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      iVar4 = (*(code *)puVar8[5])();
      if (iVar4 == 0) goto LAB_1008_5977;
      pbVar11 = (byte *)*puVar8;
      local_14 = puVar8[1];
      iVar4 = puVar8[2];
    }
    local_e = iVar4 + -1;
    local_16 = pbVar11 + 1;
    uVar7 = 2 - *pbVar11;
    bVar12 = local_c < uVar7;
    local_c = local_c - uVar7;
    local_a = (local_a + (uint)(2 < *pbVar11)) - (uint)bVar12;
    local_12 = (undefined2 *)CONCAT22(local_12._2_2_,puVar8);
    while ((-1 < local_a && ((0 < local_a || (local_c != 0))))) {
      pbVar9 = local_16;
      if (local_e == 0) {
        iVar4 = (*(code *)((undefined2 *)local_12)[5])(unaff_CS,param_1,param_2);
        if (iVar4 == 0) goto LAB_1008_5977;
        uVar5 = (undefined2)((ulong)local_12 >> 0x10);
        local_14 = ((undefined2 *)local_12)[1];
        local_e = ((undefined2 *)local_12)[2];
        pbVar9 = (byte *)*local_12;
      }
      local_e = local_e + -1;
      local_18 = (uint)*pbVar9;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x4d;
      *(uint *)((int)*(undefined4 *)param_1 + 0x16) = local_18;
      puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar2)();
      local_2a[0] = 0;
      local_8 = 0;
      local_4 = 1;
      iVar10 = local_e;
      pbVar11 = pbVar9 + 1;
      local_16 = pbVar9 + 1;
      for (iVar4 = 1; iVar4 < 0x11; iVar4 = iVar4 + 1) {
        if (iVar10 == 0) {
          iVar10 = (*(code *)((undefined2 *)local_12)[5])(unaff_CS,param_1,param_2);
          if (iVar10 == 0) goto LAB_1008_5977;
          uVar5 = (undefined2)((ulong)local_12 >> 0x10);
          pbVar11 = (byte *)*local_12;
          local_14 = ((undefined2 *)local_12)[1];
          iVar10 = ((undefined2 *)local_12)[2];
        }
        iVar10 = iVar10 + -1;
        bVar1 = *pbVar11;
        local_2a[iVar4] = bVar1;
        local_8 = local_8 + bVar1;
        pbVar11 = pbVar11 + 1;
      }
      bVar12 = local_c < 0x11;
      local_c = local_c - 0x11;
      local_a = local_a - (uint)bVar12;
      iVar4 = *param_1;
      local_4 = param_1[1];
      *(uint *)(iVar4 + 0x16) = (uint)local_2a[1];
      *(uint *)(iVar4 + 0x18) = (uint)local_2a[2];
      *(uint *)(iVar4 + 0x1a) = (uint)local_2a[3];
      *(uint *)(iVar4 + 0x1c) = (uint)local_26;
      *(uint *)(iVar4 + 0x1e) = (uint)local_25;
      *(uint *)(iVar4 + 0x20) = (uint)local_24;
      *(uint *)(iVar4 + 0x22) = (uint)local_23;
      *(uint *)(iVar4 + 0x24) = (uint)local_22;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x53;
      puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      local_16 = pbVar11;
      local_e = iVar10;
      (*(code *)*puVar2)();
      iVar4 = *param_1;
      local_4 = param_1[1];
      *(uint *)(iVar4 + 0x16) = (uint)local_21;
      *(uint *)(iVar4 + 0x18) = (uint)local_20;
      *(uint *)(iVar4 + 0x1a) = (uint)local_1f;
      *(uint *)(iVar4 + 0x1c) = (uint)local_1e;
      *(uint *)(iVar4 + 0x1e) = (uint)local_1d;
      *(uint *)(iVar4 + 0x20) = (uint)local_1c;
      *(uint *)(iVar4 + 0x22) = (uint)local_1b;
      *(uint *)(iVar4 + 0x24) = (uint)local_1a;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x53;
      puVar2 = (undefined2 *)((int)*(undefined4 *)param_1 + 4);
      (*(code *)*puVar2)();
      if ((0x100 < (int)local_8) ||
         ((local_a <= (int)local_8 >> 0xf &&
          ((local_a < (int)local_8 >> 0xf || (local_c < local_8)))))) {
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x1a;
        (*(code *)*(undefined2 *)*(undefined2 **)param_1)(unaff_CS,param_1,param_2);
      }
      iVar4 = local_e;
      pbVar9 = local_16;
      for (iVar10 = 0; iVar10 < (int)local_8; iVar10 = iVar10 + 1) {
        if (iVar4 == 0) {
          iVar4 = (*(code *)((undefined2 *)local_12)[5])(unaff_CS,param_1,param_2);
          if (iVar4 == 0) goto LAB_1008_5977;
          uVar5 = (undefined2)((ulong)local_12 >> 0x10);
          pbVar9 = (byte *)*local_12;
          local_14 = ((undefined2 *)local_12)[1];
          iVar4 = ((undefined2 *)local_12)[2];
        }
        iVar4 = iVar4 + -1;
        local_12a[iVar10] = *pbVar9;
        pbVar9 = pbVar9 + 1;
      }
      iVar10 = (int)local_8 >> 0xf;
      bVar12 = local_c < local_8;
      local_c = local_c - local_8;
      local_a = (local_a - iVar10) - (uint)bVar12;
      if ((local_18 & 0x10) == 0) {
        iVar3 = local_18 * 2 + 0x38;
      }
      else {
        local_18 = local_18 - 0x10;
        iVar3 = local_18 * 2 + 0x40;
      }
      piVar6 = param_1 + iVar3;
      local_4 = param_2;
      local_16 = pbVar9;
      local_e = iVar4;
      if (((int)local_18 < 0) || (3 < (int)local_18)) {
        *(undefined2 *)((int)*(undefined4 *)param_1 + 0x14) = 0x1b;
        *(uint *)((int)*(undefined4 *)param_1 + 0x16) = local_18;
        (*(code *)*(undefined2 *)*(undefined2 **)param_1)(unaff_CS,param_1,param_2);
        iVar10 = extraout_DX;
      }
      if (piVar6[1] == 0 && *piVar6 == 0) {
        iVar4 = FUN_1008_00a6((int)param_1,param_2);
        *piVar6 = iVar4;
        piVar6[1] = iVar10;
      }
      FUN_1000_0602((undefined2 *)CONCAT22(piVar6[1],(undefined2 *)*piVar6),
                    (undefined2 *)CONCAT22(unaff_SS,local_2a),0x11);
      unaff_CS = 0x1000;
      FUN_1000_0602((undefined2 *)CONCAT22(piVar6[1],(undefined2 *)(*piVar6 + 0x11)),
                    (undefined2 *)CONCAT22(unaff_SS,local_12a),0x100);
    }
    *local_12 = local_16;
    ((undefined2 *)local_12)[1] = local_14;
    ((undefined2 *)local_12)[2] = local_e;
    uVar5 = 1;
  }
  return uVar5;
}


