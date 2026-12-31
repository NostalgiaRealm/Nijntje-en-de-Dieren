
/* ==== FUN_1008_7ee6 @ 1008:7ee6 ==== 
 * signature: undefined __cdecl16far FUN_1008_7ee6(undefined4 * param_1, undefined2 param_2)
 * body: 1008:7ee6-1008:828d
 */

void __cdecl16far FUN_1008_7ee6(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  int local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x4d);
  uVar2 = *(undefined2 *)((int)param_1 + 0x136);
  bVar11 = *(int *)((int)param_1 + 0x112) == 0;
  bVar4 = false;
  if (bVar11) {
    bVar12 = *(int *)(param_1 + 0x45) == 0;
  }
  else {
    if ((*(int *)(param_1 + 0x45) < *(int *)((int)param_1 + 0x112)) ||
       (0x3f < *(int *)(param_1 + 0x45))) {
      bVar4 = true;
    }
    bVar12 = *(int *)((int)param_1 + 0xe6) == 1;
  }
  if (!bVar12) {
    bVar4 = true;
  }
  if ((*(int *)((int)param_1 + 0x116) != 0) &&
     (*(int *)((int)param_1 + 0x116) - *(int *)(param_1 + 0x46) != 1)) {
    bVar4 = true;
  }
  if (0xd < *(int *)(param_1 + 0x46)) {
    bVar4 = true;
  }
  if (bVar4) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xd;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0x112);
    *(undefined2 *)((int)*param_1 + 0x18) = *(undefined2 *)(param_1 + 0x45);
    *(undefined2 *)((int)*param_1 + 0x1a) = *(undefined2 *)((int)param_1 + 0x116);
    *(undefined2 *)((int)*param_1 + 0x1c) = *(undefined2 *)(param_1 + 0x46);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  for (iVar8 = 0; iVar8 < *(int *)((int)param_1 + 0xe6); iVar8 = iVar8 + 1) {
    iVar10 = *(int *)((int)param_1[iVar8 + 0x3a] + 2);
    piVar5 = (int *)(iVar10 * 0x80 + *(int *)(param_1 + 0x17));
    uVar7 = *(undefined2 *)((int)param_1 + 0x5e);
    local_8 = (int *)CONCAT22(uVar7,piVar5);
    if ((!bVar11) && (*local_8 < 0)) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x6d;
      *(int *)((int)*param_1 + 0x16) = iVar10;
      *(undefined2 *)((int)*param_1 + 0x18) = 0;
      puVar3 = (undefined2 *)((int)*param_1 + 4);
      (*(code *)*puVar3)();
    }
    for (iVar9 = *(int *)((int)param_1 + 0x112); iVar9 <= *(int *)(param_1 + 0x45);
        iVar9 = iVar9 + 1) {
      iVar6 = piVar5[iVar9];
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      if (iVar6 != *(int *)((int)param_1 + 0x116)) {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x6d;
        *(int *)((int)*param_1 + 0x16) = iVar10;
        *(int *)((int)*param_1 + 0x18) = iVar9;
        puVar3 = (undefined2 *)((int)*param_1 + 4);
        (*(code *)*puVar3)();
      }
      piVar5[iVar9] = *(int *)(param_1 + 0x46);
    }
  }
  if (*(int *)((int)param_1 + 0x116) == 0) {
    if (bVar11) {
      uVar7 = 0x832e;
    }
    else {
      uVar7 = 0x85ee;
    }
  }
  else if (bVar11) {
    uVar7 = 0x88fa;
  }
  else {
    uVar7 = 0x8a70;
  }
  *(undefined2 *)(iVar1 + 4) = uVar7;
  *(undefined2 *)(iVar1 + 6) = 0x1008;
  for (local_c = 0; local_c < *(int *)((int)param_1 + 0xe6); local_c = local_c + 1) {
    uVar7 = *(undefined2 *)((int)param_1 + local_c * 4 + 0xea);
    if (bVar11) {
      if (*(int *)((int)param_1 + 0x116) == 0) {
        iVar8 = *(int *)(*(int *)(param_1 + local_c + 0x3a) + 10);
        if (((iVar8 < 0) || (3 < iVar8)) ||
           (*(int *)((int)param_1 + iVar8 * 4 + 0x72) == 0 && *(int *)(param_1 + iVar8 + 0x1c) == 0)
           ) {
          *(undefined2 *)((int)*param_1 + 0x14) = 0x2f;
          *(int *)((int)*param_1 + 0x16) = iVar8;
          (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
        }
        FUN_1008_292c((int)param_1,param_2,
                      CONCAT22(*(undefined2 *)((int)param_1 + iVar8 * 4 + 0x72),
                               *(undefined2 *)(param_1 + iVar8 + 0x1c)),
                      (int *)(iVar1 + iVar8 * 4 + 0x1c),uVar2);
      }
    }
    else {
      iVar8 = *(int *)(*(int *)(param_1 + local_c + 0x3a) + 0xc);
      if (((iVar8 < 0) || (3 < iVar8)) ||
         (*(int *)((int)param_1 + iVar8 * 4 + 0x82) == 0 && *(int *)(param_1 + iVar8 + 0x20) == 0))
      {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x2f;
        *(int *)((int)*param_1 + 0x16) = iVar8;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
      }
      iVar10 = iVar8 * 4;
      FUN_1008_292c((int)param_1,param_2,
                    CONCAT22(*(undefined2 *)((int)param_1 + iVar10 + 0x82),
                             *(undefined2 *)(param_1 + iVar8 + 0x20)),(int *)(iVar1 + iVar10 + 0x1c)
                    ,uVar2);
      uVar7 = *(undefined2 *)(iVar1 + 0x1c + iVar10 + 2);
      *(undefined2 *)(iVar1 + 0x2c) = *(undefined2 *)(iVar1 + 0x1c + iVar10);
      *(undefined2 *)(iVar1 + 0x2e) = uVar7;
    }
    *(undefined2 *)(iVar1 + local_c * 2 + 0x12) = 0;
  }
  *(undefined2 *)(iVar1 + 0xc) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 0xe) = 0;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x1a) = *(undefined2 *)((int)param_1 + 0xca);
  return;
}


