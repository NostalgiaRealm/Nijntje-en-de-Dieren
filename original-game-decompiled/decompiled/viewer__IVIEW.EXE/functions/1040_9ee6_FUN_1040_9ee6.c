
/* ==== FUN_1040_9ee6 @ 1040:9ee6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_9ee6(undefined2 * param_1, int param_2, byte param_3)
 * body: 1040:9ee6-1040:9f0f
 */

undefined2 * __stdcall16far FUN_1040_9ee6(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1030_2512(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


