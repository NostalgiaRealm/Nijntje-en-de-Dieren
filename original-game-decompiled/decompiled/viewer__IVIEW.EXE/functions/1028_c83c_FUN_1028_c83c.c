
/* ==== FUN_1028_c83c @ 1028:c83c ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_c83c(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1028:c83c-1028:c867
 */

undefined2 * __stdcall16far FUN_1028_c83c(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1028_c5c2(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


