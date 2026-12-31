
/* ==== FUN_1030_3711 @ 1030:3711 ==== 
 * signature: undefined __stdcall16far FUN_1030_3711(void)
 * body: 1030:3711-1030:372b
 */

void __stdcall16far FUN_1030_3711(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  
  *(undefined1 *)((int)(undefined4 *)param_1 + 0x93) = param_2;
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  return;
}


