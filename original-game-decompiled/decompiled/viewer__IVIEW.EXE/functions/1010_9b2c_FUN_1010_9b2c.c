
/* ==== FUN_1010_9b2c @ 1010:9b2c ==== 
 * signature: undefined __stdcall16far FUN_1010_9b2c(undefined4 * param_1)
 * body: 1010:9b2c-1010:9b6f
 */

void __stdcall16far FUN_1010_9b2c(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  (*(code *)*puVar1)();
  FUN_1010_5254(param_1);
  return;
}


