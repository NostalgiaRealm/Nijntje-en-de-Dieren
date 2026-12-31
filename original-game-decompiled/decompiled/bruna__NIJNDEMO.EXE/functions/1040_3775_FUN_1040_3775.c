
/* ==== FUN_1040_3775 @ 1040:3775 ==== 
 * signature: undefined __cdecl16far FUN_1040_3775(void)
 * body: 1040:3775-1040:3793
 */

void __cdecl16far FUN_1040_3775(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 unaff_SS;
  
  uVar1 = unaff_CS;
  if (*(int *)(unaff_BP + -4) != 0) {
    uVar1 = 0x1340;
    SELECTPALETTE(unaff_CS,0,*(undefined2 *)(unaff_BP + -4));
  }
  RELEASEDC(uVar1,*(undefined2 *)(unaff_BP + -8));
  return;
}


