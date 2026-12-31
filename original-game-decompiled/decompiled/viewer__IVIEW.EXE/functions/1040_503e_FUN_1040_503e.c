
/* ==== FUN_1040_503e @ 1040:503e ==== 
 * signature: undefined __stdcall16near FUN_1040_503e(void)
 * body: 1040:503e-1040:5061
 */

/* WARNING: Removing unreachable block (ram,0x10405056) */

void FUN_1040_503e(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1040_06a5();
  return;
}


