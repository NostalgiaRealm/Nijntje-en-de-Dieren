
/* ==== TCustomListBox_virtual_2c @ 1038:3801 ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_2c(void)
 * body: 1038:3801-1038:38e9
 */

undefined4 __stdcall16far
TCustomListBox_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 extraout_AH;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TWinControl_virtual_2c(iVar1,uVar3,0,param_3,param_4);
  FUN_1050_17bf(iVar1,uVar3,0x79);
  FUN_1050_17e1(iVar1,uVar3,0x61);
  FUN_1050_637b(iVar1,uVar3,1);
  FUN_1050_1f32(iVar1,uVar3,0);
  *(undefined2 *)(iVar1 + 0x26) = 0xb0;
  uVar5 = FUN_1068_3879(0x22e3,0x1038,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar1 + 0xd8) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0xda) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xd8) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0xd8);
  *(int *)(iVar2 + 6) = iVar1;
  *(undefined2 *)(iVar2 + 8) = uVar3;
  uVar5 = FUN_1040_178a(0x96,0x1050,1);
  *(undefined2 *)(iVar1 + 0xdd) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0xdf) = (int)((ulong)uVar5 >> 0x10);
  FUN_1050_1364((int)*(undefined4 *)(iVar1 + 0xdd),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xdd) >> 0x10),iVar1,uVar3);
  *(undefined2 *)(iVar1 + 0xe3) = 0x10;
  *(undefined1 *)(iVar1 + 0xdc) = 1;
  *(undefined1 *)(iVar1 + 0xe9) = 1;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


