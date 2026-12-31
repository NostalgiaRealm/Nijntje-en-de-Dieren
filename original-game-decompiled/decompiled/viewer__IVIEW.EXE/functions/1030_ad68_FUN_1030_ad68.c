
/* ==== FUN_1030_ad68 @ 1030:ad68 ==== 
 * signature: undefined __stdcall16far FUN_1030_ad68(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1030:ad68-1030:ad9e
 */

void __stdcall16far
FUN_1030_ad68(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  *(undefined2 *)(param_5 * 6 + (int)*(undefined4 *)(param_1 + 0x30) + 2) = param_4;
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x30) + param_5 * 6) = param_3;
  return;
}


