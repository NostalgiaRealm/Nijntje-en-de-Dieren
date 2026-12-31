
/* ==== TForm_msg_0f10 @ 1058:38b3 ==== 
 * signature: undefined __stdcall16far TForm_msg_0f10(void)
 * body: 1058:38b3-1058:391b
 */

void __stdcall16far TForm_msg_0f10(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TWinControl_msg_0f10(iVar1,uVar2,param_2,param_3);
  if (*(char *)(iVar1 + 0xa5) == '\0') {
    if ((*(int *)(iVar1 + 0x3a) == -1) && (*(int *)(iVar1 + 0x38) == -0x10)) {
      uVar3 = FUN_1058_3886(iVar1,uVar2);
      FUN_1050_1ed5(iVar1,uVar2,uVar3);
    }
  }
  else {
    uVar3 = FUN_1058_3886(iVar1,uVar2);
    if (((int)((ulong)uVar3 >> 0x10) == *(int *)(iVar1 + 0x3a)) &&
       ((int)uVar3 == *(int *)(iVar1 + 0x38))) {
      FUN_1050_1ed5(iVar1,uVar2,0xfff0,0xffff);
    }
  }
  return;
}


