
/* ==== FUN_1020_e226 @ 1020:e226 ==== 
 * signature: undefined __stdcall16far FUN_1020_e226(undefined4 * param_1)
 * body: 1020:e226-1020:e245
 */

void __stdcall16far FUN_1020_e226(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}


