
/* ==== TCustomCheckBox_virtual_60 @ 1048:311a ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_virtual_60(undefined4 * param_1)
 * body: 1048:311a-1048:3170
 */

void __stdcall16far TCustomCheckBox_virtual_60(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  TWinControl_virtual_60(param_1);
  FUN_1058_626c(param_1);
  SENDMESSAGE(0x1058,0,0,(int)*(char *)(puVar2 + 0x37),0x401);
  iVar1 = DAT_1078_0970;
  if ((*(char *)((int)puVar2 + 0xa5) != '\0') && (DAT_1078_096e != 0 || DAT_1078_0970 != 0)) {
    *(int *)((int)puVar2 + 0x8e) = DAT_1078_096e;
    *(int *)(puVar2 + 0x24) = iVar1;
  }
  return;
}


