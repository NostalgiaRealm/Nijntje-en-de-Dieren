
/* ==== TfrmMenu_HotImage2MouseUp @ 1008:3aa2 ==== 
 * signature: undefined __stdcall16far TfrmMenu_HotImage2MouseUp(undefined2 param_1, undefined2 param_2)
 * body: 1008:3aa2-1008:3b2f
 */

void __stdcall16far TfrmMenu_HotImage2MouseUp(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  char in_stack_0000000e;
  
  FUN_1070_288e();
  FUN_1028_3d94();
  if (((DAT_1078_163c != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1637 == '\0')) {
    DAT_1078_1496 =
         (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1010_0022,'\x01',param_1,param_2);
    if (DAT_1078_1625 != '\0') {
      uVar1 = FUN_1058_626c(DAT_1078_1496);
      SETSYSMODALWINDOW(0x1058,uVar1);
    }
    FUN_1060_5743(DAT_1078_1496);
    FUN_1070_3953(DAT_1078_1496);
    if (DAT_1078_1625 != '\0') {
      uVar1 = FUN_1058_626c(DAT_1078_1490);
      SETSYSMODALWINDOW(0x1058,uVar1);
    }
  }
  return;
}


