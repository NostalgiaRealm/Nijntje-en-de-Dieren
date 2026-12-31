
/* ==== FUN_1030_3ba4 @ 1030:3ba4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_3ba4(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1030:3ba4-1030:3bcf
 */

undefined2 * __stdcall16far FUN_1030_3ba4(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1030_367e(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


