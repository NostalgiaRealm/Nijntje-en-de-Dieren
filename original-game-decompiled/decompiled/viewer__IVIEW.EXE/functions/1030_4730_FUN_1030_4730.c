
/* ==== FUN_1030_4730 @ 1030:4730 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_4730(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1030:4730-1030:475b
 */

undefined2 * __stdcall16far FUN_1030_4730(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1030_4326(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


