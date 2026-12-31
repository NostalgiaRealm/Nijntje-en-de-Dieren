
/* ==== FUN_1010_399e @ 1010:399e ==== 
 * signature: undefined __stdcall16far FUN_1010_399e(void)
 * body: 1010:399e-1010:39c3
 */

void __stdcall16far FUN_1010_399e(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined1 *)(iVar1 + 0x96) = param_2;
  FUN_1010_3855(iVar1,uVar2,iVar1,uVar2);
  return;
}


