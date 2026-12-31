
/* ==== FUN_1008_782e @ 1008:782e ==== 
 * signature: undefined __cdecl16far FUN_1008_782e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int * param_5)
 * body: 1008:782e-1008:7878
 */

void __cdecl16far
FUN_1008_782e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int *param_5)

{
  undefined2 *puVar1;
  int *in_stack_00000016;
  undefined2 in_stack_00000018;
  
  puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x13c) + 10);
  (*(code *)*puVar1)();
  *in_stack_00000016 = *in_stack_00000016 + 1;
  *param_5 = *param_5 + 1;
  return;
}


