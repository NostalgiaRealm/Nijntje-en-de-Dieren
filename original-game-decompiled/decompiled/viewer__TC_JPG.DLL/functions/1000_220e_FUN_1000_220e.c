
/* ==== FUN_1000_220e @ 1000:220e ==== 
 * signature: undefined __stdcall16near FUN_1000_220e(void)
 * body: 1000:220e-1000:2256
 */

/* WARNING: Removing unreachable block (ram,0x10002229) */

void FUN_1000_220e(void)

{
  code *pcVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1000_2453();
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_2453();
  return;
}


