
/* ==== entry @ 1000:3196 ==== 
 * signature: undefined __stdcall16near entry(void)
 * body: 1000:3190-1000:3234
 */

/* WARNING: Removing unreachable block (ram,0x100031d9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  do {
    uVar5 = INITTASK(unaff_CS,0);
    if (((int)uVar5 != 0) &&
       (bVar4 = in_CX < 0xff00, in_CX = in_CX + 0x100, DAT_1008_09c0 = unaff_ES, bVar4)) {
      uVar6 = 0x31c9;
      DAT_1008_098a = in_CX;
      DAT_1008_098c = unaff_SI;
      DAT_1008_098e = unaff_DI;
      DAT_1008_0990 = in_BX;
      DAT_1008_0992 = unaff_ES;
      DAT_1008_0994 = (int)((ulong)uVar5 >> 0x10);
      uVar2 = GETVERSION(0x10d0);
      DAT_1008_09c2 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
      pcVar1 = (code *)swi(0x21);
      DAT_1008_09c6 = (*pcVar1)();
      _DAT_1008_09c4 = CONCAT11((char)DAT_1008_09c6,(char)((uint)DAT_1008_09c6 >> 8));
      DAT_1008_09c9 = 0;
      WAITEVENT(0x1000,0,uVar6);
      iVar3 = INITAPP(0x10d0,DAT_1008_098e);
      if (iVar3 != 0) {
        FUN_1000_3252();
        FUN_1000_345e();
        FUN_1000_35dc();
        FUN_1000_4724();
        FUN_1000_3236();
        FUN_1000_331f();
        FUN_1000_3663();
        return;
      }
    }
    unaff_CS = 0x10d0;
    FUN_1000_3326();
  } while( true );
}


