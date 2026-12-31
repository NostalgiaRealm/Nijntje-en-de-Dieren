
/* ==== FUN_1028_6942 @ 1028:6942 ==== 
 * signature: undefined __stdcall16far FUN_1028_6942(undefined4 * param_1)
 * body: 1028:6942-1028:6961
 */

void __stdcall16far FUN_1028_6942(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}


