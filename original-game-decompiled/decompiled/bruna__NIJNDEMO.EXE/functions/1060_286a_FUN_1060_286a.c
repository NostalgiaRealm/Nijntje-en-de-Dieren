
/* ==== FUN_1060_286a @ 1060:286a ==== 
 * signature: undefined __stdcall16far FUN_1060_286a(void)
 * body: 1060:286a-1060:289b
 */

void __stdcall16far FUN_1060_286a(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1060_283e(iVar1,uVar2);
  FUN_1060_289c(iVar1,uVar2,param_2,param_3);
  *(undefined2 *)(iVar1 + 8) = param_2;
  *(undefined2 *)(iVar1 + 10) = param_3;
  return;
}


