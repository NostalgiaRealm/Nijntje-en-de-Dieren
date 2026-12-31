
/* ==== TForm_virtual_64 @ 1058:3e54 ==== 
 * signature: undefined __stdcall16far TForm_virtual_64(void)
 * body: 1058:3e54-1058:3e9f
 */

void __stdcall16far TForm_virtual_64(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(byte *)(iVar2 + 0xf5) & 0x10) == 0) {
    TWinControl_virtual_64(iVar2,uVar3);
  }
  else {
    uVar4 = 0x221;
    uVar1 = FUN_1050_61ac(iVar2,uVar3);
    SENDMESSAGE(0x1050,0,0,uVar1,uVar4);
  }
  *(undefined2 *)(iVar2 + 0x10e) = 0;
  return;
}


