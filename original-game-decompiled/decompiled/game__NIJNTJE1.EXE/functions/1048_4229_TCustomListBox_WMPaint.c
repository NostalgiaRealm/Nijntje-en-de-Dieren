
/* ==== TCustomListBox_WMPaint @ 1048:4229 ==== 
 * signature: undefined __stdcall16far TCustomListBox_WMPaint(undefined4 * param_1, undefined4 param_2)
 * body: 1048:4229-1048:424f
 */

void __stdcall16far TCustomListBox_WMPaint(undefined4 *param_1,undefined4 param_2)

{
  if (*(int *)((int)param_2 + 2) == 0) {
    TWinControl_WMPaint(param_1,param_2);
  }
  else {
    FUN_1048_405c((int)&stack0xfffe);
  }
  return;
}


