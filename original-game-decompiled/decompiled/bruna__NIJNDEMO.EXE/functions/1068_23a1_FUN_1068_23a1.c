
/* ==== FUN_1068_23a1 @ 1068:23a1 ==== 
 * signature: undefined __cdecl16far FUN_1068_23a1(void)
 * body: 1068:23a1-1068:2423
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1068_23a1(void)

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
  iVar6 = 0x1070;
  if (in_AX != 0) {
    uVar5 = 0;
    DAT_1070_0bdc = unaff_ES;
    DAT_1070_0bf0 = unaff_SI;
    DAT_1070_0bf2 = unaff_DI;
    DAT_1070_0bf4 = in_DX;
    DAT_1070_0bf6._0_2_ = in_BX;
    DAT_1070_0bf6._2_2_ = unaff_ES;
    WAITEVENT();
    unaff_CS = 0x1340;
    iVar2 = INITAPP(0x1340,DAT_1070_0bf2,uVar5);
    if (iVar2 != 0) {
      uVar3 = GETWINFLAGS(0x1340);
      DAT_1070_0bee = 0;
      if (((uVar3 & 0xc0) == 0) && (DAT_1070_0bee = 1, (uVar3 & 2) == 0)) {
        DAT_1070_0bee = 2;
      }
      DAT_1070_0be4 = 0x80;
      FUN_1068_31e7();
      return;
    }
  }
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (DAT_1070_0bc6 != (code *)0x0 || DAT_1070_0bc8 != 0) {
    iVar2 = (*DAT_1070_0bc6)(unaff_CS,iVar6,iVar4,iVar2);
  }
  _DAT_1070_0bd6 = DAT_1070_0bde;
  if (iVar2 != 0) {
    unaff_CS = 0x1068;
    _DAT_1070_0bd6 = (uint)*(byte *)(iVar2 + 0x2423);
  }
  if ((iVar6 != 0 || iVar4 != 0) && (iVar4 != -1)) {
    iVar4 = *(int *)0x0;
  }
  DAT_1070_0bd8 = iVar6;
  DAT_1070_0bda = iVar4;
  if ((DAT_1070_0c04 != (code *)0x0) || (DAT_1070_0bdc != 0)) {
    FUN_1068_24b3();
  }
  if (DAT_1070_0bd8 != 0 || DAT_1070_0bda != 0) {
    FUN_1068_24d1();
    FUN_1068_24d1();
    FUN_1068_24d1();
    MESSAGEBOX(unaff_CS,0x1010,0,0,0xc06,0x1070);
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


