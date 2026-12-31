
/* ==== FUN_1000_cfc8 @ 1000:cfc8 ==== 
 * signature: undefined __stdcall16far FUN_1000_cfc8(undefined4 * param_1)
 * body: 1000:cfc8-1000:cfdb
 */

void __stdcall16far FUN_1000_cfc8(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0xb4);
  (*(code *)*puVar1)();
  return;
}


