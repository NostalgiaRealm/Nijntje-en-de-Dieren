
/* ==== TCustomCheckBox_virtual_60 @ 1038:311a ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_virtual_60(void)
 * body: 1038:311a-1038:3170
 */

void __stdcall16far TCustomCheckBox_virtual_60(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  TWinControl_virtual_60(iVar2,uVar3);
  FUN_1050_61ac(iVar2,uVar3);
  SENDMESSAGE(0x1050,0,0,(int)*(char *)(iVar2 + 0xdc),0x401);
  iVar1 = DAT_1070_08c2;
  if ((*(char *)(iVar2 + 0xa5) != '\0') && (DAT_1070_08c0 != 0 || DAT_1070_08c2 != 0)) {
    *(int *)(iVar2 + 0x8e) = DAT_1070_08c0;
    *(int *)(iVar2 + 0x90) = iVar1;
  }
  return;
}


