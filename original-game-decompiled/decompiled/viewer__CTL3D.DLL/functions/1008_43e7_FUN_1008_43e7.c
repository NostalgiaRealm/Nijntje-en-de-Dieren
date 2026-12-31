
/* ==== FUN_1008_43e7 @ 1008:43e7 ==== 
 * signature: undefined __cdecl16near FUN_1008_43e7(void)
 * body: 1008:43e7-1008:444c
 */

/* WARNING: Removing unreachable block (ram,0x10084408) */

void __cdecl16near FUN_1008_43e7(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    if ((in_AX != 0) && (iVar4 = iVar3, iVar1 = GLOBALREALLOC(0x1008,0x2020,in_AX,0), iVar1 != 0)) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1030,iVar3,iVar4), lVar2 == 0))
      goto LAB_1008_4442;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1008_4442:
  FUN_1008_4318();
  return;
}


