
/* ==== FUN_1038_1f92 @ 1038:1f92 ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_1f92(undefined2 * param_1, uint param_2)
 * body: 1038:1f92-1038:1faf
 */

undefined2 * __stdcall16far FUN_1038_1f92(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1038_1fcc(param_1,param_2);
  }
  return puVar1;
}


