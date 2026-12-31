
/* ==== THintWindow_virtual_58 @ 1050:6914 ==== 
 * signature: undefined __stdcall16far THintWindow_virtual_58(void)
 * body: 1050:6914-1050:6944
 */

void __stdcall16far THintWindow_virtual_58(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  TWinControl_virtual_58((int)param_1,(int)((ulong)param_1 >> 0x10),iVar1,uVar2);
  *(undefined2 *)(iVar1 + 4) = 0;
  *(undefined2 *)(iVar1 + 6) = 0x8880;
  *(uint *)(iVar1 + 0x1a) = *(uint *)(iVar1 + 0x1a) | 0x800;
  return;
}


