
/* ==== FUN_1040_d18a @ 1040:d18a ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_d18a(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1040:d18a-1040:d1b3
 */

undefined2 * __stdcall16far FUN_1040_d18a(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1028_1fd0((undefined2 *)CONCAT22(param_2,param_1));
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


