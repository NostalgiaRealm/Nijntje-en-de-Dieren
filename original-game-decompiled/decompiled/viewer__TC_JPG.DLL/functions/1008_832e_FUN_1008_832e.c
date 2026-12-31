
/* ==== FUN_1008_832e @ 1008:832e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_832e(undefined4 param_1, undefined4 param_2)
 * body: 1008:832e-1008:85ec
 */

undefined2 __cdecl16far FUN_1008_832e(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 unaff_SS;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  uint local_36;
  undefined2 local_34;
  int local_32;
  undefined4 local_30;
  int local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  int aiStack_26 [4];
  undefined2 local_1e;
  undefined4 local_1c;
  int local_18;
  undefined2 uStack_16;
  int local_14;
  int local_12;
  int local_10;
  uint local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  uint local_4;
  
  local_18 = *(int *)((int)param_1 + 0x134);
  uStack_16 = *(undefined2 *)((int)param_1 + 0x136);
  local_1e = *(undefined2 *)((int)param_1 + 0x118);
  if (((*(int *)((int)param_1 + 0xca) == 0) ||
      (*(int *)(*(int *)((int)param_1 + 0x134) + 0x1a) != 0)) ||
     (iVar4 = FUN_1008_828e((int)param_1,param_1._2_2_), iVar4 != 0)) {
    uVar5 = uStack_16;
    puVar2 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    local_3e = *puVar2;
    local_3c = ((undefined2 *)puVar2)[1];
    local_3a = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4);
    local_38 = *(undefined2 *)((int)param_1 + 0x11a);
    local_e = *(uint *)(local_18 + 8);
    local_c = *(undefined2 *)(local_18 + 10);
    local_a = *(int *)(local_18 + 0xc);
    local_2c = local_18 + 0xe;
    local_2a = uStack_16;
    puVar9 = &local_28;
    puVar8 = (undefined2 *)(local_18 + 0x10);
    for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar1 = *puVar2;
    }
    local_30 = param_1;
    for (local_12 = 0; local_12 < *(int *)((int)param_1 + 0xfc); local_12 = local_12 + 1) {
      uVar5 = (undefined2)((ulong)param_2 >> 0x10);
      local_1c = (int *)CONCAT22(*(undefined2 *)(local_12 * 4 + (int)param_2 + 2),
                                 (int *)*(undefined2 *)(local_12 * 4 + (int)param_2));
      local_14 = *(int *)((int)param_1 + 0xfe + local_12 * 2);
      uVar3 = *(undefined4 *)(local_14 * 4 + (int)param_1 + 0xe8);
      iVar4 = *(int *)((int)uVar3 + 10) * 4;
      local_8 = *(int *)(local_18 + iVar4 + 0x1c);
      local_6 = *(undefined2 *)(local_18 + iVar4 + 0x1e);
      if (local_a < 8) {
        iVar4 = FUN_1008_2b36(&local_3e,unaff_SS,local_e,local_c,local_a,0);
        if (iVar4 == 0) goto LAB_1008_8374;
        local_e = local_36;
        local_c = local_34;
        local_a = local_32;
        if (7 < local_32) goto LAB_1008_8480;
        local_10 = 1;
LAB_1008_84c5:
        uVar6 = FUN_1008_2ce4((undefined2 *)CONCAT22(unaff_SS,&local_3e),local_e,local_c,local_a,
                              CONCAT22(local_6,local_8),local_10);
        if ((int)uVar6 < 0) goto LAB_1008_8374;
        local_e = local_36;
        local_c = local_34;
        local_a = local_32;
      }
      else {
LAB_1008_8480:
        uVar6 = FUN_1000_0842();
        iVar4 = *(int *)((uVar6 & 0xff) * 2 + local_8 + 0xb2);
        if (iVar4 == 0) {
          local_10 = 9;
          goto LAB_1008_84c5;
        }
        local_a = local_a - iVar4;
        uVar6 = (uint)*(byte *)(local_8 + 0x2b2 + (uVar6 & 0xff));
        local_4 = uVar6;
      }
      uVar7 = 0;
      if (uVar6 != 0) {
        if (local_a < (int)uVar6) {
          iVar4 = FUN_1008_2b36(&local_3e,unaff_SS,local_e,local_c,local_a,uVar6);
          if (iVar4 == 0) goto LAB_1008_8374;
          local_e = local_36;
          local_c = local_34;
          local_a = local_32;
        }
        local_a = local_a - uVar6;
        uVar7 = FUN_1000_0842();
        uVar7 = uVar7 & (1 << ((byte)uVar6 & 0x1f)) - 1U;
        if ((int)uVar7 < *(int *)(uVar6 * 2 + 0x110)) {
          uVar7 = uVar7 + *(int *)(uVar6 * 2 + 0x130);
        }
      }
      iVar4 = aiStack_26[local_14];
      aiStack_26[local_14] = uVar7 + iVar4;
      *local_1c = uVar7 + iVar4 << ((byte)local_1e & 0x1f);
    }
    puVar2 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x10);
    *puVar2 = local_3e;
    ((undefined2 *)puVar2)[1] = local_3c;
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 4) = local_3a;
    *(undefined2 *)((int)param_1 + 0x11a) = local_38;
    *(uint *)(local_18 + 8) = local_e;
    *(undefined2 *)(local_18 + 10) = local_c;
    *(int *)(local_18 + 0xc) = local_a;
    puVar8 = (undefined2 *)(local_18 + 0x10);
    puVar9 = &local_28;
    for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      puVar2 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar1 = *puVar2;
    }
    uVar5 = 1;
    *(int *)(local_18 + 0x1a) = *(int *)(local_18 + 0x1a) + -1;
  }
  else {
LAB_1008_8374:
    uVar5 = 0;
  }
  return uVar5;
}


