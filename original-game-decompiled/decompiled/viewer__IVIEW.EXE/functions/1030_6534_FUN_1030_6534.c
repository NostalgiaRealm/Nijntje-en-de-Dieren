
/* ==== FUN_1030_6534 @ 1030:6534 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_6534(undefined4 * param_1, undefined2 param_2)
 * body: 1030:6534-1030:6558
 */

undefined2 __stdcall16far FUN_1030_6534(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (*(int *)((int)param_1 + 0x42) == 0 && *(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_1028_8f02(param_1,param_2);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


