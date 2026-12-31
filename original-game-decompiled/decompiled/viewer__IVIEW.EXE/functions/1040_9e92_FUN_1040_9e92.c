
/* ==== FUN_1040_9e92 @ 1040:9e92 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_9e92(undefined2 * param_1, int param_2, byte param_3)
 * body: 1040:9e92-1040:9ebb
 */

undefined2 * __stdcall16far FUN_1040_9e92(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1030_7a1c(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


