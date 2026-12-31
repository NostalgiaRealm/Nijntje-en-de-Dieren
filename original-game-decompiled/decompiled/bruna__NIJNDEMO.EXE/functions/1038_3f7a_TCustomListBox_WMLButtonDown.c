
/* ==== TCustomListBox_WMLButtonDown @ 1038:3f7a ==== 
 * signature: undefined __stdcall16far TCustomListBox_WMLButtonDown(void)
 * body: 1038:3f7a-1038:4027
 */

void __stdcall16far TCustomListBox_WMLButtonDown(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  bVar1 = FUN_1058_15fe(*(undefined2 *)(iVar4 + 2));
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if ((((*(char *)(iVar5 + 0x2e) == '\x01') && (*(char *)(iVar5 + 0xe7) != '\0')) &&
      (((bVar1 & 1) == 0 || ((bVar1 & 4) != 0)))) &&
     ((iVar3 = FUN_1038_3c37(iVar5,uVar7,1,*(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 6)),
      -1 < iVar3 && (cVar2 = FUN_1038_3aec(iVar5,uVar7,iVar3), cVar2 != '\0')))) {
    FUN_1050_2379(iVar5,uVar7,0);
    return;
  }
  TControl_WMLButtonDown(iVar5,uVar7,iVar4,uVar6);
  if ((*(char *)(iVar5 + 0x2e) == '\x01') &&
     ((*(char *)(iVar5 + 0xe7) == '\0' || (((bVar1 & 4) == 0 && ((bVar1 & 1) == 0)))))) {
    FUN_1050_2379(iVar5,uVar7,0);
  }
  return;
}


