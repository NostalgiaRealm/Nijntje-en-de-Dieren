
/* ==== FUN_1000_2379 @ 1000:2379 ==== 
 * signature: undefined __cdecl16near FUN_1000_2379(void)
 * body: 1000:2379-1000:23de
 */

void __cdecl16near FUN_1000_2379(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1000,0x2020,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) ||
         (lVar2 = GLOBALSIZE((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,iVar3,iVar4
                            ), lVar2 == 0)) goto LAB_1000_23d4;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_23d4:
  FUN_1000_1f64();
  return;
}


