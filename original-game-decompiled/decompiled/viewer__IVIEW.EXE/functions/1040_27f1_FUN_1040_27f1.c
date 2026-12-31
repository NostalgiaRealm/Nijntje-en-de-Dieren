
/* ==== FUN_1040_27f1 @ 1040:27f1 ==== 
 * signature: undefined __stdcall16near FUN_1040_27f1(void)
 * body: 1040:27f1-1040:2843
 */

/* WARNING: Removing unreachable block (ram,0x10402816) */

void FUN_1040_27f1(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1040_06b7();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -0xc)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1040_95c5();
  }
  FUN_1040_06b7();
  return;
}


