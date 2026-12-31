
/* ==== FUN_1050_257e @ 1050:257e ==== 
 * signature: undefined2 __stdcall16near FUN_1050_257e(void)
 * body: 1050:257e-1050:25fc
 */

undefined2 FUN_1050_257e(void)

{
  undefined2 uVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + -2) != 0) {
    uVar1 = SELECTOBJECT(unaff_CS,*(undefined2 *)(unaff_BP + 10));
    *(undefined2 *)(unaff_BP + -10) = uVar1;
    uVar1 = SELECTOBJECT(0x13a0,*(undefined2 *)(unaff_BP + -2));
    *(undefined2 *)(unaff_BP + -0xc) = uVar1;
    STRETCHBLT(0x13a0,0x20,0xcc,*(undefined2 *)(unaff_BP + -0x16),*(undefined2 *)(unaff_BP + -0x18),
               0,0,*(undefined2 *)(unaff_BP + -6),*(undefined2 *)(unaff_BP + 8),
               *(undefined2 *)(unaff_BP + 6),0,0);
    if (*(int *)(unaff_BP + -10) != 0) {
      SELECTOBJECT(0x13a0,*(undefined2 *)(unaff_BP + -10));
    }
    unaff_CS = 0x13a0;
    if (*(int *)(unaff_BP + -0xc) != 0) {
      unaff_CS = 0x13a0;
      SELECTOBJECT(0x13a0,*(undefined2 *)(unaff_BP + -0xc));
    }
  }
  DELETEDC(unaff_CS,*(undefined2 *)(unaff_BP + -6));
  DELETEDC(0x13a0,*(undefined2 *)(unaff_BP + -8));
  return *(undefined2 *)(unaff_BP + -2);
}


