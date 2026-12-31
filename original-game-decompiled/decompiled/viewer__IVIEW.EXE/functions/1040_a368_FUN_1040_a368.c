
/* ==== FUN_1040_a368 @ 1040:a368 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_a368(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1040:a368-1040:a391
 */

undefined4 * __stdcall16far FUN_1040_a368(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_5646((undefined4 *)CONCAT22(param_2,param_1));
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


