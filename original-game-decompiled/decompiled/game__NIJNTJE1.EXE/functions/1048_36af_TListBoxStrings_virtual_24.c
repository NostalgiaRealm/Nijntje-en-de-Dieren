
/* ==== TListBoxStrings_virtual_24 @ 1048:36af ==== 
 * signature: int __stdcall16far TListBoxStrings_virtual_24(undefined4 param_1, byte * param_2)
 * body: 1048:36af-1048:3712
 */

int __stdcall16far TListBoxStrings_virtual_24(undefined4 param_1,byte *param_2)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined2 uVar5;
  byte local_204 [256];
  undefined1 local_104 [256];
  int local_4;
  
  FUN_1058_626c((undefined4 *)*(undefined4 *)((int)param_1 + 6));
  uVar5 = 0x401;
  uVar3 = 0;
  pbVar1 = FUN_1070_0a77(param_2,(byte *)CONCAT13((char)((uint)unaff_SS >> 8),
                                                  CONCAT12((char)unaff_SS,local_104)));
  local_4 = SENDMESSAGE(0x1070,(byte *)pbVar1,(char)((ulong)pbVar1 >> 0x10),uVar3,uVar5);
  if (local_4 < 0) {
    pbVar4 = local_204;
    FUN_1070_07eb(0xf09d,(byte *)CONCAT22(unaff_SS,pbVar4));
    puVar2 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0022,'\x01',(byte *)CONCAT22(unaff_SS,pbVar4));
    FUN_1070_3041(0x1070,puVar2);
  }
  return local_4;
}


