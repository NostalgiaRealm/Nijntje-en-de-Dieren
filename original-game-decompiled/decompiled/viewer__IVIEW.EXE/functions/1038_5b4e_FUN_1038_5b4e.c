
/* ==== FUN_1038_5b4e @ 1038:5b4e ==== 
 * signature: undefined2 __stdcall16far FUN_1038_5b4e(undefined4 * param_1, undefined2 param_2)
 * body: 1038:5b4e-1038:5b80
 */

undefined2 __stdcall16far FUN_1038_5b4e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)();
  FUN_1028_8744((int *)(param_1 + 7),param_2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  return 1;
}


