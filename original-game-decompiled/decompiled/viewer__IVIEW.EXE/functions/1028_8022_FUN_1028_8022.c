
/* ==== FUN_1028_8022 @ 1028:8022 ==== 
 * signature: bool __stdcall16far FUN_1028_8022(undefined4 * param_1, undefined2 param_2)
 * body: 1028:8022-1028:804c
 */

bool __stdcall16far FUN_1028_8022(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  return *(int *)((int)uVar1 + 6) != -1;
}


