
/* ==== TButtonControl_virtual_40 @ 1038:2b5a ==== 
 * signature: undefined __stdcall16far TButtonControl_virtual_40(void)
 * body: 1038:2b5a-1038:2bd4
 */

void __stdcall16far TButtonControl_virtual_40(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar1 = *param_2;
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if ((iVar1 == 0x201) || (iVar1 == 0x203)) {
    if (((*(byte *)(iVar4 + 0x18) & 0x10) == 0) &&
       (cVar2 = FUN_1050_614b(iVar4,uVar5), cVar2 == '\0')) {
      *(undefined1 *)(iVar4 + 0xd8) = 1;
      uVar3 = FUN_1050_61ac(iVar4,uVar5);
      SETFOCUS(0x1050,uVar3);
      *(undefined1 *)(iVar4 + 0xd8) = 0;
      cVar2 = FUN_1050_614b(iVar4,uVar5);
      if (cVar2 == '\0') {
        return;
      }
    }
  }
  else if ((iVar1 == 0x2111) && (*(char *)(iVar4 + 0xd8) != '\0')) {
    return;
  }
  TWinControl_virtual_40(iVar4,uVar5,(int *)param_2,(int)((ulong)param_2 >> 0x10));
  return;
}


