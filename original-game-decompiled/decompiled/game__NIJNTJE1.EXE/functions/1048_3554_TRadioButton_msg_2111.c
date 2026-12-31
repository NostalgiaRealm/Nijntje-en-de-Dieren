
/* ==== TRadioButton_msg_2111 @ 1048:3554 ==== 
 * signature: undefined __stdcall16far TRadioButton_msg_2111(undefined4 * param_1, undefined4 param_2)
 * body: 1048:3554-1048:3586
 */

void __stdcall16far TRadioButton_msg_2111(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_2 + 6);
  if (iVar1 == 0) {
    FUN_1048_3371(param_1,'\x01');
  }
  else if (iVar1 == 5) {
    FUN_1070_3a3e();
  }
  return;
}


