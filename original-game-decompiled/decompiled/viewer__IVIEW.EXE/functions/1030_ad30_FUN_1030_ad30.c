
/* ==== FUN_1030_ad30 @ 1030:ad30 ==== 
 * signature: undefined __stdcall16far FUN_1030_ad30(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1030:ad30-1030:ad66
 */

void __stdcall16far
FUN_1030_ad30(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  *(undefined2 *)(param_5 * 6 + (int)*(undefined4 *)(param_1 + 0x34) + 2) = param_4;
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x34) + param_5 * 6) = param_3;
  return;
}


