
/* ==== FUN_1030_6ab8 @ 1030:6ab8 ==== 
 * signature: undefined __stdcall16far FUN_1030_6ab8(undefined4 * param_1, undefined2 param_2)
 * body: 1030:6ab8-1030:6ae0
 */

void __stdcall16far FUN_1030_6ab8(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x90);
  (*(code *)*puVar1)();
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 1;
  return;
}


