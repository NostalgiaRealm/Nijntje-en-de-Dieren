
/* ==== TListBoxStrings_virtual_20 @ 1038:37c1 ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_20(void)
 * body: 1038:37c1-1038:3800
 */

void __stdcall16far TListBoxStrings_virtual_20(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 6);
  FUN_1050_61ac((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  SENDMESSAGE(0x1050,0,0,param_2 == '\0',0xb);
  if (param_2 == '\0') {
    uVar1 = *(undefined4 *)((int)param_1 + 6);
    FUN_1050_2279((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  }
  return;
}


