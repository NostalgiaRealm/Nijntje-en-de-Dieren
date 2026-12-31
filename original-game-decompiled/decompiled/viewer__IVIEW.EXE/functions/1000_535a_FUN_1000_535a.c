
/* ==== FUN_1000_535a @ 1000:535a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_535a(undefined2 * param_1, uint param_2)
 * body: 1000:535a-1000:5373
 */

undefined2 * __stdcall16far FUN_1000_535a(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1000_53a6((undefined2 *)CONCAT22(param_2,param_1));
  }
  return puVar1;
}


