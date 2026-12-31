
/* ==== FUN_1038_1a28 @ 1038:1a28 ==== 
 * signature: undefined __stdcall16far FUN_1038_1a28(undefined4 param_1, undefined4 * param_2)
 * body: 1038:1a28-1038:1a60
 */

void __stdcall16far FUN_1038_1a28(undefined4 param_1,undefined4 *param_2)

{
  if ((param_2 != (undefined4 *)0x0) && (*(int *)((int)(undefined4 *)param_2 + 0x1e) == 0)) {
    FUN_1068_0fa7((undefined4 *)*(undefined4 *)((int)param_1 + 4),(int)(undefined4 *)param_2,
                  param_2._2_2_);
    FUN_1070_3953(param_2);
  }
  return;
}


