
/* ==== FUN_1030_36af @ 1030:36af ==== 
 * signature: undefined __stdcall16far FUN_1030_36af(void)
 * body: 1030:36af-1030:36cd
 */

void __stdcall16far FUN_1030_36af(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined1 *)(iVar1 + 0x92) = param_2;
  FUN_1030_372c(iVar1,uVar2,iVar1,uVar2);
  return;
}


