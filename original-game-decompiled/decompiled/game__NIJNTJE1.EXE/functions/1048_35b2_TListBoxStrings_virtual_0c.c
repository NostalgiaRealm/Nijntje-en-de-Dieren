
/* ==== TListBoxStrings_virtual_0c @ 1048:35b2 ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_0c(undefined4 param_1, undefined2 param_2, undefined1 * param_3)
 * body: 1048:35b2-1048:3624
 */

void __stdcall16far
TListBoxStrings_virtual_0c(undefined4 param_1,undefined2 param_2,undefined1 *param_3)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  undefined1 uVar2;
  byte *pbVar3;
  byte local_104 [256];
  int local_4;
  
  FUN_1058_626c((undefined4 *)*(undefined4 *)((int)param_1 + 6));
  uVar2 = (undefined1)((ulong)param_3 >> 0x10);
  local_4 = SENDMESSAGE(0x1058,(undefined1 *)param_3,uVar2,param_2,0x40a);
  if (local_4 < 0) {
    pbVar3 = local_104;
    FUN_1070_07eb(0xf00b,(byte *)CONCAT22(unaff_SS,pbVar3));
    puVar1 = (undefined4 *)FUN_1070_13a3(&UNK_1068_0242,'\x01',(byte *)CONCAT22(unaff_SS,pbVar3));
    FUN_1070_3041(0x1070,puVar1);
  }
  else {
    FUN_1070_38a8(local_4,(undefined1 *)
                          CONCAT13((char)((ulong)param_3 >> 0x18),
                                   CONCAT12(uVar2,(undefined1 *)param_3 + 1)),param_3);
    *param_3 = (undefined1)local_4;
  }
  return;
}


