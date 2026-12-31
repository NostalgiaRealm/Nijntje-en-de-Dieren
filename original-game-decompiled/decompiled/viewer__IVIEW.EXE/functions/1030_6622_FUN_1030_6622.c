
/* ==== FUN_1030_6622 @ 1030:6622 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_6622(undefined2 * param_1, int param_2, byte param_3)
 * body: 1030:6622-1030:664d
 */

undefined2 * __stdcall16far FUN_1030_6622(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1030_4b1e(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


