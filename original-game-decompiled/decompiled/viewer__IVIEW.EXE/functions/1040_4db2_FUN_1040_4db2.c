
/* ==== FUN_1040_4db2 @ 1040:4db2 ==== 
 * signature: undefined __stdcall16near FUN_1040_4db2(void)
 * body: 1040:4db2-1040:4de9
 */

/* WARNING: Removing unreachable block (ram,0x10404dcc) */

void FUN_1040_4db2(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((char *)s_Sound_Files____wav__1058_1053 + 5,unaff_BP + 1);
  FUN_1040_0698();
  return;
}


