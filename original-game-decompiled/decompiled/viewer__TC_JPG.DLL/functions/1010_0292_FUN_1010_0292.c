
/* ==== FUN_1010_0292 @ 1010:0292 ==== 
 * signature: undefined __cdecl16far FUN_1010_0292(undefined4 * param_1, undefined2 param_2)
 * body: 1010:0292-1010:03e5
 */

void __cdecl16far FUN_1010_0292(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1[0x51] >> 0x10);
  iVar3 = (int)param_1[0x51];
  uVar2 = *(undefined2 *)(iVar3 + 0x12);
  *(undefined2 *)((int)param_1 + 0x4e) = *(undefined2 *)(iVar3 + 0x10);
  *(undefined2 *)(param_1 + 0x14) = uVar2;
  *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(iVar3 + 0x14);
  iVar1 = *(int *)((int)param_1 + 0x36);
  if (iVar1 == 0) {
    if (*(int *)((int)param_1 + 0x46) == 3) {
      uVar2 = 0xeadc;
    }
    else {
      uVar2 = 0xea16;
    }
    *(undefined2 *)(iVar3 + 4) = uVar2;
    *(undefined2 *)(iVar3 + 6) = 0x1008;
  }
  else if (iVar1 == 1) {
    if (*(int *)((int)param_1 + 0x46) == 3) {
      uVar2 = 0xed28;
    }
    else {
      uVar2 = 0xebc4;
    }
    *(undefined2 *)(iVar3 + 4) = uVar2;
    *(undefined2 *)(iVar3 + 6) = 0x1008;
    *(undefined2 *)(iVar3 + 0x24) = 0;
    if (*(int *)(iVar3 + 0x1a) == 0) {
      FUN_1008_e74e((undefined4 *)CONCAT22(param_2,param_1));
    }
    if (*(int *)(iVar3 + 0x28) == 0 && *(int *)(iVar3 + 0x26) == 0) {
      FUN_1008_e95e((undefined4 *)CONCAT22(param_2,param_1));
    }
  }
  else if (iVar1 == 2) {
    *(undefined2 *)(iVar3 + 4) = 0;
    *(undefined2 *)(iVar3 + 6) = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
    *(undefined2 *)(iVar3 + 0x46) = 0;
    if (*(int *)(iVar3 + 0x38) == 0 && *(int *)(iVar3 + 0x36) == 0) {
      FUN_1010_0234((int)param_1,param_2);
    }
    iVar1 = *(int *)((int)param_1 + 0x42);
    for (iVar5 = 0; iVar5 < *(int *)((int)param_1 + 0x46); iVar5 = iVar5 + 1) {
      puVar4 = (undefined2 *)(iVar3 + 0x36 + iVar5 * 4);
      FUN_1010_1f4a((undefined2 *)*puVar4,puVar4[1],(iVar1 + 2) * 2);
    }
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x2d;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  return;
}


