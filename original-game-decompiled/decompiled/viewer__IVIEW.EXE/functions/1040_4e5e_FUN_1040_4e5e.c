
/* ==== FUN_1040_4e5e @ 1040:4e5e ==== 
 * signature: int __cdecl16far FUN_1040_4e5e(void)
 * body: 1040:4e5e-1040:4e87
 */

/* WARNING: Removing unreachable block (ram,0x10404e73) */

int __cdecl16far FUN_1040_4e5e(void)

{
  code *pcVar1;
  byte bVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)(unaff_BP + 1);
  return bVar2 + 1;
}


