
/* ==== TWinControl_virtual_6c @ 1058:3575 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_6c(void)
 * body: 1058:3575-1058:35d0
 */

void __stdcall16far TWinControl_virtual_6c(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_1058_351d((int)&stack0xfffe);
  if ((char)uVar1 == '\0') {
    FUN_1058_35dc();
    return;
  }
  puVar2 = (undefined4 *)FUN_1070_3924(0x2a3,0x1068,'\x01');
  uVar1 = DAT_1078_0c6c;
  DAT_1078_0c6c = &stack0xfff2;
  FUN_1058_339a((int)&stack0xfffe,'\x01');
  FUN_1058_339a((int)&stack0xfffe,'\x02');
  FUN_1058_339a((int)&stack0xfffe,'\x03');
  FUN_1058_339a((int)&stack0xfffe,'\x04');
  FUN_1058_339a((int)&stack0xfffe,'\x05');
  DAT_1078_0c6c = (undefined1 *)uVar1;
  FUN_1070_3953(puVar2);
  return;
}


