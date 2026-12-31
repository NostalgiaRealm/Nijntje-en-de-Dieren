
/* ==== TCustomCheckBox_virtual_7c @ 1038:2fa1 ==== 
 * signature: undefined __stdcall16far TCustomCheckBox_virtual_7c(void)
 * body: 1038:2fa1-1038:2ff6
 */

void __stdcall16far TCustomCheckBox_virtual_7c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = *(char *)(iVar2 + 0xdc);
  if (cVar1 == '\0') {
    if (*(char *)(iVar2 + 0xdb) == '\0') {
      FUN_1038_305d(iVar2,uVar3,1);
    }
    else {
      FUN_1038_305d(iVar2,uVar3,2);
    }
  }
  else if (cVar1 == '\x01') {
    FUN_1038_305d(iVar2,uVar3,0);
  }
  else if (cVar1 == '\x02') {
    FUN_1038_305d(iVar2,uVar3,1);
  }
  return;
}


