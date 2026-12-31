
/* ==== FUN_1040_7027 @ 1040:7027 ==== 
 * signature: undefined __cdecl16far FUN_1040_7027(void)
 * body: 1040:7027-1040:71d9
 */

void __cdecl16far FUN_1040_7027(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_104 [256];
  undefined2 local_4;
  
  uVar5 = 0;
  uVar1 = CREATECOMPATIBLEDC();
  local_4 = uVar1;
  DAT_1070_146c = GETDEVICECAPS(0x1340,0x5a);
  DELETEDC(0x1340,local_4,uVar1,uVar5);
  uVar1 = 10;
  iVar2 = MULDIV(0x1340,0x48,DAT_1070_146c);
  DAT_1070_05de = -iVar2;
  DAT_1070_146e = GETSTOCKOBJECT(0x1340,7,uVar1);
  DAT_1070_1470 = GETSTOCKOBJECT(0x1340,5);
  DAT_1070_1472 = GETSTOCKOBJECT(0x1340,0xd);
  DAT_1070_1474 = LOADICON(0x1340,0x7f00,0);
  uVar3 = FUN_1040_09f4(0x9b1,0x1040,1,0x26);
  DAT_1070_1478 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1070_1476 = (undefined2)uVar3;
  DAT_1070_147a = FUN_1040_09f4(0x9b1,0x1040,1,9);
  DAT_1070_147e = FUN_1040_09f4(0x9b1,0x1040,1,0xb);
  DAT_1070_14c6 = FUN_1068_3879(0x2a3,0x1060,1);
  uVar3 = FUN_1068_3879(0x3e2b,0x1040,1);
  DAT_1070_1488 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1070_1486 = (undefined2)uVar3;
  uVar3 = FUN_1068_3879(0x3e2b,0x1040,1);
  DAT_1070_148c = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1070_148a = (undefined2)uVar3;
  uVar3 = FUN_1068_3879(0x3e2b,0x1040,1);
  DAT_1070_1490 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1070_148e = (undefined2)uVar3;
  DAT_1070_1492 = FUN_1068_3879(0x3e2b,0x1040,1);
  FUN_1040_3e94(DAT_1070_1492,DAT_1070_1474);
  DAT_1070_1482 = FUN_1068_3879(0x2a3,0x1060,CONCAT11(extraout_AH,1));
  puVar4 = local_104;
  uVar1 = unaff_SS;
  FUN_1068_0796(0xf052);
  FUN_1068_3373(0xf,0x1496,0x1070,puVar4,uVar1);
  puVar4 = local_104;
  uVar1 = unaff_SS;
  FUN_1068_0796(0xf053);
  FUN_1068_3373(0xf,0x14a6,0x1070,puVar4,uVar1);
  puVar4 = local_104;
  FUN_1068_0796(0xf054);
  FUN_1068_3373(0xf,0x14b6,0x1070,puVar4,unaff_SS);
  FUN_1060_0a36(0xda5,0x1040,0xe08,0x1040,2,0x1040);
  return;
}


