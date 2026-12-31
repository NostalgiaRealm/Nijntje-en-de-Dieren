
/* ==== FUN_1040_4dea @ 1040:4dea ==== 
 * signature: undefined __stdcall16near FUN_1040_4dea(void)
 * body: 1040:4dea-1040:4df7
 */

/* WARNING: Removing unreachable block (ram,0x10404e11) */

void FUN_1040_4dea(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((char *)s_Sound_Files____wav__1058_1053 + 5,unaff_BP + 1);
  FUN_1040_0698();
  return;
}


