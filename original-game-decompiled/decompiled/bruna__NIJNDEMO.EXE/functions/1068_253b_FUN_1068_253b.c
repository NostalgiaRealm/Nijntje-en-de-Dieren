
/* ==== FUN_1068_253b @ 1068:253b ==== 
 * signature: undefined __stdcall16far FUN_1068_253b(void)
 * body: 1068:253b-1068:255a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1068_253b(void)

{
  code *pcVar1;
  int iVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined1 in_CF;
  int in_stack_00000000;
  int in_stack_00000002;
  
  FUN_1068_26db(0x1070,unaff_BP + 1);
  if (!(bool)in_CF) {
    return;
  }
  iVar2 = 2;
  if (DAT_1070_0bc6 != (code *)0x0 || DAT_1070_0bc8 != 0) {
    iVar2 = (*DAT_1070_0bc6)();
  }
  _DAT_1070_0bd6 = DAT_1070_0bde;
  if (iVar2 != 0) {
    unaff_CS = 0x1068;
    _DAT_1070_0bd6 = (uint)*(byte *)(iVar2 + 0x2423);
  }
  if ((in_stack_00000000 != 0 || in_stack_00000002 != 0) && (in_stack_00000002 != -1)) {
    in_stack_00000002 = *(int *)0x0;
  }
  DAT_1070_0bd8 = in_stack_00000000;
  DAT_1070_0bda = in_stack_00000002;
  if ((DAT_1070_0c04 != (code *)0x0) || (DAT_1070_0bdc != 0)) {
    FUN_1068_24b3();
  }
  if (DAT_1070_0bd8 != 0 || DAT_1070_0bda != 0) {
    FUN_1068_24d1();
    FUN_1068_24d1();
    FUN_1068_24d1();
    MESSAGEBOX(unaff_CS,0x1010,0,0,0xc06);
  }
  if (DAT_1070_0c04 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x106824aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1070_0c04)();
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((int)((ulong)_DAT_1070_0bd2 >> 0x10) != 0 || (int)_DAT_1070_0bd2 != 0) {
    _DAT_1070_0bd2 = 0;
    DAT_1070_0bde = 0;
    return;
  }
  return;
}


