
/* ==== FUN_1030_3bd0 @ 1030:3bd0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_3bd0(undefined2 * param_1, uint param_2)
 * body: 1030:3bd0-1030:3bef
 */

undefined2 * __stdcall16far FUN_1030_3bd0(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1030_3c06(param_1,param_2,10);
  }
  return puVar1;
}


