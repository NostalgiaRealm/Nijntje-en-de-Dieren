
/* ==== TListBoxStrings_virtual_14 @ 1048:3625 ==== 
 * signature: long __stdcall16far TListBoxStrings_virtual_14(undefined4 param_1, undefined2 param_2)
 * body: 1048:3625-1048:3687
 */

long __stdcall16far TListBoxStrings_virtual_14(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  byte *pbVar2;
  byte local_106 [256];
  long local_6;
  
  FUN_1058_626c((undefined4 *)*(undefined4 *)((int)param_1 + 6));
  local_6 = SENDMESSAGE(0x1058,0,0,param_2,0x41a);
  if (local_6 == -1) {
    pbVar2 = local_106;
    FUN_1070_07eb(0xf00b,(byte *)CONCAT22(unaff_SS,pbVar2));
    puVar1 = (undefined4 *)FUN_1070_13a3(&UNK_1068_0242,'\x01',(byte *)CONCAT22(unaff_SS,pbVar2));
    FUN_1070_3041(0x1070,puVar1);
  }
  return local_6;
}


