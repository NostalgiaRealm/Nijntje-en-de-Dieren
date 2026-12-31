
/* ==== FUN_1070_2c17 @ 1070:2c17 ==== 
 * signature: undefined __stdcall16near FUN_1070_2c17(void)
 * body: 1070:2c17-1070:2c42
 */

void FUN_1070_2c17(void)

{
  code *pcVar1;
  char in_AL;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_CS;
  undefined2 unaff_SS;
  
  uVar3 = 7;
  if (((in_AL != -0x7d) && (uVar3 = 8, in_AL != -0x7c)) && (uVar3 = 9, in_AL != -0x7b)) {
    uVar3 = 6;
  }
  __FPMATH();
  iVar2 = -1;
  iVar4 = iVar2;
  if (*(int *)&DAT_1078_0c74 != 0 || *(int *)&DAT_1078_0c76 != 0) {
    unaff_CS = (*(code *)*(undefined2 *)&DAT_1078_0c74)(0x13a0,0xffff,0xffff,unaff_CS,uVar3);
  }
  if (unaff_CS != 0) {
    FUN_1070_24e1();
    return;
  }
  *(undefined2 *)&DAT_1078_0c84 = *(undefined2 *)&DAT_1078_0c8c;
  if ((iVar2 != 0 || iVar4 != 0) && (iVar4 != -1)) {
    iVar4 = *(int *)0x0;
  }
  *(int *)&DAT_1078_0c86 = iVar2;
  *(int *)&DAT_1078_0c88 = iVar4;
  if ((*(int *)&DAT_1078_0cb2 != 0) || (*(int *)&DAT_1078_0c8a != 0)) {
    FUN_1070_255e();
  }
  if (*(int *)&DAT_1078_0c86 != 0 || *(int *)&DAT_1078_0c88 != 0) {
    FUN_1070_257c();
    FUN_1070_257c();
    FUN_1070_257c();
    MESSAGEBOX(0x13a0,0x1010,0,0,0xcb4,unaff_SS);
  }
  if ((code *)*(int *)&DAT_1078_0cb2 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10702555. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)&DAT_1078_0cb2)();
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((int)((ulong)*(undefined4 *)&DAT_1078_0c80 >> 0x10) != 0 ||
      (int)*(undefined4 *)&DAT_1078_0c80 != 0) {
    *(undefined2 *)&DAT_1078_0c80 = 0;
    *(undefined2 *)&DAT_1078_0c82 = 0;
    *(undefined2 *)&DAT_1078_0c8c = 0;
    return;
  }
  return;
}


