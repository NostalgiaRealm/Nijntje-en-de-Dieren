
/* ==== FUN_1028_b944 @ 1028:b944 ==== 
 * signature: undefined __stdcall16far FUN_1028_b944(undefined4 * param_1, int param_2)
 * body: 1028:b944-1028:b96c
 */

void __stdcall16far FUN_1028_b944(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}


