
/* ==== TWinControl_virtual_6c @ 1050:3575 ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_6c(void)
 * body: 1050:3575-1050:35d0
 */

void __stdcall16far TWinControl_virtual_6c(void)

{
  undefined2 uVar1;
  char cVar2;
  
  cVar2 = FUN_1050_351d();
  if (cVar2 == '\0') {
    FUN_1050_35dc();
    return;
  }
  FUN_1068_3879();
  uVar1 = DAT_1070_0bbe;
  DAT_1070_0bbe = &stack0xfff2;
  FUN_1050_339a(&stack0xfffe,1);
  FUN_1050_339a(&stack0xfffe,2);
  FUN_1050_339a(&stack0xfffe,3);
  FUN_1050_339a(&stack0xfffe,4);
  FUN_1050_339a(&stack0xfffe,5);
  DAT_1070_0bbe = (undefined1 *)uVar1;
  FUN_1068_38a8();
  return;
}


