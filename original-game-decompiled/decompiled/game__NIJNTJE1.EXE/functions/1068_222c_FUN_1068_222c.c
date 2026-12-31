
/* ==== FUN_1068_222c @ 1068:222c ==== 
 * signature: undefined4 __stdcall16far FUN_1068_222c(undefined4 * param_1)
 * body: 1068:222c-1068:2251
 */

undefined4 __stdcall16far FUN_1068_222c(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 8);
  uVar2 = (*(code *)*puVar1)();
  return uVar2;
}


