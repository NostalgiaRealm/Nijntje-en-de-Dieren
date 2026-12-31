
/* ==== TListBoxStrings_virtual_30 @ 1038:379d ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_30(void)
 * body: 1038:379d-1038:37c0
 */

void __stdcall16far TListBoxStrings_virtual_30(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 6);
  FUN_1050_61ac((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  SENDMESSAGE(0x1050,0,0,0,0x405);
  return;
}


