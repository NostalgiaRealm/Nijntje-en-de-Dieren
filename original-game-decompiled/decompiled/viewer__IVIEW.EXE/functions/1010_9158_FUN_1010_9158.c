
/* ==== FUN_1010_9158 @ 1010:9158 ==== 
 * signature: undefined __stdcall16far FUN_1010_9158(undefined4 * param_1, int * param_2, int param_3, int * param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7)
 * body: 1010:9158-1010:9487
 */

void __stdcall16far
FUN_1010_9158(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined2 param_5,
             undefined2 param_6,undefined4 param_7)

{
  uint *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined4 uVar11;
  uint uVar12;
  uint local_8;
  int local_6;
  int local_4;
  
  uVar9 = (undefined2)((ulong)param_7 >> 0x10);
  iVar6 = (int)param_7;
  puVar7 = (undefined4 *)param_1;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar6 + 0x276) == 0) {
    if (param_3 != 0) {
      puVar2 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar2)();
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar3 = *(int *)(iVar6 + 0x26a);
    if (iVar3 < *param_2) {
      iVar3 = *param_2;
    }
    *param_2 = iVar3;
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(unaff_CS,param_1,param_2,param_4,param_5,param_6,iVar6);
  }
  iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar7 + 0x18),
                                         (byte *)*(undefined2 *)((int)puVar7 + 0x5e)),
                        (char *)0x1058318f);
  if ((iVar3 == 0) ||
     (iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar7 + 0x18),
                                             (byte *)*(undefined2 *)((int)puVar7 + 0x5e)),
                            (char *)0x10583194), iVar3 == 0)) {
    local_6 = 0;
    local_8 = 0;
    for (local_4 = 0; local_4 < *(int *)(iVar6 + 0x2d0); local_4 = local_4 + 1) {
      iVar8 = local_4 * 8 + iVar6;
      uVar5 = *(uint *)(iVar8 + 0x286);
      uVar4 = uVar5 + *(uint *)(iVar8 + 0x282);
      iVar3 = ((int)uVar5 >> 0xf) + *(int *)(iVar8 + 0x284) +
              (uint)CARRY2(uVar5,*(uint *)(iVar8 + 0x282));
      if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar4 < local_8)))) {
        uVar4 = local_8;
        iVar3 = local_6;
      }
      *(int *)(iVar6 + 0x268) = *(int *)(iVar6 + 0x268) - *(int *)(iVar8 + 0x280);
      local_8 = uVar4;
      local_6 = iVar3;
    }
    *(undefined2 *)(iVar6 + 0x2d0) = 0;
  }
  iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar7 + 0x18),
                                         (byte *)*(undefined2 *)((int)puVar7 + 0x5e)),
                        s_right_1058_3198);
  if ((iVar3 == 0) ||
     (iVar3 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar7 + 0x18),
                                             (byte *)*(undefined2 *)((int)puVar7 + 0x5e)),
                            (char *)0x1058319e), iVar3 == 0)) {
    local_6 = 0;
    local_8 = 0;
    for (local_4 = 0; local_4 < *(int *)(iVar6 + 0x322); local_4 = local_4 + 1) {
      iVar8 = local_4 * 8 + iVar6;
      uVar5 = *(uint *)(iVar8 + 0x2d8);
      uVar4 = uVar5 + *(uint *)(iVar8 + 0x2d4);
      iVar3 = ((int)uVar5 >> 0xf) + *(int *)(iVar8 + 0x2d6) +
              (uint)CARRY2(uVar5,*(uint *)(iVar8 + 0x2d4));
      if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar4 < local_8)))) {
        uVar4 = local_8;
        iVar3 = local_6;
      }
      *param_4 = *param_4 + *(int *)(iVar8 + 0x2d2);
      local_8 = uVar4;
      local_6 = iVar3;
    }
    *(undefined2 *)(iVar6 + 0x322) = 0;
  }
  uVar5 = *(uint *)(iVar6 + 0x26c);
  iVar3 = *(int *)(iVar6 + 0x26e);
  if ((iVar3 <= local_6) && ((iVar3 < local_6 || (uVar5 < local_8)))) {
    uVar5 = local_8;
    iVar3 = local_6;
  }
  *(uint *)(iVar6 + 0x26c) = uVar5;
  *(int *)(iVar6 + 0x26e) = iVar3;
  if (*(int *)((int)puVar7 + 0x62) < 0) {
    uVar5 = *(int *)(puVar7 + 0x19) * *(int *)(iVar6 + 0x242);
  }
  else {
    uVar5 = *(int *)((int)puVar7 + 0x62) * *(int *)(puVar7 + 0x19);
  }
  puVar1 = (uint *)(iVar6 + 0x26c);
  uVar4 = *puVar1;
  *puVar1 = *puVar1 + uVar5;
  *(int *)(iVar6 + 0x26e) =
       *(int *)(iVar6 + 0x26e) + ((int)uVar5 >> 0xf) + (uint)CARRY2(uVar4,uVar5);
  uVar5 = DAT_1058_542e;
  if (*(int *)(puVar7 + 0x16) <= *(int *)(iVar6 + 0x272)) {
    uVar5 = *(int *)(iVar6 + 0x272) / 2;
  }
  puVar1 = (uint *)(iVar6 + 0x26c);
  uVar4 = *puVar1;
  *puVar1 = *puVar1 + uVar5;
  *(int *)(iVar6 + 0x26e) =
       *(int *)(iVar6 + 0x26e) + ((int)uVar5 >> 0xf) + (uint)CARRY2(uVar4,uVar5);
  if (*(int *)((int)puVar7 + 0x5a) == 0) {
    iVar3 = *param_4;
  }
  else if (*(int *)((int)puVar7 + 0x5a) < 1) {
    uVar12 = 0;
    uVar4 = 100;
    iVar3 = FUN_1040_4d4c(*(uint *)((int)puVar7 + 0x5a));
    uVar11 = FUN_1040_518a((uint)((long)iVar3 * (long)*param_4),
                           (uint)((ulong)((long)iVar3 * (long)*param_4) >> 0x10),uVar4,uVar12);
    iVar3 = (int)uVar11;
  }
  else {
    iVar3 = *(int *)((int)puVar7 + 0x5a);
  }
  *(int *)(puVar7 + 0x17) = iVar3;
  if (*(int *)((int)puVar7 + 0x56) == 0) {
    iVar3 = (*param_4 - *(int *)(puVar7 + 0x17)) / 2 + *(int *)(iVar6 + 0x268);
  }
  else if (*(int *)((int)puVar7 + 0x56) == 2) {
    iVar3 = *param_4 - *(int *)(puVar7 + 0x17);
  }
  else {
    iVar3 = *(int *)(iVar6 + 0x268);
  }
  *(int *)(iVar6 + 0x26a) = iVar3;
  FUN_1010_5254(param_1);
  uVar5 = *(int *)(puVar7 + 0x16) + uVar5;
  puVar1 = (uint *)(iVar6 + 0x26c);
  uVar4 = *puVar1;
  *puVar1 = *puVar1 + uVar5;
  *(int *)(iVar6 + 0x26e) =
       *(int *)(iVar6 + 0x26e) + ((int)uVar5 >> 0xf) + (uint)CARRY2(uVar4,uVar5);
  iVar3 = FUN_1000_daa8(param_7,*(uint *)(iVar6 + 0x26c),*(int *)(iVar6 + 0x26e));
  *(int *)(iVar6 + 0x268) = *(int *)(iVar6 + 0x268) - iVar3;
  iVar3 = FUN_1000_dafa(param_7,*(uint *)(iVar6 + 0x26c),*(int *)(iVar6 + 0x26e));
  *param_4 = *param_4 + iVar3;
  *(undefined2 *)(iVar6 + 0x26a) = *(undefined2 *)(iVar6 + 0x268);
  return;
}


