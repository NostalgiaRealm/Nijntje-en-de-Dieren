
/* ==== FUN_1040_53b6 @ 1040:53b6 ==== 
 * signature: undefined __stdcall16far FUN_1040_53b6(void)
 * body: 1040:53b6-1040:53f2
 */

void __stdcall16far FUN_1040_53b6(undefined4 *param_1)

{
  if ((undefined4 *)param_1 != (undefined4 *)0x0 || param_1._2_2_ != 0) {
    *(int *)((undefined4 *)param_1 + 1) = *(int *)((undefined4 *)param_1 + 1) + -1;
    if (*(int *)((undefined4 *)param_1 + 1) == 0) {
      FUN_1068_38a8((int)*(undefined4 *)((int)(undefined4 *)param_1 + 6),
                    (int)((ulong)*(undefined4 *)((int)(undefined4 *)param_1 + 6) >> 0x10));
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1068,(undefined4 *)param_1,param_1._2_2_);
      FUN_1068_38a8((undefined4 *)param_1,param_1._2_2_);
    }
  }
  return;
}


