
/* ==== FUN_1040_2b1e @ 1040:2b1e ==== 
 * signature: undefined __cdecl16near FUN_1040_2b1e(void)
 * body: 1040:2b1e-1040:2b9e
 */

/* WARNING: Removing unreachable block (ram,0x10402b3b) */

void __cdecl16near FUN_1040_2b1e(void)

{
  int iVar1;
  int in_CX;
  int iVar2;
  uint uVar3;
  int unaff_DI;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  undefined2 uVar7;
  
  uVar3 = (uint)((char *)s_Text_Files____txt__1058_1008 + 0x11 + in_CX) & 0xf000;
  if (uVar3 != 0) {
    iVar2 = 0;
    uVar7 = 0x94;
    uVar6 = 0;
    iVar1 = GLOBALALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar3,0);
    if (iVar1 == 0) {
      return;
    }
    if ((uVar6 & 1) != 0) {
      iVar2 = iVar1;
      uVar4 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,iVar1,iVar1,uVar7);
      iVar1 = (int)((ulong)uVar4 >> 0x10);
      if (((int)uVar4 != 0) || (iVar1 == 0)) goto LAB_1040_2b95;
    }
    lVar5 = GLOBALSIZE((char *)s_Show_Status_Bar_1058_1326 + 2,iVar1);
    if (lVar5 == 0) {
LAB_1040_2b95:
      FUN_1040_05b4();
      return;
    }
    *(int *)0x6 = iVar2;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1040_2920();
    FUN_1040_2954();
  }
  return;
}


