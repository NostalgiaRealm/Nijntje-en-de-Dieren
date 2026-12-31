
/* ==== FUN_1000_2b74 @ 1000:2b74 ==== 
 * signature: undefined __cdecl16near FUN_1000_2b74(void)
 * body: 1000:2b74-1000:2ba9
 */

void __cdecl16near FUN_1000_2b74(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  if (unaff_DI[1] == 0) {
    unaff_DI[1] = (int)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
    *unaff_DI = in_BX;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_DI + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(unaff_DI + 4);
    *(undefined2 *)(iVar1 + 0x10) = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
    *(int *)(iVar1 + 0xe) = in_BX;
    *(undefined2 *)(in_BX + 0x14) = uVar2;
    *(int *)(in_BX + 0x12) = iVar1;
  }
  unaff_DI[5] = (int)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
  unaff_DI[4] = in_BX;
  unaff_DI[3] = (int)((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf);
  unaff_DI[2] = in_BX;
  return;
}


