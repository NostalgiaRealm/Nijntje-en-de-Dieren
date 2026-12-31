
/* ==== FUN_1040_d3bc @ 1040:d3bc ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_d3bc(undefined2 * param_1, int param_2, byte param_3)
 * body: 1040:d3bc-1040:d405
 */

undefined2 * __stdcall16far FUN_1040_d3bc(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1038_4d42(param_1 + 0x22,param_2);
  FUN_1030_7a1c(param_1 + 0x14,param_2);
  FUN_1028_add4(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


