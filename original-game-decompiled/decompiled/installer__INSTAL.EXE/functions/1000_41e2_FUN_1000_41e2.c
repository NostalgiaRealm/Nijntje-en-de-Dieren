
/* ==== FUN_1000_41e2 @ 1000:41e2 ==== 
 * signature: undefined __stdcall16near FUN_1000_41e2(void)
 * body: 1000:41e2-1000:422f
 */

/* WARNING: Removing unreachable block (ram,0x10004206) */

void FUN_1000_41e2(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 8) == 0) {
    FUN_1000_373f();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -10)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1000_4729();
  }
  FUN_1000_373f();
  return;
}


