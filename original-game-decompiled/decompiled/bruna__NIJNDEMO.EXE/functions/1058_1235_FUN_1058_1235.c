
/* ==== FUN_1058_1235 @ 1058:1235 ==== 
 * signature: undefined __cdecl16near FUN_1058_1235(void)
 * body: 1058:1235-1058:139a
 */

void __cdecl16near FUN_1058_1235(void)

{
  undefined2 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar4 = CONCAT22(DAT_1070_08c2,DAT_1070_08c0);
  if (DAT_1070_08ec == 0) {
    uVar1 = GETVERSION();
    if (((byte)uVar1 < 4) && ((byte)((uint)uVar1 >> 8) < 0x59)) {
      uVar1 = SETERRORMODE(0x1340,0x8000);
      uVar6 = 0x1070;
      DAT_1070_08ec = LOADLIBRARY(0x1340,0x8ee);
      SETERRORMODE(0x1340,uVar1,uVar6);
    }
    uVar4 = CONCAT22(DAT_1070_08c2,DAT_1070_08c0);
    if (DAT_1070_08ec < 0x20) {
      DAT_1070_08ec = 1;
    }
    if (0x1f < DAT_1070_08ec) {
      uVar5 = DAT_1070_08ec;
      pcVar3 = (code *)GETPROCADDRESS(0x1340,0x8fa,0x1070);
      DAT_1070_158a = (undefined2)((ulong)pcVar3 >> 0x10);
      DAT_1070_1588 = (code *)pcVar3;
      iVar2 = (*pcVar3)(0x1340,DAT_1070_0bf2,uVar5);
      if (iVar2 == 0) {
        FREELIBRARY(0x1340,DAT_1070_08ec);
        uVar4 = CONCAT22(DAT_1070_08c2,DAT_1070_08c0);
        DAT_1070_08ec = 1;
      }
      else {
        uVar4 = GETPROCADDRESS(0x1340,0x908,0x1070);
        DAT_1070_158e = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_158c = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x1340,0x918,0x1070);
        DAT_1070_1592 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_1590 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x1340,0x929,0x1070);
        DAT_1070_1596 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_1594 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x1340,0x93a,0x1070);
        DAT_1070_08c6 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_08c4 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x1340,0x94d,0x1070);
        DAT_1070_08ca = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_08c8 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x1340,0x95d,0x1070);
        DAT_1070_159a = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_1598 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x1340,0x96f,0x1070);
        DAT_1070_159e = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_159c = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x1340,0x983,0x1070);
        DAT_1070_15a2 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1070_15a0 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x1340,0x994,0x1070);
      }
    }
  }
  DAT_1070_08c2 = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1070_08c0 = (undefined2)uVar4;
  return;
}


