
/* ==== TCustomListBox_WMPaint @ 1038:4229 ==== 
 * signature: undefined __stdcall16far TCustomListBox_WMPaint(void)
 * body: 1038:4229-1038:424f
 */

void __stdcall16far TCustomListBox_WMPaint(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)((int)param_2 + 2) == 0) {
    TWinControl_WMPaint((int)param_1,(int)((ulong)param_1 >> 0x10),(int)param_2,uVar1);
  }
  else {
    FUN_1038_405c(&stack0xfffe);
  }
  return;
}


