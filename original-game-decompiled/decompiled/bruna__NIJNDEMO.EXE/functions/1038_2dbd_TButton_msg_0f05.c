
/* ==== TButton_msg_0f05 @ 1038:2dbd ==== 
 * signature: undefined __stdcall16far TButton_msg_0f05(void)
 * body: 1038:2dbd-1038:2e44
 */

void __stdcall16far TButton_msg_0f05(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  iVar3 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if ((((*(int *)(iVar2 + 2) == 0xd) && (*(char *)(iVar3 + 0xdc) != '\0')) ||
      ((*(int *)(iVar2 + 2) == 0x1b && (*(char *)(iVar3 + 0xdb) != '\0')))) &&
     ((cVar1 = FUN_1058_1662(*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6)), cVar1 == '\0'
      && (cVar1 = FUN_1050_60b7(iVar3,uVar5), cVar1 != '\0')))) {
    FUN_1068_3993(0x1050,iVar3,uVar5);
    *(undefined2 *)(iVar2 + 8) = 1;
    *(undefined2 *)(iVar2 + 10) = 0;
    return;
  }
  TWinControl_msg_0f05(iVar3,uVar5,iVar2,uVar4);
  return;
}


