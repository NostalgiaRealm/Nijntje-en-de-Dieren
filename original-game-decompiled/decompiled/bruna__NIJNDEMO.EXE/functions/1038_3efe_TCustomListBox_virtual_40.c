
/* ==== TCustomListBox_virtual_40 @ 1038:3efe ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_40(void)
 * body: 1038:3efe-1038:3f79
 */

void __stdcall16far TCustomListBox_virtual_40(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  piVar3 = (int *)param_2;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if ((((*(byte *)(iVar2 + 0x18) & 0x10) == 0) &&
      (((*param_2 == 0x201 || (*param_2 == 0x203)) &&
       (cVar1 = FUN_1050_2449(iVar2,uVar4), cVar1 == '\0')))) && (*(char *)(iVar2 + 0x2e) == '\x01')
     ) {
    cVar1 = FUN_1050_433a(iVar2,uVar4,piVar3,uVar5);
    if (cVar1 == '\0') {
      *(byte *)(iVar2 + 0x28) = *(byte *)(iVar2 + 0x28) | 1;
      FUN_1068_3961(0x1050,iVar2,uVar4,piVar3,uVar5);
    }
  }
  else {
    TWinControl_virtual_40(iVar2,uVar4,piVar3,uVar5);
  }
  return;
}


