
/* ==== FUN_1030_0852 @ 1030:0852 ==== 
 * signature: undefined __stdcall16far FUN_1030_0852(int param_1, undefined2 param_2)
 * body: 1030:0852-1030:0877
 */

void __stdcall16far FUN_1030_0852(int param_1,undefined2 param_2)

{
  FUN_1030_0a32(CONCAT22(param_2,param_1));
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  return;
}


