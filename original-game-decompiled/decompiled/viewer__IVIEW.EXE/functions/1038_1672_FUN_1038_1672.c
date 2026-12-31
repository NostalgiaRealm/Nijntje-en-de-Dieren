
/* ==== FUN_1038_1672 @ 1038:1672 ==== 
 * signature: undefined4 * __stdcall16far FUN_1038_1672(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1038:1672-1038:169d
 */

undefined4 * __stdcall16far FUN_1038_1672(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1038_0202(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


