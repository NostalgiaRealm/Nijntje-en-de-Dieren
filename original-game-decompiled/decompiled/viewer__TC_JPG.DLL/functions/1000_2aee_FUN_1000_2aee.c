
/* ==== FUN_1000_2aee @ 1000:2aee ==== 
 * signature: undefined __cdecl16near FUN_1000_2aee(void)
 * body: 1000:2aee-1000:2b17
 */

void __cdecl16near FUN_1000_2aee(void)

{
  undefined4 *puVar1;
  undefined4 *in_BX;
  int iVar2;
  undefined2 unaff_ES;
  int iVar3;
  char *unaff_CS;
  int iVar4;
  
  iVar3 = (int)((ulong)*in_BX >> 0x10);
  iVar2 = (int)*in_BX;
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar2 + 6);
    puVar1 = (undefined4 *)(iVar2 + 0xe);
    iVar2 = iVar4;
    GLOBALUNLOCK(unaff_CS,iVar4,iVar4,(int)((ulong)*puVar1 >> 0x10),(int)*puVar1);
    unaff_CS = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17;
    iVar3 = iVar4;
    GLOBALFREE((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17);
  }
  return;
}


