
/* ==== FUN_1038_0242 @ 1038:0242 ==== 
 * signature: undefined __stdcall16far FUN_1038_0242(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1038:0242-1038:027c
 */

void __stdcall16far
FUN_1038_0242(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined2 *)((int)param_1 + 10) = param_4;
  *(undefined2 *)(param_1 + 3) = param_3;
  if (*(int *)((int)param_1 + 6) != 0) {
    FUN_1038_11a4((int)param_1,param_2,1);
    FUN_1038_0506((undefined4 *)CONCAT22(param_2,param_1));
  }
  return;
}


