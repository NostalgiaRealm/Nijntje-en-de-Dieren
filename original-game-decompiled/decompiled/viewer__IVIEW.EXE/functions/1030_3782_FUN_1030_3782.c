
/* ==== FUN_1030_3782 @ 1030:3782 ==== 
 * signature: undefined __stdcall16far FUN_1030_3782(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1030:3782-1030:37d1
 */

void __stdcall16far
FUN_1030_3782(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(param_4,param_3);
  FUN_1028_8744(param_3 + 3,param_4);
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  *local_6 = *(undefined2 *)(param_1 + 0xc);
  param_3[1] = uVar1;
  *(undefined2 *)(param_1 + 0xc) = param_3;
  *(undefined2 *)(param_1 + 0xe) = param_4;
  *(int *)(param_1 + 10) = *(int *)(param_1 + 10) + -1;
  return;
}


