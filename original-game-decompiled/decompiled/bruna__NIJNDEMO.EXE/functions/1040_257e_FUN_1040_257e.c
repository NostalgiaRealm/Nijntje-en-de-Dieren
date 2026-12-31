
/* ==== FUN_1040_257e @ 1040:257e ==== 
 * signature: undefined __stdcall16near FUN_1040_257e(void)
 * body: 1040:257e-1040:25fc
 */

undefined2 FUN_1040_257e(void)

{
  undefined2 uVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + -2) != 0) {
    uVar1 = SELECTOBJECT(unaff_CS,*(undefined2 *)(unaff_BP + 10));
    *(undefined2 *)(unaff_BP + -10) = uVar1;
    uVar1 = SELECTOBJECT(0x1340,*(undefined2 *)(unaff_BP + -2));
    *(undefined2 *)(unaff_BP + -0xc) = uVar1;
    STRETCHBLT(0x1340,0x20,0xcc,*(undefined2 *)(unaff_BP + -0x16),*(undefined2 *)(unaff_BP + -0x18),
               0,0,*(undefined2 *)(unaff_BP + -6),*(undefined2 *)(unaff_BP + 8),
               *(undefined2 *)(unaff_BP + 6),0,0);
    if (*(int *)(unaff_BP + -10) != 0) {
      SELECTOBJECT(0x1340,*(undefined2 *)(unaff_BP + -10));
    }
    unaff_CS = 0x1340;
    if (*(int *)(unaff_BP + -0xc) != 0) {
      unaff_CS = 0x1340;
      SELECTOBJECT(0x1340,*(undefined2 *)(unaff_BP + -0xc));
    }
  }
  DELETEDC(unaff_CS,*(undefined2 *)(unaff_BP + -6));
  DELETEDC(0x1340,*(undefined2 *)(unaff_BP + -8));
  return *(undefined2 *)(unaff_BP + -2);
}


