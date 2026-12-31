
/* ==== FUN_1040_9c00 @ 1040:9c00 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_9c00(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1040:9c00-1040:9c49
 */

undefined2 * __stdcall16far FUN_1040_9c00(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1028_c8ce(param_1 + 0x65,param_2);
  FUN_1030_3d76(param_1 + 0x5a,param_2);
  FUN_1030_2b12(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


