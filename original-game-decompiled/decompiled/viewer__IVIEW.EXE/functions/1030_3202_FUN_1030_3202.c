
/* ==== FUN_1030_3202 @ 1030:3202 ==== 
 * signature: undefined __stdcall16far FUN_1030_3202(int param_1, undefined2 param_2)
 * body: 1030:3202-1030:3255
 */

void __stdcall16far FUN_1030_3202(int param_1,undefined2 param_2)

{
  FUN_1040_2ba0(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  FUN_1028_d25c((undefined2 *)*(undefined2 *)(param_1 + 0x10),*(int *)(param_1 + 0x12));
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  return;
}


