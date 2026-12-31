
/* ==== FUN_1068_3821 @ 1068:3821 ==== 
 * signature: undefined __stdcall16far FUN_1068_3821(void)
 * body: 1068:3821-1068:3834
 */

void __stdcall16far FUN_1068_3821(undefined1 param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)param_3;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    puVar1 = puVar2;
    puVar2 = puVar2 + 1;
    *puVar1 = param_1;
  }
  return;
}


