
/* ==== FUN_1050_53b6 @ 1050:53b6 ==== 
 * signature: undefined __stdcall16far FUN_1050_53b6(undefined4 * param_1)
 * body: 1050:53b6-1050:53f2
 */

void __stdcall16far FUN_1050_53b6(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(int *)((undefined4 *)param_1 + 1) = *(int *)((undefined4 *)param_1 + 1) + -1;
    if (*(int *)((undefined4 *)param_1 + 1) == 0) {
      FUN_1070_3953((undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 6));
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
      FUN_1070_3953(param_1);
    }
  }
  return;
}


