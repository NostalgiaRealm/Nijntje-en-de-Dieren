
/* ==== FUN_1028_86fc @ 1028:86fc ==== 
 * signature: undefined __stdcall16far FUN_1028_86fc(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1028:86fc-1028:8743
 */

void __stdcall16far FUN_1028_86fc(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  if (param_3 == 0) {
    FUN_1028_8672((undefined2 *)param_1,param_2);
  }
  else {
    uVar1 = FUN_1040_2bb2(param_3 + 1);
    *(undefined2 *)param_1 = uVar1;
    *(undefined2 *)((int)param_1 + 2) = in_DX;
    *(undefined1 *)((int)*param_1 + param_3) = 0;
    *(int *)(param_1 + 1) = param_3;
    *(int *)((int)param_1 + 6) = param_3;
  }
  return;
}


