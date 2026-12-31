
/* ==== FUN_1038_7f86 @ 1038:7f86 ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_7f86(undefined2 * param_1, int param_2, byte param_3)
 * body: 1038:7f86-1038:7fb1
 */

undefined2 * __stdcall16far FUN_1038_7f86(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1038_7244(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


