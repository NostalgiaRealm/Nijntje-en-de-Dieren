
/* ==== FUN_1040_cf7a @ 1040:cf7a ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_cf7a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1040:cf7a-1040:cfe3
 */

undefined2 * __stdcall16far FUN_1040_cf7a(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1028_876c((int *)CONCAT22(param_2,param_1 + 0x20));
  FUN_1028_876c((int *)CONCAT22(param_2,param_1 + 0x1c));
  FUN_1028_876c((int *)CONCAT22(param_2,param_1 + 0x18));
  FUN_1028_876c((int *)CONCAT22(param_2,param_1 + 0x14));
  FUN_1028_add4(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


