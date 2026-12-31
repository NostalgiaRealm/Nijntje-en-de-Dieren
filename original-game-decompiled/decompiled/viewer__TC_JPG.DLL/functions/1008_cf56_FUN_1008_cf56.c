
/* ==== FUN_1008_cf56 @ 1008:cf56 ==== 
 * signature: undefined __cdecl16far FUN_1008_cf56(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:cf56-1008:cf88
 */

void __cdecl16far FUN_1008_cf56(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)((int)*param_1 + 0x14) = 0x33;
  *(undefined2 *)((int)*param_1 + 0x16) = param_3;
  (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  return;
}


