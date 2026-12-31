
/* ==== FUN_1030_c354 @ 1030:c354 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_c354(undefined4 * param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined4 * param_5, int param_6)
 * body: 1030:c354-1030:c381
 */

undefined2 __stdcall16far
FUN_1030_c354(undefined4 *param_1,int param_2,undefined2 param_3,undefined2 param_4,
             undefined4 *param_5,int param_6)

{
  undefined2 uVar1;
  
  if (((param_1 == param_5) && (param_2 == param_6)) && (*(int *)(param_1 + 0xe) == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_1028_8f02(param_1,param_2);
  }
  return uVar1;
}


