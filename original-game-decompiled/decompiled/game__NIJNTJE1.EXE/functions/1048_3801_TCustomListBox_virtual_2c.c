
/* ==== TCustomListBox_virtual_2c @ 1048:3801 ==== 
 * signature: undefined4 * __stdcall16far TCustomListBox_virtual_2c(undefined4 * param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1048:3801-1048:38e9
 */

undefined4 * __stdcall16far
TCustomListBox_virtual_2c(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  iVar3 = (int)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  TWinControl_virtual_2c(param_1,'\0',param_3,param_4);
  FUN_1058_17bf(param_1);
  FUN_1058_17e1(param_1);
  FUN_1058_643b(param_1,'\x01');
  FUN_1058_1f32(param_1,0);
  *(undefined2 *)((int)puVar1 + 0x26) = 0xb0;
  uVar5 = FUN_1070_3924(0x22e3,0x1048,'\x01');
  *(int *)(puVar1 + 0x36) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xda) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)puVar1[0x36] >> 0x10);
  iVar2 = (int)puVar1[0x36];
  *(int *)(iVar2 + 6) = (int)puVar1;
  *(int *)(iVar2 + 8) = iVar3;
  uVar5 = FUN_1050_178a(&UNK_1058_0096,'\x01');
  *(undefined2 *)((int)puVar1 + 0xdd) = (int)uVar5;
  *(undefined2 *)((int)puVar1 + 0xdf) = (int)((ulong)uVar5 >> 0x10);
  FUN_1058_1364(*(undefined4 *)((int)puVar1 + 0xdd),(int)puVar1,iVar3);
  *(undefined2 *)((int)puVar1 + 0xe3) = 0x10;
  *(undefined1 *)(puVar1 + 0x37) = 1;
  *(undefined1 *)((int)puVar1 + 0xe9) = 1;
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


