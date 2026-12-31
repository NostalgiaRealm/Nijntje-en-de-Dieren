
/* ==== entry @ 1000:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0054-1000:00f5
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  char *unaff_CS;
  char *pcVar4;
  
  DAT_1018_0852 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  pcVar4 = unaff_CS;
  DAT_1018_0850 = unaff_DI;
  DAT_1018_0854 = in_CX;
  DAT_1018_0856 = in_BX;
  DAT_1018_0858 = unaff_SI;
  if (in_CX != 0) {
    pcVar4 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(pcVar4,0xffff);
  uVar3 = GETVERSION((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17);
  DAT_1018_0990 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1018_0994 = (*pcVar1)();
  _DAT_1018_0992 = CONCAT11((char)DAT_1018_0994,(char)((uint)DAT_1018_0994 >> 8));
  DAT_1018_0997 = 0;
  FUN_1000_0972();
  FUN_1000_0a7a();
  DAT_1018_085a = DAT_1018_085a + '\x01';
  FUN_1000_0946();
  return;
}


