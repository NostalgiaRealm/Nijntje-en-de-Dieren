
/* ==== TfrmMenu_HotImage2MouseUp @ 1000:3471 ==== 
 * signature: undefined __stdcall16far TfrmMenu_HotImage2MouseUp(void)
 * body: 1000:3471-1000:34ce
 */

void __stdcall16far TfrmMenu_HotImage2MouseUp(undefined2 param_1,undefined2 param_2)

{
  undefined1 extraout_AH;
  char in_stack_0000000e;
  
  FUN_1068_27e3();
  FUN_1008_3f84();
  if (((DAT_1070_142a != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_1424 == '\0')) {
    DAT_1070_1392 = TForm_virtual_2c(0x36c4,0x1000,CONCAT11(extraout_AH,1),param_1,param_2);
    FUN_1058_575a(DAT_1070_1392);
    FUN_1068_38a8((int)DAT_1070_1392,(int)((ulong)DAT_1070_1392 >> 0x10));
  }
  return;
}


