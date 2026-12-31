
/* ==== FUN_1040_12f8 @ 1040:12f8 ==== 
 * signature: undefined __stdcall16far FUN_1040_12f8(undefined4 * param_1, undefined1 param_2)
 * body: 1040:12f8-1040:1312
 */

void __stdcall16far FUN_1040_12f8(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  
  *(undefined1 *)((int)(undefined4 *)param_1 + 0x93) = param_2;
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return;
}


