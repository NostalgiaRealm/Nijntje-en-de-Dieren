
/* ==== FUN_1030_34bc @ 1030:34bc ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_34bc(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1030:34bc-1030:34e7
 */

undefined2 * __stdcall16far FUN_1030_34bc(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1030_3256(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


