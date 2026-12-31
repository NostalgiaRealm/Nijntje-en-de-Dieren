
/* ==== FUN_1030_664e @ 1030:664e ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_664e(undefined2 * param_1, uint param_2)
 * body: 1030:664e-1030:666b
 */

undefined2 * __stdcall16far FUN_1030_664e(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1030_6688(param_1,param_2);
  }
  return puVar1;
}


