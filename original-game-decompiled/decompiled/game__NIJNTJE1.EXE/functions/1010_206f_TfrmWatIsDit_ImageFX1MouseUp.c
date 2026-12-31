
/* ==== TfrmWatIsDit_ImageFX1MouseUp @ 1010:206f ==== 
 * signature: undefined __stdcall16far TfrmWatIsDit_ImageFX1MouseUp(undefined4 param_1)
 * body: 1010:206f-1010:20af
 */

void __stdcall16far TfrmWatIsDit_ImageFX1MouseUp(undefined4 param_1)

{
  char in_stack_0000000e;
  undefined2 in_stack_00000010;
  undefined2 in_stack_00000012;
  
  FUN_1070_288e();
  FUN_1028_3d94();
  if (((DAT_1078_163c != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1637 == '\0')) {
    DAT_1078_14ae = 1;
    FUN_1010_0b0a(param_1,in_stack_00000010,in_stack_00000012);
  }
  return;
}


