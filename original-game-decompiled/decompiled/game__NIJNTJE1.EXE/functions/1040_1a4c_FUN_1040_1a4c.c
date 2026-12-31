
/* ==== FUN_1040_1a4c @ 1040:1a4c ==== 
 * signature: undefined __stdcall16far FUN_1040_1a4c(undefined4 * param_1, undefined1 param_2)
 * body: 1040:1a4c-1040:1a70
 */

void __stdcall16far FUN_1040_1a4c(undefined4 *param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  
  *(undefined1 *)((undefined4 *)param_1 + 0x37) = param_2;
  FUN_1058_36ac(param_1);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1058,param_1);
  return;
}


