
/* ==== FUN_1028_d1e0 @ 1028:d1e0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_d1e0(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1028:d1e0-1028:d20b
 */

undefined2 * __stdcall16far FUN_1028_d1e0(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1028_ce46(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


