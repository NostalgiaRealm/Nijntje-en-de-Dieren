
/* ==== TListBoxStrings_virtual_20 @ 1048:37c1 ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_20(undefined4 param_1, char param_2)
 * body: 1048:37c1-1048:3800
 */

void __stdcall16far TListBoxStrings_virtual_20(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1058_626c((undefined4 *)*(undefined4 *)((int)param_1 + 6));
  SENDMESSAGE(0x1058,0,0,param_2 == '\0',0xb);
  if (param_2 == '\0') {
    FUN_1058_2279((undefined4 *)*(undefined4 *)((int)param_1 + 6));
  }
  return;
}


