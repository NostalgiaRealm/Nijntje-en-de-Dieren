
/* ==== FUN_1068_2432 @ 1068:2432 ==== 
 * signature: undefined FUN_1068_2432(void)
 * body: 1068:2432-1068:24b2
 */

/* WARNING: Removing unreachable block (ram,0x1068243f) */
/* WARNING: Removing unreachable block (ram,0x10682444) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1068_2432(void)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 unaff_CS;
  
  DAT_1070_0bd8 = 0;
  DAT_1070_0bda = 0;
  _DAT_1070_0bd6 = in_AX;
  if ((DAT_1070_0c04 != (code *)0x0) || (DAT_1070_0bdc != 0)) {
    FUN_1068_24b3();
  }
  if (DAT_1070_0bd8 != 0 || DAT_1070_0bda != 0) {
    FUN_1068_24d1();
    FUN_1068_24d1();
    FUN_1068_24d1();
    MESSAGEBOX(unaff_CS,0x1010,0,0,0xc06,0x1070);
  }
  if (DAT_1070_0c04 == (code *)0x0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if ((int)((ulong)_DAT_1070_0bd2 >> 0x10) == 0 && (int)_DAT_1070_0bd2 == 0) {
      return;
    }
    _DAT_1070_0bd2 = 0;
    DAT_1070_0bde = 0;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x106824aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1070_0c04)();
  return;
}


