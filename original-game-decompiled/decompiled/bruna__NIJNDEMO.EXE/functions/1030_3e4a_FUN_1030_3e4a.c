
/* ==== FUN_1030_3e4a @ 1030:3e4a ==== 
 * signature: undefined __stdcall16far FUN_1030_3e4a(void)
 * body: 1030:3e4a-1030:3e64
 */

void __stdcall16far FUN_1030_3e4a(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  
  *(undefined1 *)((undefined4 *)param_1 + 0x3b) = param_2;
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return;
}


