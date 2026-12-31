
/* ==== FUN_1000_467e @ 1000:467e ==== 
 * signature: undefined __stdcall16near FUN_1000_467e(void)
 * body: 1000:467e-1000:469a
 */

/* WARNING: Removing unreachable block (ram,0x1000468f) */

void FUN_1000_467e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_3732();
  return;
}


