
/* ==== FUN_1030_4428 @ 1030:4428 ==== 
 * signature: undefined __stdcall16far FUN_1030_4428(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1030:4428-1030:445d
 */

void __stdcall16far
FUN_1030_4428(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  *param_3 = *(undefined2 *)(param_1 + 0xc);
  param_3[1] = uVar1;
  *(undefined2 *)(param_1 + 0xc) = param_3;
  *(undefined2 *)(param_1 + 0xe) = param_4;
  *(int *)(param_1 + 10) = *(int *)(param_1 + 10) + -1;
  return;
}


