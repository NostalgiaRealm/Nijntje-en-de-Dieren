
/* ==== TRadioButton_msg_2111 @ 1038:3554 ==== 
 * signature: undefined __stdcall16far TRadioButton_msg_2111(void)
 * body: 1038:3554-1038:3586
 */

void __stdcall16far TRadioButton_msg_2111(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_2 + 6);
  if (iVar1 == 0) {
    FUN_1038_3371((int)param_1,(int)((ulong)param_1 >> 0x10),1);
  }
  else if (iVar1 == 5) {
    FUN_1068_3993();
  }
  return;
}


