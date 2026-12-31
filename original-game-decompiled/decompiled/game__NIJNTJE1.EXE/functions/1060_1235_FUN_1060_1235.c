
/* ==== FUN_1060_1235 @ 1060:1235 ==== 
 * signature: undefined __cdecl16near FUN_1060_1235(void)
 * body: 1060:1235-1060:139a
 */

void __cdecl16near FUN_1060_1235(void)

{
  undefined2 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar4 = CONCAT22(DAT_1078_0970,DAT_1078_096e);
  if (DAT_1078_099a == 0) {
    uVar1 = GETVERSION();
    if (((byte)uVar1 < 4) && ((byte)((uint)uVar1 >> 8) < 0x59)) {
      uVar1 = SETERRORMODE(0x13a0,0x8000);
      uVar6 = 0x1078;
      DAT_1078_099a = LOADLIBRARY(0x13a0,0x99c);
      SETERRORMODE(0x13a0,uVar1,uVar6);
    }
    uVar4 = CONCAT22(DAT_1078_0970,DAT_1078_096e);
    if (DAT_1078_099a < 0x20) {
      DAT_1078_099a = 1;
    }
    if (0x1f < DAT_1078_099a) {
      uVar5 = DAT_1078_099a;
      pcVar3 = (code *)GETPROCADDRESS(0x13a0,0x9a8,0x1078);
      DAT_1078_179c = (undefined2)((ulong)pcVar3 >> 0x10);
      DAT_1078_179a = (code *)pcVar3;
      iVar2 = (*pcVar3)(0x13a0,DAT_1078_0ca0,uVar5);
      if (iVar2 == 0) {
        FREELIBRARY(0x13a0,DAT_1078_099a);
        uVar4 = CONCAT22(DAT_1078_0970,DAT_1078_096e);
        DAT_1078_099a = 1;
      }
      else {
        uVar4 = GETPROCADDRESS(0x13a0,0x9b6,0x1078);
        DAT_1078_17a0 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_179e = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x9c6,0x1078);
        DAT_1078_17a4 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_17a2 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x9d7,0x1078);
        DAT_1078_17a8 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_17a6 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x9e8,0x1078);
        DAT_1078_0974 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_0972 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0x9fb,0x1078);
        DAT_1078_0978 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_0976 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0xa0b,0x1078);
        DAT_1078_17ac = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_17aa = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0xa1d,0x1078);
        DAT_1078_17b0 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_17ae = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0xa31,0x1078);
        DAT_1078_17b4 = (undefined2)((ulong)uVar4 >> 0x10);
        DAT_1078_17b2 = (undefined2)uVar4;
        uVar4 = GETPROCADDRESS(0x13a0,0xa42,0x1078);
      }
    }
  }
  DAT_1078_0970 = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1078_096e = (undefined2)uVar4;
  return;
}


