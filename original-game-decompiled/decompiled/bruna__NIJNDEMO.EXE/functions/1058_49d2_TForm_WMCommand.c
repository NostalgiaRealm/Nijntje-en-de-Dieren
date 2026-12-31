
/* ==== TForm_WMCommand @ 1058:49d2 ==== 
 * signature: undefined __stdcall16far TForm_WMCommand(void)
 * body: 1058:49d2-1058:4a22
 */

void __stdcall16far TForm_WMCommand(undefined4 param_1,undefined4 param_2)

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
  if (((*(int *)(iVar2 + 4) == 0) && (*(int *)(iVar3 + 0x100) != 0 || *(int *)(iVar3 + 0x102) != 0))
     && (cVar1 = FUN_1048_19fd((int)*(undefined4 *)(iVar3 + 0x100),
                               (int)((ulong)*(undefined4 *)(iVar3 + 0x100) >> 0x10),
                               *(undefined2 *)(iVar2 + 2)), cVar1 != '\0')) {
    return;
  }
  TWinControl_WMCommand(iVar3,uVar5,iVar2,uVar4);
  return;
}


