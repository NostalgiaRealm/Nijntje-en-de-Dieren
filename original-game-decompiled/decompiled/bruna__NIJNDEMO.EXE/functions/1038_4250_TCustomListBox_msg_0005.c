
/* ==== TCustomListBox_msg_0005 @ 1038:4250 ==== 
 * signature: undefined __stdcall16far TCustomListBox_msg_0005(void)
 * body: 1038:4250-1038:4270
 */

void __stdcall16far
TCustomListBox_msg_0005(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  TWinControl_msg_0005((int)param_1,uVar1,param_2,param_3);
  FUN_1038_3936((int)param_1,uVar1);
  return;
}


