
/* ==== TListBoxStrings_virtual_34 @ 1038:3778 ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_34(void)
 * body: 1038:3778-1038:379c
 */

void __stdcall16far TListBoxStrings_virtual_34(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 6);
  FUN_1050_61ac((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  SENDMESSAGE(0x1050,0,0,param_2,0x403);
  return;
}


