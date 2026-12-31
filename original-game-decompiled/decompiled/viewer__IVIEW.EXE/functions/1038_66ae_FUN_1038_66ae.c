
/* ==== FUN_1038_66ae @ 1038:66ae ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_66ae(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1038:66ae-1038:66d9
 */

undefined2 * __stdcall16far FUN_1038_66ae(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1038_61a4(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


