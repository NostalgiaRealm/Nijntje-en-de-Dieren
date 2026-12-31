
/* ==== TListBoxStrings_virtual_44 @ 1048:3713 ==== 
 * signature: undefined __stdcall16far TListBoxStrings_virtual_44(undefined4 param_1, byte * param_2, undefined2 param_3)
 * body: 1048:3713-1048:3777
 */

void __stdcall16far TListBoxStrings_virtual_44(undefined4 param_1,byte *param_2,undefined2 param_3)

{
  int extraout_DX;
  undefined2 unaff_SS;
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined2 uVar4;
  byte local_202 [256];
  undefined1 local_102 [256];
  
  FUN_1058_626c((undefined4 *)*(undefined4 *)((int)param_1 + 6));
  uVar4 = 0x402;
  pbVar1 = FUN_1070_0a77(param_2,(byte *)CONCAT13((char)((uint)unaff_SS >> 8),
                                                  CONCAT12((char)unaff_SS,local_102)));
  SENDMESSAGE(0x1070,(byte *)pbVar1,(char)((ulong)pbVar1 >> 0x10),param_3,uVar4);
  if (extraout_DX < 0) {
    pbVar3 = local_202;
    FUN_1070_07eb(0xf09d,(byte *)CONCAT22(unaff_SS,pbVar3));
    puVar2 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0022,'\x01',(byte *)CONCAT22(unaff_SS,pbVar3));
    FUN_1070_3041(0x1070,puVar2);
  }
  return;
}


