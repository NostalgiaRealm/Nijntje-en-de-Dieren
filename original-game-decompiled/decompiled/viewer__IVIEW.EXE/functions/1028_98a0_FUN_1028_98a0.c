
/* ==== FUN_1028_98a0 @ 1028:98a0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_98a0(undefined2 * param_1, uint param_2)
 * body: 1028:98a0-1028:98bd
 */

undefined2 * __stdcall16far FUN_1028_98a0(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1028_8d40(param_1,param_2);
  }
  return puVar1;
}


