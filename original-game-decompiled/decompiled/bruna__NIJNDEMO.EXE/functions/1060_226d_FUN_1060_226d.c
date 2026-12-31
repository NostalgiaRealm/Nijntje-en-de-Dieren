
/* ==== FUN_1060_226d @ 1060:226d ==== 
 * signature: undefined __stdcall16far FUN_1060_226d(void)
 * body: 1060:226d-1060:22be
 */

undefined4 __stdcall16far FUN_1060_226d(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 8);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_1 + 8);
  uVar2 = (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_1 + 8);
  (*(code *)*puVar1)();
  return uVar2;
}


