
/* ==== FUN_1068_242e @ 1068:242e ==== 
 * signature: undefined FUN_1068_242e(void)
 * body: 1068:242e-1068:2431
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1068_242e(int param_1)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 unaff_CS;
  int in_stack_00000000;
  
  if ((in_stack_00000000 != 0 || param_1 != 0) && (param_1 != -1)) {
    param_1 = *(int *)0x0;
  }
  _DAT_1070_0bd6 = in_AX;
  DAT_1070_0bd8 = in_stack_00000000;
  DAT_1070_0bda = param_1;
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


