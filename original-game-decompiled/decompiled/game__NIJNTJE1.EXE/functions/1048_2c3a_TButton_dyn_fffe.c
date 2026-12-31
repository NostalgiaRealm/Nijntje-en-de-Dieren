
/* ==== TButton_dyn_fffe @ 1048:2c3a ==== 
 * signature: undefined __stdcall16far TButton_dyn_fffe(undefined4 param_1)
 * body: 1048:2c3a-1048:2c74
 */

void __stdcall16far TButton_dyn_fffe(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_1060_170f(param_1);
  iVar1 = (int)((ulong)uVar2 >> 0x10);
  if ((int)uVar2 != 0 || iVar1 != 0) {
    *(undefined2 *)((int)uVar2 + 0x104) = *(undefined2 *)((int)param_1 + 0xde);
  }
  TControl_dyn_fffe(param_1);
  return;
}


