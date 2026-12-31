
/* ==== FUN_1008_37d2 @ 1008:37d2 ==== 
 * signature: uint __cdecl16far FUN_1008_37d2(undefined4 * param_1, undefined2 param_2)
 * body: 1008:37d2-1008:39e3
 */

uint __cdecl16far FUN_1008_37d2(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint local_c;
  uint local_a;
  
  if (*(int *)((int)param_1 + 0xe6) == 1) {
    uVar3 = (undefined2)((ulong)param_1[0x3a] >> 0x10);
    iVar2 = (int)param_1[0x3a];
    *(undefined2 *)(param_1 + 0x3e) = *(undefined2 *)(iVar2 + 0xe);
    *(undefined2 *)((int)param_1 + 0xfa) = *(undefined2 *)(iVar2 + 0x10);
    *(undefined2 *)(iVar2 + 0x1a) = 1;
    *(undefined2 *)(iVar2 + 0x1c) = 1;
    *(undefined2 *)(iVar2 + 0x1e) = 1;
    *(undefined2 *)(iVar2 + 0x20) = *(undefined2 *)(iVar2 + 0x12);
    *(undefined2 *)(iVar2 + 0x22) = 1;
    local_a = *(uint *)(iVar2 + 0x10) / *(uint *)(iVar2 + 6);
    uVar1 = *(uint *)(iVar2 + 0x10) % *(uint *)(iVar2 + 6);
    if (uVar1 == 0) {
      uVar1 = *(uint *)(iVar2 + 6);
    }
    *(uint *)(iVar2 + 0x24) = uVar1;
    *(undefined2 *)(param_1 + 0x3f) = 1;
    *(undefined2 *)((int)param_1 + 0xfe) = 0;
  }
  else {
    if ((*(int *)((int)param_1 + 0xe6) < 1) || (4 < *(int *)((int)param_1 + 0xe6))) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x16;
      *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0xe6);
      *(undefined2 *)((int)*param_1 + 0x18) = 4;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    uVar1 = *(int *)((int)param_1 + 0xda) << 3;
    uVar3 = FUN_1010_1e7c(*(uint *)(param_1 + 5),0,uVar1,(int)uVar1 >> 0xf);
    *(undefined2 *)(param_1 + 0x3e) = uVar3;
    uVar3 = FUN_1010_1e7c(*(uint *)((int)param_1 + 0x16),0,*(int *)(param_1 + 0x37) << 3,
                          (*(int *)(param_1 + 0x37) << 3) >> 0xf);
    *(undefined2 *)((int)param_1 + 0xfa) = uVar3;
    *(undefined2 *)(param_1 + 0x3f) = 0;
    for (local_a = 0; (int)local_a < *(int *)((int)param_1 + 0xe6); local_a = local_a + 1) {
      uVar3 = (undefined2)((ulong)param_1[local_a + 0x3a] >> 0x10);
      iVar2 = (int)param_1[local_a + 0x3a];
      *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(iVar2 + 4);
      *(undefined2 *)(iVar2 + 0x1c) = *(undefined2 *)(iVar2 + 6);
      *(int *)(iVar2 + 0x1e) = *(int *)(iVar2 + 0x1a) * *(int *)(iVar2 + 0x1c);
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x12) * *(int *)(iVar2 + 0x1a);
      local_c = *(uint *)(iVar2 + 0xe) % *(uint *)(iVar2 + 0x1a);
      if (local_c == 0) {
        local_c = *(uint *)(iVar2 + 0x1a);
      }
      *(uint *)(iVar2 + 0x22) = local_c;
      uVar1 = *(uint *)(iVar2 + 0x10) % *(uint *)(iVar2 + 0x1c);
      if (uVar1 == 0) {
        uVar1 = *(uint *)(iVar2 + 0x1c);
      }
      *(uint *)(iVar2 + 0x24) = uVar1;
      iVar2 = *(int *)(iVar2 + 0x1e);
      if (10 < iVar2 + *(int *)(param_1 + 0x3f)) {
        *(undefined2 *)((int)*param_1 + 0x14) = 10;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)
                  ((char *)s_M6100__MATH___floating_point_err_1018_1009 + 7,param_1,param_2);
      }
      while (0 < iVar2) {
        *(uint *)((int)param_1 + *(int *)(param_1 + 0x3f) * 2 + 0xfe) = local_a;
        *(int *)(param_1 + 0x3f) = *(int *)(param_1 + 0x3f) + 1;
        iVar2 = iVar2 + -1;
      }
    }
  }
  return local_a;
}


