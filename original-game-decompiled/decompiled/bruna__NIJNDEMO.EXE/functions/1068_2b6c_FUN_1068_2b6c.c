
/* ==== FUN_1068_2b6c @ 1068:2b6c ==== 
 * signature: undefined FUN_1068_2b6c(void)
 * body: 1068:2b6c-1068:2b97
 */

void FUN_1068_2b6c(void)

{
  code *pcVar1;
  char in_AL;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int unaff_CS;
  undefined2 uVar6;
  undefined2 unaff_SS;
  
  uVar4 = 7;
  if (((in_AL != -0x7d) && (uVar4 = 8, in_AL != -0x7c)) && (uVar4 = 9, in_AL != -0x7b)) {
    uVar4 = 6;
  }
  uVar6 = 0x1340;
  __FPMATH();
  iVar3 = -1;
  iVar5 = iVar3;
  if (*(int *)&DAT_1070_0bc6 != 0 || *(int *)&DAT_1070_0bc8 != 0) {
    unaff_CS = (*(code *)*(undefined2 *)&DAT_1070_0bc6)(0x1340,0xffff,0xffff,unaff_CS,uVar4);
  }
  uVar2 = *(uint *)&DAT_1070_0bde;
  if (unaff_CS != 0) {
    uVar6 = 0x1068;
    uVar2 = (uint)*(byte *)(unaff_CS + 0x2423);
  }
  *(uint *)&DAT_1070_0bd6 = uVar2;
  if ((iVar3 != 0 || iVar5 != 0) && (iVar5 != -1)) {
    iVar5 = *(int *)0x0;
  }
  *(int *)&DAT_1070_0bd8 = iVar3;
  *(int *)&DAT_1070_0bda = iVar5;
  if ((*(int *)&DAT_1070_0c04 != 0) || (*(int *)&DAT_1070_0bdc != 0)) {
    FUN_1068_24b3();
  }
  if (*(int *)&DAT_1070_0bd8 != 0 || *(int *)&DAT_1070_0bda != 0) {
    FUN_1068_24d1();
    FUN_1068_24d1();
    FUN_1068_24d1();
    MESSAGEBOX(uVar6,0x1010,0,0,0xc06,unaff_SS);
  }
  if ((code *)*(int *)&DAT_1070_0c04 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x106824aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)&DAT_1070_0c04)();
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((int)((ulong)*(undefined4 *)&DAT_1070_0bd2 >> 0x10) != 0 ||
      (int)*(undefined4 *)&DAT_1070_0bd2 != 0) {
    *(undefined2 *)&DAT_1070_0bd2 = 0;
    *(undefined2 *)&DAT_1070_0bd4 = 0;
    *(undefined2 *)&DAT_1070_0bde = 0;
    return;
  }
  return;
}


