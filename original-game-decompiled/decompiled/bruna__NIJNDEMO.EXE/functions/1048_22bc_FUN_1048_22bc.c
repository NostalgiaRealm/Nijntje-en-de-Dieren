
/* ==== FUN_1048_22bc @ 1048:22bc ==== 
 * signature: undefined __cdecl16far FUN_1048_22bc(void)
 * body: 1048:22bc-1048:230a
 */

void __cdecl16far FUN_1048_22bc(void)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0x94;
  local_4 = 0x1048;
  FUN_1060_095a(0,&local_6,unaff_SS);
  FUN_1048_052c();
  uVar1 = FUN_1068_3879(0x91e,0x1048,CONCAT11(extraout_AH,1));
  DAT_1070_155c = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1070_155a = (undefined2)uVar1;
  uVar1 = FUN_1068_3879(0x1f19,0x1048,1);
  DAT_1070_155e = (int)uVar1;
  DAT_1070_1560 = (int)((ulong)uVar1 >> 0x10);
  return;
}


