
/* ==== FUN_1030_202e @ 1030:202e ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_202e(undefined2 * param_1, int param_2, byte param_3)
 * body: 1030:202e-1030:2059
 */

undefined2 * __stdcall16far FUN_1030_202e(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1028_add4(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


