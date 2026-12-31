
/* ==== FUN_1000_2258 @ 1000:2258 ==== 
 * signature: undefined __cdecl16near FUN_1000_2258(void)
 * body: 1000:2258-1000:22d8
 */

void __cdecl16near FUN_1000_2258(void)

{
  int in_CX;
  uint uVar1;
  uint uVar2;
  int unaff_DI;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar2 = (uint)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x10 + in_CX) & 0xf000;
  uVar1 = (uint)(uVar2 == 0);
  uVar6 = 0x48;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1000,uVar2,uVar1);
  if (uVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,uVar2,uVar2,
                         uVar6);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1000_22cf;
    }
    lVar4 = GLOBALSIZE((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,uVar2);
    if (lVar4 == 0) {
LAB_1000_22cf:
      FUN_1000_1f64();
      return;
    }
    *(uint *)0x6 = uVar1;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1000_2b40();
    FUN_1000_2b74();
  }
  return;
}


