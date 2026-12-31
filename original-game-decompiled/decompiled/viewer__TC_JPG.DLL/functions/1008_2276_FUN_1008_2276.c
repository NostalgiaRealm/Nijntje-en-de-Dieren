
/* ==== FUN_1008_2276 @ 1008:2276 ==== 
 * signature: undefined __cdecl16far FUN_1008_2276(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2276-1008:2421
 */

void __cdecl16far FUN_1008_2276(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  bool bVar4;
  undefined2 *puVar5;
  
  puVar5 = (undefined2 *)(*(code *)*(undefined2 *)(undefined2 *)param_1[1])();
  uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar1 = (undefined2 *)puVar5;
  *(undefined2 **)(param_1 + 0x50) = puVar1;
  *(undefined2 *)((int)param_1 + 0x142) = uVar2;
  *puVar5 = 0x2274;
  puVar1[1] = 0x1008;
  iVar3 = *(int *)((int)param_1 + 0x1a);
  if (iVar3 == 1) {
    bVar4 = *(int *)(param_1 + 6) == 1;
LAB_1008_22e9:
    if (!bVar4) {
LAB_1008_22eb:
      *(undefined2 *)((int)*param_1 + 0x14) = 8;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    }
  }
  else {
    if ((0 < iVar3 + -1) && (!SBORROW2(iVar3 + -1,1))) {
      if (iVar3 == 3 || iVar3 + -2 < 1) {
        bVar4 = *(int *)(param_1 + 6) == 3;
      }
      else {
        if ((iVar3 + -3 < 1) || (1 < iVar3 + -4)) goto LAB_1008_22cd;
        bVar4 = *(int *)(param_1 + 6) == 4;
      }
      goto LAB_1008_22e9;
    }
LAB_1008_22cd:
    if (*(int *)(param_1 + 6) < 1) goto LAB_1008_22eb;
  }
  iVar3 = *(int *)(param_1 + 7);
  if (iVar3 == 1) {
    *(undefined2 *)((int)param_1 + 0x46) = 1;
    if ((*(int *)((int)param_1 + 0x1a) == 1) || (*(int *)((int)param_1 + 0x1a) == 3)) {
      puVar1[2] = 0x20a6;
      puVar1[3] = 0x1008;
      for (iVar3 = 1; iVar3 < *(int *)(param_1 + 6); iVar3 = iVar3 + 1) {
        *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x92) + iVar3 * 0x2e + 0x18) = 0;
      }
      goto LAB_1008_2404;
    }
LAB_1008_23eb:
    *(undefined2 *)((int)*param_1 + 0x14) = 0x17;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  else {
    if (iVar3 == 2) {
      *(undefined2 *)((int)param_1 + 0x46) = 3;
      if (*(int *)((int)param_1 + 0x1a) != 3) {
        bVar4 = *(int *)((int)param_1 + 0x1a) == 2;
LAB_1008_23e6:
        if (bVar4) {
LAB_1008_2330:
          puVar1[2] = 0x200c;
          puVar1[3] = 0x1008;
          goto LAB_1008_2404;
        }
        goto LAB_1008_23eb;
      }
      puVar1[2] = 0x1e8c;
      puVar1[3] = 0x1008;
    }
    else {
      if (iVar3 != 4) {
        if (*(int *)((int)param_1 + 0x1a) == *(int *)(param_1 + 7)) {
          *(undefined2 *)((int)param_1 + 0x46) = *(undefined2 *)(param_1 + 6);
          goto LAB_1008_2330;
        }
        goto LAB_1008_23eb;
      }
      *(undefined2 *)((int)param_1 + 0x46) = 4;
      if (*(int *)((int)param_1 + 0x1a) != 5) {
        bVar4 = *(int *)((int)param_1 + 0x1a) == 4;
        goto LAB_1008_23e6;
      }
      puVar1[2] = 0x20d0;
      puVar1[3] = 0x1008;
    }
    FUN_1008_1d2a((int)param_1,param_2);
  }
LAB_1008_2404:
  if (*(int *)(param_1 + 0xd) == 0) {
    *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)((int)param_1 + 0x46);
  }
  else {
    *(undefined2 *)(param_1 + 0x12) = 1;
  }
  return;
}


