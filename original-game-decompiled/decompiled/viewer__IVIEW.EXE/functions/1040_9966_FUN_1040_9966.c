
/* ==== FUN_1040_9966 @ 1040:9966 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_9966(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1040:9966-1040:99a6
 */

undefined2 * __stdcall16far FUN_1040_9966(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1040_8f74((undefined2 *)CONCAT22(param_2,param_1));
  FUN_1040_712a((undefined2 *)CONCAT22(param_2,param_1));
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1 + -4,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1 + -4);
}


