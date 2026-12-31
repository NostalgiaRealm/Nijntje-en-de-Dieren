
/* ==== FUN_1040_9832 @ 1040:9832 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_9832(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1040:9832-1040:9872
 */

undefined2 * __stdcall16far FUN_1040_9832(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1040_74a2((undefined2 *)CONCAT22(param_2,param_1));
  FUN_1040_712a((undefined2 *)CONCAT22(param_2,param_1));
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1 + -4,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1 + -4);
}


