
/* ==== FUN_1038_13c0 @ 1038:13c0 ==== 
 * signature: undefined __stdcall16far FUN_1038_13c0(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1038:13c0-1038:13e3
 */

void __stdcall16far
FUN_1038_13c0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined2 *)(param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 0x14) = param_4;
  FUN_1038_133e(CONCAT22(param_2,param_1));
  return;
}


