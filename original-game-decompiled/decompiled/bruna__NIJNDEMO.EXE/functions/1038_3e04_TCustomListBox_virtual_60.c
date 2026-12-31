
/* ==== TCustomListBox_virtual_60 @ 1038:3e04 ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_60(void)
 * body: 1038:3e04-1038:3e81
 */

void __stdcall16far TCustomListBox_virtual_60(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TWinControl_virtual_60(iVar3,uVar4);
  FUN_1038_3936(iVar3,uVar4);
  if (*(int *)(iVar3 + 0xea) != 0 || *(int *)(iVar3 + 0xec) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0xd8);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    (*(code *)*puVar1)(0x1038,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                       *(undefined2 *)(iVar3 + 0xea),*(undefined2 *)(iVar3 + 0xec));
    FUN_1038_3be9(iVar3,uVar4,*(undefined2 *)(iVar3 + 0xee));
    FUN_1038_39ef(iVar3,uVar4,*(undefined2 *)(iVar3 + 0xf0));
    FUN_1068_38a8((int)*(undefined4 *)(iVar3 + 0xea),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0xea) >> 0x10));
    *(undefined2 *)(iVar3 + 0xea) = 0;
    *(undefined2 *)(iVar3 + 0xec) = 0;
  }
  return;
}


