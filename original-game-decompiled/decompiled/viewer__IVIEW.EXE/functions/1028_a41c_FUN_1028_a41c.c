
/* ==== FUN_1028_a41c @ 1028:a41c ==== 
 * signature: undefined __stdcall16far FUN_1028_a41c(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1028:a41c-1028:a448
 */

void __stdcall16far
FUN_1028_a41c(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  if ((param_4 != 0 || param_3 != (undefined4 *)0x0) &&
     (iVar1 = FUN_1028_a3a6(param_3,param_4), iVar1 != 0)) {
    return;
  }
  FUN_1028_8f02(param_1,param_2);
  return;
}


