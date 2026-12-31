
/* ==== FUN_1030_3968 @ 1030:3968 ==== 
 * signature: undefined __stdcall16far FUN_1030_3968(int param_1, undefined2 param_2, int * param_3, int * param_4, undefined2 param_5, int * param_6)
 * body: 1030:3968-1030:3a3b
 */

void __stdcall16far
FUN_1030_3968(int param_1,undefined2 param_2,int *param_3,int *param_4,undefined2 param_5,
             int *param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iStack_8;
  int local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_6 >> 0x10);
  piVar2 = (int *)*param_6;
  iStack_8 = ((int *)param_6)[1];
  if ((piVar2 == (int *)0xffff) && (iStack_8 == -1)) {
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 8); uVar3 = uVar3 + 1) {
      uVar6 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      piVar4 = (int *)((int)*(undefined4 *)(param_1 + 4) + uVar3 * 4);
      piVar2 = (int *)*piVar4;
      iStack_8 = piVar4[1];
      if (iStack_8 != 0 || piVar2 != (int *)0x0) break;
    }
  }
  local_6 = *piVar2;
  local_4 = piVar2[1];
  if (local_4 == 0 && local_6 == 0) {
    uVar3 = piVar2[2];
    do {
      uVar3 = uVar3 + 1;
      if (*(uint *)(param_1 + 8) <= uVar3) break;
      uVar6 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      piVar4 = (int *)((int)*(undefined4 *)(param_1 + 4) + uVar3 * 4);
      local_6 = *piVar4;
      local_4 = piVar4[1];
    } while (local_4 == 0 && local_6 == 0);
  }
  *param_6 = local_6;
  ((int *)param_6)[1] = local_4;
  FUN_1028_8894(param_4,param_5,piVar2 + 3,iStack_8);
  iVar1 = piVar2[8];
  *param_3 = piVar2[7];
  ((int *)param_3)[1] = iVar1;
  return;
}


