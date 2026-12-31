
/* ==== FUN_1058_246e @ 1058:246e ==== 
 * signature: undefined4 __stdcall16far FUN_1058_246e(undefined4 * param_1)
 * body: 1058:246e-1058:24c0
 */

undefined4 __stdcall16far FUN_1058_246e(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x40);
    (*(code *)*puVar1)();
  }
  return 0;
}


