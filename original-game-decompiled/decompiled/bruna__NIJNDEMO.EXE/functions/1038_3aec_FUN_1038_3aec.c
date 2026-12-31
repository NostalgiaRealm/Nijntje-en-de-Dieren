
/* ==== FUN_1038_3aec @ 1038:3aec ==== 
 * signature: undefined __stdcall16far FUN_1038_3aec(void)
 * body: 1038:3aec-1038:3b58
 */

undefined2 __stdcall16far FUN_1038_3aec(undefined4 param_1,undefined2 param_2)

{
  long lVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_108 [256];
  undefined4 local_8;
  
  uVar2 = FUN_1050_61ac((int)param_1,(int)((ulong)param_1 >> 0x10));
  local_8 = SENDMESSAGE(0x1050,0,0,param_2,0x408);
  lVar1 = local_8;
  if (local_8 == -1) {
    puVar4 = local_108;
    FUN_1068_0796(0xf00b);
    uVar3 = FUN_1068_12f8(0x217,0x1060,CONCAT11(extraout_AH,1),puVar4,unaff_SS);
    FUN_1068_2f96(0x1068,uVar3,uVar2);
    lVar1 = local_8;
  }
  local_8._2_2_ = (uint)((ulong)lVar1 >> 0x10);
  local_8._0_2_ = (uint)lVar1;
  return CONCAT11((char)(-((uint)local_8 | local_8._2_2_) >> 8),((uint)local_8 | local_8._2_2_) != 0
                 );
}


