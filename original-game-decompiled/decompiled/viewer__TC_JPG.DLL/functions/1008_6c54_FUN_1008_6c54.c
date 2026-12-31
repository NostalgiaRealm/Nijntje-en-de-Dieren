
/* ==== FUN_1008_6c54 @ 1008:6c54 ==== 
 * signature: undefined __cdecl16far FUN_1008_6c54(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6c54-1008:6f10
 */

void __cdecl16far FUN_1008_6c54(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int local_a;
  int local_8;
  
  if (*(int *)((int)param_1 + 0xe) != 0xca) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(uint *)(param_1 + 8) < (uint)(*(int *)((int)param_1 + 0x1e) << 3)) {
    if (*(uint *)(param_1 + 8) < (uint)(*(int *)((int)param_1 + 0x1e) << 2)) {
      if (*(uint *)(param_1 + 8) < (uint)(*(int *)((int)param_1 + 0x1e) * 2)) {
        *(undefined2 *)((int)param_1 + 0x42) = *(undefined2 *)(param_1 + 5);
        *(undefined2 *)(param_1 + 0x11) = *(undefined2 *)((int)param_1 + 0x16);
        *(undefined2 *)((int)param_1 + 0xde) = 8;
      }
      else {
        uVar1 = FUN_1010_1e7c(*(uint *)(param_1 + 5),0,2,0);
        *(undefined2 *)((int)param_1 + 0x42) = uVar1;
        uVar1 = FUN_1010_1e7c(*(uint *)((int)param_1 + 0x16),0,2,0);
        *(undefined2 *)(param_1 + 0x11) = uVar1;
        *(undefined2 *)((int)param_1 + 0xde) = 4;
      }
    }
    else {
      uVar1 = FUN_1010_1e7c(*(uint *)(param_1 + 5),0,4,0);
      *(undefined2 *)((int)param_1 + 0x42) = uVar1;
      uVar1 = FUN_1010_1e7c(*(uint *)((int)param_1 + 0x16),0,4,0);
      *(undefined2 *)(param_1 + 0x11) = uVar1;
      *(undefined2 *)((int)param_1 + 0xde) = 2;
    }
  }
  else {
    uVar1 = FUN_1010_1e7c(*(uint *)(param_1 + 5),0,8,0);
    *(undefined2 *)((int)param_1 + 0x42) = uVar1;
    uVar1 = FUN_1010_1e7c(*(uint *)((int)param_1 + 0x16),0,8,0);
    *(undefined2 *)(param_1 + 0x11) = uVar1;
    *(undefined2 *)((int)param_1 + 0xde) = 1;
  }
  local_a = 0;
  local_8 = *(int *)((int)param_1 + 0x92);
  uVar1 = *(undefined2 *)(param_1 + 0x25);
  for (; local_a < *(int *)(param_1 + 6); local_a = local_a + 1) {
    for (iVar5 = *(int *)((int)param_1 + 0xde);
        ((iVar5 < 8 &&
         (*(int *)(local_8 + 4) * iVar5 * 2 <=
          *(int *)((int)param_1 + 0xda) * *(int *)((int)param_1 + 0xde))) &&
        (*(int *)(local_8 + 6) * iVar5 * 2 <=
         *(int *)(param_1 + 0x37) * *(int *)((int)param_1 + 0xde))); iVar5 = iVar5 * 2) {
    }
    *(int *)(local_8 + 0x12) = iVar5;
    local_8 = local_8 + 0x2e;
  }
  local_a = 0;
  iVar5 = *(int *)((int)param_1 + 0x92);
  uVar1 = *(undefined2 *)(param_1 + 0x25);
  for (; local_a < *(int *)(param_1 + 6); local_a = local_a + 1) {
    uVar2 = *(int *)((int)param_1 + 0xda) << 3;
    uVar6 = (int)uVar2 >> 0xf;
    uVar3 = *(int *)(iVar5 + 4) * *(int *)(iVar5 + 0x12);
    lVar7 = FUN_1000_0764(uVar3,(int)uVar3 >> 0xf,*(uint *)(param_1 + 5),0);
    uVar4 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar6);
    *(undefined2 *)(iVar5 + 0x14) = uVar4;
    uVar2 = *(int *)(param_1 + 0x37) << 3;
    uVar6 = (int)uVar2 >> 0xf;
    uVar3 = *(int *)(iVar5 + 6) * *(int *)(iVar5 + 0x12);
    lVar7 = FUN_1000_0764(uVar3,(int)uVar3 >> 0xf,*(uint *)((int)param_1 + 0x16),0);
    uVar4 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar6);
    *(undefined2 *)(iVar5 + 0x16) = uVar4;
    iVar5 = iVar5 + 0x2e;
  }
  iVar5 = *(int *)(param_1 + 7);
  if (iVar5 == 1) {
    *(undefined2 *)((int)param_1 + 0x46) = 1;
    goto LAB_1008_6ecc;
  }
  if ((0 < iVar5 + -1) && (!SBORROW2(iVar5 + -1,1))) {
    if (iVar5 == 3 || iVar5 + -2 < 1) {
      *(undefined2 *)((int)param_1 + 0x46) = 3;
      goto LAB_1008_6ecc;
    }
    if ((0 < iVar5 + -3) && (iVar5 + -4 < 2)) {
      *(undefined2 *)((int)param_1 + 0x46) = 4;
      goto LAB_1008_6ecc;
    }
  }
  *(undefined2 *)((int)param_1 + 0x46) = *(undefined2 *)(param_1 + 6);
LAB_1008_6ecc:
  if (*(int *)(param_1 + 0xd) == 0) {
    *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)((int)param_1 + 0x46);
  }
  else {
    *(undefined2 *)(param_1 + 0x12) = 1;
  }
  iVar5 = FUN_1008_6b78((int)param_1,param_2);
  if (iVar5 == 0) {
    *(undefined2 *)((int)param_1 + 0x4a) = 1;
  }
  else {
    *(undefined2 *)((int)param_1 + 0x4a) = *(undefined2 *)(param_1 + 0x37);
  }
  return;
}


