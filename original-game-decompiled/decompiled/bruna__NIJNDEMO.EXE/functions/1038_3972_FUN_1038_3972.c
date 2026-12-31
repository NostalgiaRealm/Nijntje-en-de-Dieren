
/* ==== FUN_1038_3972 @ 1038:3972 ==== 
 * signature: undefined __stdcall16far FUN_1038_3972(void)
 * body: 1038:3972-1038:39c7
 */

void __stdcall16far FUN_1038_3972(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0xe1) != param_2) {
    if ((*(int *)(iVar2 + 0xe1) == 0) || (param_2 == 0)) {
      *(int *)(iVar2 + 0xe1) = param_2;
      FUN_1050_400d(iVar2,uVar3);
    }
    else {
      *(int *)(iVar2 + 0xe1) = param_2;
      cVar1 = FUN_1050_63ed(iVar2,uVar3);
      if (cVar1 != '\0') {
        FUN_1038_3936(iVar2,uVar3);
      }
    }
  }
  return;
}


