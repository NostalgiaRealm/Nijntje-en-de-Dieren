
/* ==== TCustomListBox_WMLButtonDown @ 1048:3f7a ==== 
 * signature: undefined __stdcall16far TCustomListBox_WMLButtonDown(undefined4 * param_1, undefined4 param_2)
 * body: 1048:3f7a-1048:4027
 */

void __stdcall16far TCustomListBox_WMLButtonDown(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  bVar1 = FUN_1060_15fe(*(uint *)(iVar2 + 2));
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if ((((*(char *)((int)puVar3 + 0x2e) == '\x01') && (*(char *)((int)puVar3 + 0xe7) != '\0')) &&
      (((bVar1 & 1) == 0 || ((bVar1 & 4) != 0)))) &&
     ((iVar2 = FUN_1048_3c37(param_1,'\x01',*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6)),
      -1 < iVar2 && (uVar4 = FUN_1048_3aec(param_1,iVar2), (char)uVar4 != '\0')))) {
    FUN_1058_2379(param_1,'\0');
    return;
  }
  TControl_WMLButtonDown(param_1,param_2);
  if ((*(char *)((int)puVar3 + 0x2e) == '\x01') &&
     ((*(char *)((int)puVar3 + 0xe7) == '\0' || (((bVar1 & 4) == 0 && ((bVar1 & 1) == 0)))))) {
    FUN_1058_2379(param_1,'\0');
  }
  return;
}


