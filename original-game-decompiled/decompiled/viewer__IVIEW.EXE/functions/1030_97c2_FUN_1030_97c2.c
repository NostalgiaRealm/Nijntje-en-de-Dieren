
/* ==== FUN_1030_97c2 @ 1030:97c2 ==== 
 * signature: undefined __stdcall16far FUN_1030_97c2(int param_1, undefined2 param_2, int * param_3, undefined2 param_4, int param_5)
 * body: 1030:97c2-1030:986d
 */

void __stdcall16far
FUN_1030_97c2(int param_1,undefined2 param_2,int *param_3,undefined2 param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  
  SETRECTEMPTY();
  FUN_1030_86d4(param_1,param_2,&local_10,unaff_SS);
  iVar4 = *(int *)(param_1 + 0x2c);
  uVar1 = *(undefined2 *)(param_1 + 0x2e);
  for (iVar3 = 0; iVar3 < param_5; iVar3 = iVar3 + 1) {
    if ((*(byte *)(iVar4 + 2) & 1) == 0) {
      iVar2 = *(int *)(param_1 + 0x32);
    }
    else {
      iVar2 = *(int *)(iVar4 + 4);
    }
    local_10 = local_10 + iVar2 + -1;
    iVar4 = iVar4 + 6;
  }
  if ((*(byte *)(iVar4 + 2) & 1) == 0) {
    iVar4 = *(int *)(param_1 + 0x32);
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  *param_3 = local_10;
  param_3[2] = local_10 + iVar4;
  param_3[1] = local_e;
  param_3[3] = local_e + *(int *)(param_1 + 0x34);
  return;
}


