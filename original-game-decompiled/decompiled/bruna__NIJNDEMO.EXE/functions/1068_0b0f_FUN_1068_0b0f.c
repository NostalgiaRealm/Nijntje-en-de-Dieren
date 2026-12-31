
/* ==== FUN_1068_0b0f @ 1068:0b0f ==== 
 * signature: undefined __stdcall16far FUN_1068_0b0f(void)
 * body: 1068:0b0f-1068:0b3b
 */

int * __stdcall16far FUN_1068_0b0f(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_1068_2521(param_1 + 2);
  *piVar1 = param_1 + 2;
  return (int *)piVar1 + 1;
}


