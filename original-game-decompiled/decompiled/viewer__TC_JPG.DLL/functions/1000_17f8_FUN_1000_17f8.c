
/* ==== FUN_1000_17f8 @ 1000:17f8 ==== 
 * signature: undefined __stdcall16near FUN_1000_17f8(void)
 * body: 1000:17f8-1000:181d
 */

/* WARNING: Removing unreachable block (ram,0x10001811) */

void FUN_1000_17f8(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf,unaff_BP + 1);
  FUN_1000_2434();
  return;
}


