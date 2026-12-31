
/* ==== FUN_1040_ca9e @ 1040:ca9e ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_ca9e(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1040:ca9e-1040:cac7
 */

undefined2 * __stdcall16far FUN_1040_ca9e(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1020_c14c((undefined2 *)CONCAT22(param_2,param_1));
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


