
/* ==== FUN_1038_08ca @ 1038:08ca ==== 
 * signature: undefined __cdecl16near FUN_1038_08ca(void)
 * body: 1038:08ca-1038:096b
 */

void __cdecl16near FUN_1038_08ca(void)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  DAT_1078_1640 = REGISTERWINDOWMESSAGE(unaff_CS,0x25c);
  DAT_1078_1642 = REGISTERWINDOWMESSAGE(0x13a0,0x269);
  uVar1 = FUN_1070_3924(0x22,0x1038,'\x01');
  DAT_1078_1646 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1078_1644 = (undefined2)uVar1;
  uVar1 = FUN_1070_0cce();
  DAT_1078_01ce = GLOBALADDATOM(0x1070,(int)uVar1);
  uVar1 = FUN_1070_0cce();
  DAT_1078_01cc = GLOBALADDATOM(0x1070,(int)uVar1);
  FUN_1070_0498(0x89f,0x1038);
  return;
}


