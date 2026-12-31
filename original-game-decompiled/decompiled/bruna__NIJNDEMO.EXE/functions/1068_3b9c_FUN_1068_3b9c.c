
/* ==== FUN_1068_3b9c @ 1068:3b9c ==== 
 * signature: undefined __stdcall16far FUN_1068_3b9c(void)
 * body: 1068:3b9c-1068:3bc1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1068_3b9c(int param_1,undefined2 param_2,undefined4 param_3)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined2 unaff_CS;
  bool bVar5;
  int in_stack_00000002;
  
  bVar2 = (int)param_3 == 0;
  bVar3 = (int)((ulong)param_3 >> 0x10) == 0;
  bVar5 = bVar2 && bVar3;
  if (!bVar2 || !bVar3) {
    FUN_1068_3bc2();
    if (!bVar5) {
      iVar4 = 10;
      if (DAT_1070_0bc6 != (code *)0x0 || DAT_1070_0bc8 != 0) {
        iVar4 = (*DAT_1070_0bc6)();
      }
      _DAT_1070_0bd6 = DAT_1070_0bde;
      if (iVar4 != 0) {
        unaff_CS = 0x1068;
        _DAT_1070_0bd6 = (uint)*(byte *)(iVar4 + 0x2423);
      }
      if ((in_stack_00000002 != 0 || param_1 != 0) && (param_1 != -1)) {
        param_1 = *(int *)0x0;
      }
      DAT_1070_0bd8 = in_stack_00000002;
      DAT_1070_0bda = param_1;
      if ((DAT_1070_0c04 != (code *)0x0) || (DAT_1070_0bdc != 0)) {
        FUN_1068_24b3();
      }
      if (DAT_1070_0bd8 != 0 || DAT_1070_0bda != 0) {
        FUN_1068_24d1();
        FUN_1068_24d1();
        FUN_1068_24d1();
        MESSAGEBOX(unaff_CS,0x1010,0,0);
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
  }
  return;
}


