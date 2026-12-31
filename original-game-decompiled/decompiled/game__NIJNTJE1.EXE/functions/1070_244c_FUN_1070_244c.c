
/* ==== FUN_1070_244c @ 1070:244c ==== 
 * signature: undefined __cdecl16far FUN_1070_244c(void)
 * body: 1070:244c-1070:24a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1070_244c(void)

{
  code *pcVar1;
  int in_AX;
  int iVar2;
  uint uVar3;
  undefined2 in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int iVar4;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  int unaff_ES;
  undefined2 unaff_CS;
  undefined2 uVar5;
  int iVar6;
  
  iVar4 = unaff_BP + 1;
  iVar6 = 0x1078;
  if (in_AX != 0) {
    uVar5 = 0;
    DAT_1078_0c8a = unaff_ES;
    DAT_1078_0c9e = unaff_SI;
    DAT_1078_0ca0 = unaff_DI;
    DAT_1078_0ca2 = in_DX;
    DAT_1078_0ca4 = in_BX;
    DAT_1078_0ca6 = unaff_ES;
    WAITEVENT();
    unaff_CS = 0x13a0;
    iVar2 = INITAPP(0x13a0,DAT_1078_0ca0,uVar5);
    if (iVar2 != 0) {
      uVar3 = GETWINFLAGS(0x13a0);
      DAT_1078_0c9c = 0;
      if (((uVar3 & 0xc0) == 0) && (DAT_1078_0c9c = 1, (uVar3 & 2) == 0)) {
        DAT_1078_0c9c = 2;
      }
      DAT_1078_0c92 = 0x80;
      FUN_1070_3292();
      return;
    }
  }
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (DAT_1078_0c74 != (code *)0x0 || DAT_1078_0c76 != 0) {
    iVar2 = (*DAT_1078_0c74)(unaff_CS,iVar6,iVar4,iVar2);
  }
  if (iVar2 != 0) {
    FUN_1070_24e1();
    return;
  }
  _DAT_1078_0c84 = DAT_1078_0c8c;
  if ((iVar6 != 0 || iVar4 != 0) && (iVar4 != -1)) {
    iVar4 = *(int *)0x0;
  }
  DAT_1078_0c86 = iVar6;
  DAT_1078_0c88 = iVar4;
  if ((DAT_1078_0cb2 != (code *)0x0) || (DAT_1078_0c8a != 0)) {
    FUN_1070_255e();
  }
  if (DAT_1078_0c86 != 0 || DAT_1078_0c88 != 0) {
    FUN_1070_257c();
    FUN_1070_257c();
    FUN_1070_257c();
    MESSAGEBOX(unaff_CS,0x1010,0,0,0xcb4,0x1078);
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


