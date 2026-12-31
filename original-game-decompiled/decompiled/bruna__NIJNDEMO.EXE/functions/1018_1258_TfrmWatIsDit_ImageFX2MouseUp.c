
/* ==== TfrmWatIsDit_ImageFX2MouseUp @ 1018:1258 ==== 
 * signature: undefined __stdcall16far TfrmWatIsDit_ImageFX2MouseUp(void)
 * body: 1018:1258-1018:1298
 */

void __stdcall16far TfrmWatIsDit_ImageFX2MouseUp(undefined4 param_1)

{
  char in_stack_0000000e;
  undefined2 in_stack_00000010;
  undefined2 in_stack_00000012;
  
  FUN_1068_27e3();
  FUN_1008_3f84();
  if (((DAT_1070_142a != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_1424 == '\0')) {
    DAT_1070_13b4 = 2;
    FUN_1018_0369((int)param_1,(int)((ulong)param_1 >> 0x10),in_stack_00000010,in_stack_00000012);
  }
  return;
}


