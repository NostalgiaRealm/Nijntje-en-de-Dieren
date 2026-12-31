
/* ==== TBitmapImage_virtual_00 @ 1040:53f3 ==== 
 * signature: undefined __stdcall16far TBitmapImage_virtual_00(void)
 * body: 1040:53f3-1040:5438
 */

void __stdcall16far TBitmapImage_virtual_00(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 10) != 0) {
    FUN_1040_5191(*(undefined2 *)(iVar1 + 10));
    unaff_CS = 0x1340;
    DELETEOBJECT();
  }
  if (*(int *)(iVar1 + 0xc) != 0) {
    DELETEOBJECT(unaff_CS,*(undefined2 *)(iVar1 + 0xc));
  }
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 0xc) = 0;
  return;
}


