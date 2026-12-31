
/* ==== FUN_1028_cc5e @ 1028:cc5e ==== 
 * signature: undefined __stdcall16far FUN_1028_cc5e(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 1028:cc5e-1028:cd65
 */

void __stdcall16far FUN_1028_cc5e(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 local_6;
  
  iVar1 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)(param_2 + 6) & 1) == 0) {
    uVar5 = *(undefined2 *)(iVar1 + 8);
    if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < 2) {
      FUN_1030_0a32(CONCAT22(param_3,param_2));
    }
    *(undefined2 *)*(undefined4 *)(param_2 + 0x10) = uVar5;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 2;
    for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 8); iVar3 = iVar3 + 1) {
      uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 4) >> 0x10);
      puVar2 = (undefined2 *)((int)*(undefined4 *)(iVar1 + 4) + iVar3 * 4);
      FUN_1030_0bac(CONCAT22(param_3,param_2),(undefined4 *)*puVar2,puVar2[1]);
    }
  }
  else {
    if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < 2) {
      FUN_1030_0ace(CONCAT22(param_3,param_2),
                    (*(int *)(param_2 + 0x10) - *(int *)(param_2 + 0x14)) + 2);
    }
    iVar3 = *(int *)*(undefined4 *)(param_2 + 0x10);
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 2;
    FUN_1028_c906(iVar1,uVar4,-1,iVar3);
    for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 8); iVar3 = iVar3 + 1) {
      uVar5 = *(undefined2 *)(iVar1 + 6);
      puVar2 = (undefined2 *)(*(int *)(iVar1 + 4) + iVar3 * 4);
      local_6 = (undefined2 *)CONCAT22(uVar5,puVar2);
      puVar6 = FUN_1030_0dea(param_2,param_3,0);
      *local_6 = (undefined4 *)puVar6;
      puVar2[1] = (int)((ulong)puVar6 >> 0x10);
    }
  }
  return;
}


