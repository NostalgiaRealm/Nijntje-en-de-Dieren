
/* ==== FUN_1070_24aa @ 1070:24aa ==== 
 * signature: undefined __stdcall16near FUN_1070_24aa(int param_1)
 * body: 1070:24aa-1070:24ce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1070_24aa(int param_1)

{
  code *pcVar1;
  int in_AX;
  undefined2 unaff_CS;
  int in_stack_00000000;
  
  if (DAT_1078_0c74 != (code *)0x0 || DAT_1078_0c76 != 0) {
    in_AX = (*DAT_1078_0c74)();
  }
  if (in_AX != 0) {
    FUN_1070_24e1();
    return;
  }
  _DAT_1078_0c84 = DAT_1078_0c8c;
  if ((in_stack_00000000 != 0 || param_1 != 0) && (param_1 != -1)) {
    param_1 = *(int *)0x0;
  }
  DAT_1078_0c86 = in_stack_00000000;
  DAT_1078_0c88 = param_1;
  if ((DAT_1078_0cb2 != (code *)0x0) || (DAT_1078_0c8a != 0)) {
    FUN_1070_255e();
  }
  if (DAT_1078_0c86 != 0 || DAT_1078_0c88 != 0) {
    FUN_1070_257c();
    FUN_1070_257c();
    FUN_1070_257c();
    MESSAGEBOX(unaff_CS,0x1010,0,0,0xcb4);
  }
  if (DAT_1078_0cb2 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10702555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1078_0cb2)();
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((int)((ulong)_DAT_1078_0c80 >> 0x10) != 0 || (int)_DAT_1078_0c80 != 0) {
    _DAT_1078_0c80 = 0;
    DAT_1078_0c8c = 0;
    return;
  }
  return;
}


