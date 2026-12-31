
/* ==== FUN_1040_d136 @ 1040:d136 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_d136(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1040:d136-1040:d15f
 */

undefined2 * __stdcall16far FUN_1040_d136(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1028_1c28((undefined2 *)CONCAT22(param_2,param_1));
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


