
/* ==== FUN_1060_283e @ 1060:283e ==== 
 * signature: undefined __stdcall16far FUN_1060_283e(void)
 * body: 1060:283e-1060:2869
 */

void __stdcall16far FUN_1060_283e(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1060_289c(iVar1,uVar2,0,0);
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0x12) = 0;
  return;
}


