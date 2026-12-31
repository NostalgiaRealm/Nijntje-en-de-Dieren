
/* ==== TListBoxStrings_virtual_10 @ 1038:3587 ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_10(void)
 * body: 1038:3587-1038:35b1
 */

undefined2 __stdcall16far TListBoxStrings_virtual_10(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar1 = *(undefined4 *)((int)param_1 + 6);
  FUN_1050_61ac((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  uVar2 = SENDMESSAGE(0x1050,0,0,0,0x40c);
  return uVar2;
}


