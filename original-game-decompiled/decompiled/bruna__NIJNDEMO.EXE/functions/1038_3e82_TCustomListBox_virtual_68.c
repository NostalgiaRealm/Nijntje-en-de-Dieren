
/* ==== TCustomListBox_virtual_68 @ 1038:3e82 ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_68(void)
 * body: 1038:3e82-1038:3efd
 */

void __stdcall16far TCustomListBox_virtual_68(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0xd8);
  uVar7 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar5 = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
  iVar3 = (*(code *)*puVar1)();
  if (0 < iVar3) {
    uVar8 = FUN_1060_1be2(0x3c9,0x1060,1);
    *(undefined2 *)(iVar4 + 0xea) = (int)uVar8;
    *(undefined2 *)(iVar4 + 0xec) = (int)((ulong)uVar8 >> 0x10);
    puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 0xea);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    (*(code *)*puVar1)(0x1060,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                       *(undefined2 *)(iVar4 + 0xd8),*(undefined2 *)(iVar4 + 0xda),puVar5,uVar7);
    uVar7 = FUN_1038_3b9f(iVar4,uVar6);
    *(undefined2 *)(iVar4 + 0xee) = uVar7;
    uVar7 = FUN_1038_39c8(iVar4,uVar6);
    *(undefined2 *)(iVar4 + 0xf0) = uVar7;
  }
  TWinControl_virtual_68(iVar4,uVar6);
  return;
}


