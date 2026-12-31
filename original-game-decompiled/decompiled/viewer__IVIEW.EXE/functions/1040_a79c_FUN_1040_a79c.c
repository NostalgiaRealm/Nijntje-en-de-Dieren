
/* ==== FUN_1040_a79c @ 1040:a79c ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_a79c(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1040:a79c-1040:a7c5
 */

undefined2 * __stdcall16far FUN_1040_a79c(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1038_4d42(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


