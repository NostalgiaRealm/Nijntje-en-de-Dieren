
/* ==== TCustomListBox_virtual_60 @ 1048:3e04 ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_60(undefined4 * param_1)
 * body: 1048:3e04-1048:3e81
 */

void __stdcall16far TCustomListBox_virtual_60(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  TWinControl_virtual_60(param_1);
  FUN_1048_3936(param_1);
  if (*(int *)((int)puVar3 + 0xea) != 0 || *(int *)(puVar3 + 0x3b) != 0) {
    puVar2 = (undefined4 *)puVar3[0x36];
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    (*(code *)*puVar1)(0x1048,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                       *(undefined2 *)((int)puVar3 + 0xea),*(undefined2 *)(puVar3 + 0x3b));
    FUN_1048_3be9(param_1,*(int *)((int)puVar3 + 0xee));
    FUN_1048_39ef(param_1,*(int *)(puVar3 + 0x3c));
    FUN_1070_3953((undefined4 *)*(undefined4 *)((int)puVar3 + 0xea));
    *(undefined2 *)((int)puVar3 + 0xea) = 0;
    *(undefined2 *)(puVar3 + 0x3b) = 0;
  }
  return;
}


