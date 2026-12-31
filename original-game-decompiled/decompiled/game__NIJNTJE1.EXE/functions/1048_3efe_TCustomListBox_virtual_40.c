
/* ==== TCustomListBox_virtual_40 @ 1048:3efe ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_40(undefined4 * param_1, uint * param_2)
 * body: 1048:3efe-1048:3f79
 */

void __stdcall16far TCustomListBox_virtual_40(undefined4 *param_1,uint *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = (int)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((((*(byte *)(puVar2 + 6) & 0x10) == 0) &&
      (((*param_2 == 0x201 || (*param_2 == 0x203)) &&
       (uVar1 = FUN_1058_2449((int)puVar2,iVar3), (char)uVar1 == '\0')))) &&
     (*(char *)((int)puVar2 + 0x2e) == '\x01')) {
    uVar1 = FUN_1058_433a(param_1,param_2);
    if ((char)uVar1 == '\0') {
      *(byte *)(puVar2 + 10) = *(byte *)(puVar2 + 10) | 1;
      FUN_1070_3a0c(0x1058,param_1,(int *)param_2);
    }
  }
  else {
    TWinControl_virtual_40(param_1,param_2);
  }
  return;
}


