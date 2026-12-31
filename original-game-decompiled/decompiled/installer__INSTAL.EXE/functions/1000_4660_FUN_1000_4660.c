
/* ==== FUN_1000_4660 @ 1000:4660 ==== 
 * signature: long __stdcall16near FUN_1000_4660(void)
 * body: 1000:4660-1000:467c
 */

/* WARNING: Removing unreachable block (ram,0x10004671) */

long FUN_1000_4660(void)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  lVar2 = FUN_1000_372a();
  return lVar2;
}


