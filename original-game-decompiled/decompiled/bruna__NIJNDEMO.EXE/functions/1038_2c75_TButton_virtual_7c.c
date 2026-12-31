
/* ==== TButton_virtual_7c @ 1038:2c75 ==== 
 * signature: undefined __stdcall16far TButton_virtual_7c(void)
 * body: 1038:2c75-1038:2ce0
 */

void __stdcall16far TButton_virtual_7c(undefined4 param_1,char param_2)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = (undefined2)param_1;
  cVar1 = FUN_1050_63ed(uVar3,uVar4);
  if (cVar1 != '\0') {
    FUN_1050_61ac(uVar3,uVar4);
    bVar2 = GETWINDOWLONG(0x1050,0xfff0);
    if ((param_2 != '\0') != (bool)(bVar2 & 0xf)) {
      FUN_1050_61ac(uVar3,uVar4);
      SENDMESSAGE(0x1050,1,0,param_2 != '\0',0x404);
    }
  }
  return;
}


