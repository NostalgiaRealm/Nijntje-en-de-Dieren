
/* ==== FUN_1040_1a96 @ 1040:1a96 ==== 
 * signature: undefined __stdcall16far FUN_1040_1a96(undefined4 * param_1, undefined2 param_2)
 * body: 1040:1a96-1040:1aba
 */

void __stdcall16far FUN_1040_1a96(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *(undefined2 *)((int)(undefined4 *)param_1 + 0xde) = param_2;
  FUN_1058_36ac(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1058,param_1);
  return;
}


