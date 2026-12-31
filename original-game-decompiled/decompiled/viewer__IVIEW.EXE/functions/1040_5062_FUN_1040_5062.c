
/* ==== FUN_1040_5062 @ 1040:5062 ==== 
 * signature: undefined __stdcall16near FUN_1040_5062(void)
 * body: 1040:5062-1040:5085
 */

/* WARNING: Removing unreachable block (ram,0x1040507a) */

void FUN_1040_5062(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1040_06a5();
  return;
}


