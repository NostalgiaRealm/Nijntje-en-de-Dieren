
/* ==== FUN_1040_a40a @ 1040:a40a ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_a40a(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1040:a40a-1040:a433
 */

undefined2 * __stdcall16far FUN_1040_a40a(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_7426((undefined2 *)CONCAT22(param_2,param_1));
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


