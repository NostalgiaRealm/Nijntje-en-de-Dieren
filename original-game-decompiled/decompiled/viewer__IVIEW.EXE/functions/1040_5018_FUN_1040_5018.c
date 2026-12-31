
/* ==== FUN_1040_5018 @ 1040:5018 ==== 
 * signature: undefined __stdcall16near FUN_1040_5018(void)
 * body: 1040:5018-1040:503d
 */

/* WARNING: Removing unreachable block (ram,0x10405031) */

void FUN_1040_5018(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((char *)s_Sound_Files____wav__1058_1053 + 5,unaff_BP + 1);
  FUN_1040_0698();
  return;
}


