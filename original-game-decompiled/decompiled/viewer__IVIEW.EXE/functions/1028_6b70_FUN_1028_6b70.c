
/* ==== FUN_1028_6b70 @ 1028:6b70 ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_6b70(undefined2 * param_1, uint param_2)
 * body: 1028:6b70-1028:6b89
 */

undefined2 * __stdcall16far FUN_1028_6b70(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1028_6bd0((undefined2 *)CONCAT22(param_2,param_1));
  }
  return puVar1;
}


