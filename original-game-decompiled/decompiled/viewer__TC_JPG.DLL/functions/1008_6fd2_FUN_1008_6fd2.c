
/* ==== FUN_1008_6fd2 @ 1008:6fd2 ==== 
 * signature: undefined __cdecl16far FUN_1008_6fd2(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6fd2-1008:72ed
 */

void __cdecl16far FUN_1008_6fd2(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  
  iVar1 = *(int *)(param_1 + 0x47);
  uVar2 = *(undefined2 *)((int)param_1 + 0x11e);
  FUN_1008_6c54(param_1,param_2);
  FUN_1008_6f12((undefined4 *)CONCAT22(param_2,param_1));
  lVar7 = FUN_1000_0764(*(uint *)((int)param_1 + 0x42),0,*(uint *)((int)param_1 + 0x46),
                        (int)*(uint *)((int)param_1 + 0x46) >> 0xf);
  if ((int)((ulong)lVar7 >> 0x10) != 0) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x43;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1000,param_1,param_2);
  }
  *(undefined2 *)(iVar1 + 10) = 0;
  uVar4 = FUN_1008_6b78((int)param_1,param_2);
  *(undefined2 *)(iVar1 + 0xc) = uVar4;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0xe) = 0;
  *(undefined2 *)(iVar1 + 0x14) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 0;
  if ((*(int *)(param_1 + 0xd) == 0) || (*(int *)((int)param_1 + 0x2a) == 0)) {
    *(undefined2 *)(param_1 + 0xf) = 0;
    *(undefined2 *)((int)param_1 + 0x3e) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0xd) != 0) {
    if (*(int *)(param_1 + 0xb) != 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x2c;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1008,param_1,param_2);
    }
    if (*(int *)((int)param_1 + 0x46) == 3) {
      if (*(int *)(param_1 + 0x14) == 0 && *(int *)((int)param_1 + 0x4e) == 0) {
        if (*(int *)(param_1 + 0xe) == 0) {
          *(undefined2 *)(param_1 + 0xf) = 1;
        }
        else {
          *(undefined2 *)(param_1 + 0x10) = 1;
        }
      }
      else {
        *(undefined2 *)((int)param_1 + 0x3e) = 1;
      }
    }
    else {
      *(undefined2 *)(param_1 + 0xf) = 1;
      *(undefined2 *)((int)param_1 + 0x3e) = 0;
      *(undefined2 *)(param_1 + 0x10) = 0;
      *(undefined2 *)(param_1 + 0x14) = 0;
      *(undefined2 *)((int)param_1 + 0x4e) = 0;
    }
    if (*(int *)(param_1 + 0xf) != 0) {
      FUN_1010_040e(param_1,param_2);
      uVar4 = *(undefined2 *)((int)param_1 + 0x146);
      *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(param_1 + 0x51);
      *(undefined2 *)(iVar1 + 0x10) = uVar4;
    }
    if ((*(int *)(param_1 + 0x10) != 0) || (*(int *)((int)param_1 + 0x3e) != 0)) {
      FUN_1010_1b58(param_1,param_2);
      uVar4 = *(undefined2 *)((int)param_1 + 0x146);
      *(undefined2 *)(iVar1 + 0x12) = *(undefined2 *)(param_1 + 0x51);
      *(undefined2 *)(iVar1 + 0x14) = uVar4;
    }
  }
  if (*(int *)(param_1 + 0xb) == 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      FUN_1008_2276(param_1,param_2);
      FUN_1008_9b3c((undefined4 *)CONCAT22(param_2,param_1));
    }
    else {
      FUN_1008_7e0c((int)param_1,param_2);
    }
    FUN_1008_939a((int)param_1,param_2,*(int *)(param_1 + 0x10));
  }
  FUN_1008_26d4((undefined4 *)CONCAT22(param_2,param_1));
  if (*(int *)(param_1 + 0x26) == 0) {
    if (*(int *)((int)param_1 + 0x96) == 0) {
      FUN_1008_3468((int)param_1,param_2);
    }
    else {
      FUN_1008_8efa((undefined4 *)CONCAT22(param_2,param_1));
    }
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 1;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1008,param_1,param_2);
  }
  if ((*(int *)((int)param_1[0x4b] + 0x10) == 0) && (*(int *)((int)param_1 + 0x2a) == 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  FUN_1008_1b7c((int)param_1,param_2,iVar5);
  if (*(int *)(param_1 + 0xb) == 0) {
    FUN_1008_4524((undefined4 *)CONCAT22(param_2,param_1),0);
  }
  puVar3 = (undefined2 *)((int)param_1[1] + 0x18);
  (*(code *)*puVar3)(0x1008,param_1,param_2);
  puVar3 = (undefined2 *)((int)param_1[0x4b] + 8);
  (*(code *)*puVar3)(0x1008,param_1,param_2);
  if (((*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) &&
      (*(int *)((int)param_1 + 0x2a) == 0)) && (*(int *)((int)param_1[0x4b] + 0x10) != 0)) {
    if (*(int *)((int)param_1 + 0x96) == 0) {
      uVar6 = *(uint *)(param_1 + 6);
    }
    else {
      uVar6 = *(int *)(param_1 + 6) * 3 + 2;
    }
    uVar4 = (undefined2)((ulong)param_1[2] >> 0x10);
    iVar5 = (int)param_1[2];
    *(undefined2 *)(iVar5 + 6) = 0;
    *(undefined2 *)(iVar5 + 4) = 0;
    lVar7 = FUN_1000_0764(*(uint *)(param_1 + 0x38),0,uVar6,(int)uVar6 >> 0xf);
    uVar4 = (undefined2)((ulong)param_1[2] >> 0x10);
    iVar5 = (int)param_1[2];
    *(undefined2 *)(iVar5 + 8) = (int)lVar7;
    *(undefined2 *)(iVar5 + 10) = (int)((ulong)lVar7 >> 0x10);
    *(undefined2 *)((int)param_1[2] + 0xc) = 0;
    *(int *)((int)param_1[2] + 0xe) = 3 - (uint)(*(int *)(param_1 + 0x10) == 0);
    *(int *)(iVar1 + 10) = *(int *)(iVar1 + 10) + 1;
  }
  return;
}


