
/* ==== TListBoxStrings_virtual_1c @ 1038:3688 ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_1c(void)
 * body: 1038:3688-1038:36ae
 */

void __stdcall16far
TListBoxStrings_virtual_1c
          (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 6);
  FUN_1050_61ac((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  SENDMESSAGE(0x1050,param_2,param_3,param_4,0x41b);
  return;
}


