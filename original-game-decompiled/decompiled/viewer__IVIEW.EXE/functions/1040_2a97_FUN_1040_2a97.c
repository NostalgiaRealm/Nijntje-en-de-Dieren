
/* ==== FUN_1040_2a97 @ 1040:2a97 ==== 
 * signature: undefined __cdecl16near FUN_1040_2a97(void)
 * body: 1040:2a97-1040:2afc
 */

/* WARNING: Removing unreachable block (ram,0x10402ab8) */

void __cdecl16near FUN_1040_2a97(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    if ((in_AX != 0) &&
       (iVar4 = iVar3,
       iVar1 = GLOBALREALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,0x20,in_AX,0
                            ), iVar1 != 0)) {
      if ((iVar1 != iVar3) ||
         (lVar2 = GLOBALSIZE((char *)s_Show_Status_Bar_1058_1326 + 2,iVar3,iVar4), lVar2 == 0))
      goto LAB_1040_2af2;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1040_2af2:
  FUN_1040_05b4();
  return;
}


