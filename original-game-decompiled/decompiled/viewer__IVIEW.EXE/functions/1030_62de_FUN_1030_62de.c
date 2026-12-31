
/* ==== FUN_1030_62de @ 1030:62de ==== 
 * signature: undefined __stdcall16far FUN_1030_62de(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1030:62de-1030:62f6
 */

void __stdcall16far FUN_1030_62de(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0x4e) = param_3;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  return;
}


