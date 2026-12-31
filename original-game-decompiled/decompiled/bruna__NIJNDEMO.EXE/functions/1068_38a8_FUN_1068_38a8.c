
/* ==== FUN_1068_38a8 @ 1068:38a8 ==== 
 * signature: undefined __stdcall16far FUN_1068_38a8(void)
 * body: 1068:38a8-1068:38c2
 */

void __stdcall16far FUN_1068_38a8(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  if ((int)((ulong)param_1 >> 0x10) != 0 || (undefined4 *)param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + -4);
    (*(code *)*puVar1)();
  }
  return;
}


