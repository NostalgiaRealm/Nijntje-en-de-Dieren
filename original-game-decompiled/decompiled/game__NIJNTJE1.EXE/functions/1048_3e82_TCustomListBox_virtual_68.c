
/* ==== TCustomListBox_virtual_68 @ 1048:3e82 ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_68(undefined4 * param_1)
 * body: 1048:3e82-1048:3efd
 */

void __stdcall16far TCustomListBox_virtual_68(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  puVar2 = (undefined4 *)puVar4[0x36];
  uVar7 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar5 = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
  iVar3 = (*(code *)*puVar1)();
  if (0 < iVar3) {
    uVar8 = FUN_1068_1be2(&UNK_1068_03c9,'\x01');
    *(undefined2 *)((int)puVar4 + 0xea) = (int)uVar8;
    *(int *)(puVar4 + 0x3b) = (int)((ulong)uVar8 >> 0x10);
    puVar2 = (undefined4 *)*(undefined4 *)((int)puVar4 + 0xea);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    (*(code *)*puVar1)(0x1068,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                       *(undefined2 *)(puVar4 + 0x36),(char)*(undefined2 *)((int)puVar4 + 0xda),
                       puVar5,uVar7);
    uVar7 = FUN_1048_3b9f(param_1);
    *(undefined2 *)((int)puVar4 + 0xee) = uVar7;
    uVar7 = FUN_1048_39c8(param_1);
    *(undefined2 *)(puVar4 + 0x3c) = uVar7;
  }
  TWinControl_virtual_68(param_1);
  return;
}


