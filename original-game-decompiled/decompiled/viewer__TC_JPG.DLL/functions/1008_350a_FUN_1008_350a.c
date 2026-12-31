
/* ==== FUN_1008_350a @ 1008:350a ==== 
 * signature: undefined __cdecl16far FUN_1008_350a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:350a-1008:37d0
 */

void __cdecl16far FUN_1008_350a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int local_4;
  
  if ((0xffdc < *(uint *)((int)param_1 + 0x16)) || (0xffdc < *(uint *)(param_1 + 5))) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x26;
    *(undefined2 *)((int)*param_1 + 0x16) = 0xffdc;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(int *)(param_1 + 0x24) != 8) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xc;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)(param_1 + 0x24);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (10 < *(int *)(param_1 + 6)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x16;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)(param_1 + 6);
    *(undefined2 *)((int)*param_1 + 0x18) = 10;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  *(undefined2 *)((int)param_1 + 0xda) = 1;
  *(undefined2 *)(param_1 + 0x37) = 1;
  local_4 = 0;
  iVar6 = *(int *)((int)param_1 + 0x92);
  uVar4 = *(undefined2 *)(param_1 + 0x25);
  for (; local_4 < *(int *)(param_1 + 6); local_4 = local_4 + 1) {
    if ((((*(int *)(iVar6 + 4) < 1) || (4 < *(int *)(iVar6 + 4))) || (*(int *)(iVar6 + 6) < 1)) ||
       (4 < *(int *)(iVar6 + 6))) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0xf;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
    iVar1 = *(int *)(iVar6 + 4);
    if (iVar1 < *(int *)((int)param_1 + 0xda)) {
      iVar1 = *(int *)((int)param_1 + 0xda);
    }
    *(int *)((int)param_1 + 0xda) = iVar1;
    iVar1 = *(int *)(iVar6 + 6);
    if (iVar1 < *(int *)(param_1 + 0x37)) {
      iVar1 = *(int *)(param_1 + 0x37);
    }
    *(int *)(param_1 + 0x37) = iVar1;
    iVar6 = iVar6 + 0x2e;
  }
  *(undefined2 *)((int)param_1 + 0xde) = 8;
  local_4 = 0;
  iVar6 = *(int *)((int)param_1 + 0x92);
  uVar4 = *(undefined2 *)(param_1 + 0x25);
  for (; local_4 < *(int *)(param_1 + 6); local_4 = local_4 + 1) {
    *(undefined2 *)(iVar6 + 0x12) = 8;
    uVar2 = *(int *)((int)param_1 + 0xda) << 3;
    uVar5 = (int)uVar2 >> 0xf;
    lVar7 = FUN_1000_0764(*(uint *)(iVar6 + 4),(int)*(uint *)(iVar6 + 4) >> 0xf,
                          *(uint *)(param_1 + 5),0);
    uVar3 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar5);
    *(undefined2 *)(iVar6 + 0xe) = uVar3;
    uVar2 = *(int *)(param_1 + 0x37) << 3;
    uVar5 = (int)uVar2 >> 0xf;
    lVar7 = FUN_1000_0764(*(uint *)(iVar6 + 6),(int)*(uint *)(iVar6 + 6) >> 0xf,
                          *(uint *)((int)param_1 + 0x16),0);
    uVar3 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar5);
    *(undefined2 *)(iVar6 + 0x10) = uVar3;
    uVar2 = *(uint *)((int)param_1 + 0xda);
    uVar5 = (int)uVar2 >> 0xf;
    lVar7 = FUN_1000_0764(*(uint *)(iVar6 + 4),(int)*(uint *)(iVar6 + 4) >> 0xf,
                          *(uint *)(param_1 + 5),0);
    uVar3 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar5);
    *(undefined2 *)(iVar6 + 0x14) = uVar3;
    uVar2 = *(uint *)(param_1 + 0x37);
    uVar5 = (int)uVar2 >> 0xf;
    lVar7 = FUN_1000_0764(*(uint *)(iVar6 + 6),(int)*(uint *)(iVar6 + 6) >> 0xf,
                          *(uint *)((int)param_1 + 0x16),0);
    uVar3 = FUN_1010_1e7c((uint)lVar7,(int)((ulong)lVar7 >> 0x10),uVar2,uVar5);
    *(undefined2 *)(iVar6 + 0x16) = uVar3;
    *(undefined2 *)(iVar6 + 0x18) = 1;
    *(undefined2 *)(iVar6 + 0x28) = 0;
    *(undefined2 *)(iVar6 + 0x26) = 0;
    iVar6 = iVar6 + 0x2e;
  }
  uVar4 = FUN_1010_1e7c(*(uint *)((int)param_1 + 0x16),0,*(int *)(param_1 + 0x37) << 3,
                        (*(int *)(param_1 + 0x37) << 3) >> 0xf);
  *(undefined2 *)(param_1 + 0x38) = uVar4;
  if ((*(int *)((int)param_1 + 0xe6) < *(int *)(param_1 + 6)) ||
     (*(int *)((int)param_1 + 0x96) != 0)) {
    *(undefined2 *)((int)param_1[0x4b] + 0x10) = 1;
  }
  else {
    *(undefined2 *)((int)param_1[0x4b] + 0x10) = 0;
  }
  return;
}


