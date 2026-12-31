
/* ==== TCustomPanel_virtual_58 @ 1030:3aad ==== 
 * signature: undefined __stdcall16far TCustomPanel_virtual_58(void)
 * body: 1030:3aad-1030:3b03
 */

void __stdcall16far TCustomPanel_virtual_58(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  TWinControl_virtual_58((int)param_1,uVar6,iVar3,uVar5);
  *(uint *)(iVar3 + 0x1a) = *(uint *)(iVar3 + 0x1a) | 3;
  iVar4 = *(char *)((int)param_1 + 0xe2) * 4;
  uVar1 = *(uint *)(iVar4 + 0x290);
  uVar2 = *(uint *)(iVar3 + 6);
  *(uint *)(iVar3 + 4) = *(uint *)(iVar4 + 0x28e) | *(uint *)(iVar3 + 4);
  *(uint *)(iVar3 + 6) = uVar1 | uVar2;
  return;
}


