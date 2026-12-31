
/* ==== FUN_1060_222c @ 1060:222c ==== 
 * signature: undefined __stdcall16far FUN_1060_222c(void)
 * body: 1060:222c-1060:2251
 */

undefined4 __stdcall16far FUN_1060_222c(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 8);
  uVar2 = (*(code *)*puVar1)();
  return uVar2;
}


