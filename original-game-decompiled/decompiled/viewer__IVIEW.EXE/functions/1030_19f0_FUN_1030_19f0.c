
/* ==== FUN_1030_19f0 @ 1030:19f0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_19f0(undefined2 * param_1, int param_2, byte param_3)
 * body: 1030:19f0-1030:1a2a
 */

undefined2 * __stdcall16far FUN_1030_19f0(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1028_876c((int *)CONCAT22(param_2,param_1 + 0x39));
  FUN_1028_add4(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


