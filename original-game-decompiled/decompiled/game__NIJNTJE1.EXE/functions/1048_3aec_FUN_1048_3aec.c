
/* ==== FUN_1048_3aec @ 1048:3aec ==== 
 * signature: undefined2 __stdcall16far FUN_1048_3aec(undefined4 * param_1, undefined2 param_2)
 * body: 1048:3aec-1048:3b58
 */

undefined2 __stdcall16far FUN_1048_3aec(undefined4 *param_1,undefined2 param_2)

{
  long lVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  byte *pbVar3;
  byte local_108 [256];
  undefined4 local_8;
  
  FUN_1058_626c(param_1);
  local_8 = SENDMESSAGE(0x1058,0,0,param_2,0x408);
  lVar1 = local_8;
  if (local_8 == -1) {
    pbVar3 = local_108;
    FUN_1070_07eb(0xf00b,(byte *)CONCAT22(unaff_SS,pbVar3));
    puVar2 = (undefined4 *)FUN_1070_13a3("\nEListError",'\x01',(byte *)CONCAT22(unaff_SS,pbVar3));
    FUN_1070_3041(0x1070,puVar2);
    lVar1 = local_8;
  }
  local_8._2_2_ = (uint)((ulong)lVar1 >> 0x10);
  local_8._0_2_ = (uint)lVar1;
  return CONCAT11((char)(-((uint)local_8 | local_8._2_2_) >> 8),((uint)local_8 | local_8._2_2_) != 0
                 );
}


