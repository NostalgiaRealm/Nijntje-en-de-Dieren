
/* ==== TTabbedNotebook_virtual_58 @ 1010:1fb3 ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_virtual_58(void)
 * body: 1010:1fb3-1010:1fe2
 */

void __stdcall16far TTabbedNotebook_virtual_58(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  TWinControl_virtual_58((int)param_1,(int)((ulong)param_1 >> 0x10),iVar2,uVar3);
  uVar1 = *(uint *)(iVar2 + 6);
  *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 4);
  *(uint *)(iVar2 + 6) = uVar1 | 0x200;
  return;
}


