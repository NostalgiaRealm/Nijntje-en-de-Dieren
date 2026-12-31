
/* ==== FUN_1020_c9e2 @ 1020:c9e2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_c9e2(undefined2 * param_1, uint param_2)
 * body: 1020:c9e2-1020:c9fb
 */

undefined2 * __stdcall16far FUN_1020_c9e2(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1020_ca12((undefined2 *)CONCAT22(param_2,param_1));
  }
  return puVar1;
}


