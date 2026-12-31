
/* ==== TCustomCheckBox_virtual_58 @ 1038:30b2 ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_virtual_58(void)
 * body: 1038:30b2-1038:3119
 */

void __stdcall16far TCustomCheckBox_virtual_58(undefined4 param_1,undefined4 param_2)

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
  iVar4 = (int)param_1;
  TWinControl_virtual_58(iVar4,uVar6,iVar3,uVar5);
  FUN_1050_3a83(iVar4,uVar6,0x2c8,0x1070,iVar3,uVar5);
  iVar4 = *(char *)(iVar4 + 0xda) * 4;
  uVar1 = *(uint *)(iVar4 + 0x2c2);
  uVar2 = *(uint *)(iVar3 + 6);
  *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 5 | *(uint *)(iVar4 + 0x2c0);
  *(uint *)(iVar3 + 6) = uVar2 | uVar1;
  return;
}


