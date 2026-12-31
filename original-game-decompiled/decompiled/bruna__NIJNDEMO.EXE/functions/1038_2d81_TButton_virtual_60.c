
/* ==== TButton_virtual_60 @ 1038:2d81 ==== 
 * signature: undefined __stdcall16far TButton_virtual_60(void)
 * body: 1038:2d81-1038:2d9e
 */

void __stdcall16far TButton_virtual_60(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TWinControl_virtual_60(iVar1,uVar2);
  *(undefined1 *)(iVar1 + 0xdc) = *(undefined1 *)(iVar1 + 0xda);
  return;
}


