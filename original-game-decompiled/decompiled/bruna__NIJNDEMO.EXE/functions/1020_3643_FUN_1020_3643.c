
/* ==== FUN_1020_3643 @ 1020:3643 ==== 
 * signature: undefined __stdcall16far FUN_1020_3643(void)
 * body: 1020:3643-1020:366b
 */

void __stdcall16far FUN_1020_3643(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 8),(int)((ulong)*(undefined4 *)(iVar1 + 8) >> 0x10));
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  return;
}


