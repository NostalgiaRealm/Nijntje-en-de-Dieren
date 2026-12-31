
/* ==== FUN_1000_0eda @ 1000:0eda ==== 
 * signature: undefined2 __cdecl16far FUN_1000_0eda(void)
 * body: 1000:0eda-1000:0f5a
 */

/* WARNING: Removing unreachable block (ram,0x10000f4a) */

undefined2 __cdecl16far FUN_1000_0eda(void)

{
  ulong uVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 uVar3;
  byte local_96 [146];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if (DAT_1008_0e22 != 0) {
    uVar3 = DAT_1008_0f76;
    LOADSTRING(unaff_CS,0x91,local_96,unaff_SS,0x191);
    lVar2 = thunk_FUN_1000_4424(local_96);
    if (((int)((ulong)lVar2 >> 0x10) != 0) || (30000 < (uint)lVar2)) {
      lVar2 = 30000;
    }
    do {
      uVar1 = GETTICKCOUNT(0x10d0,uVar3);
    } while (uVar1 < (ulong)(lVar2 + CONCAT22(DAT_1008_0f68,DAT_1008_0f66)));
    DAT_1008_100e = 1;
  }
  return 1;
}


