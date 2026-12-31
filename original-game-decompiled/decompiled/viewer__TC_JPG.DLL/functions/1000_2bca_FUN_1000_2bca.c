
/* ==== FUN_1000_2bca @ 1000:2bca ==== 
 * signature: undefined __stdcall16near FUN_1000_2bca(void)
 * body: 1000:2bca-1000:2bed
 */

/* WARNING: Removing unreachable block (ram,0x10002be2) */

void FUN_1000_2bca(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1000_2441();
  return;
}


