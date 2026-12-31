
/* ==== FUN_1040_0104 @ 1040:0104 ==== 
 * signature: undefined __cdecl16far FUN_1040_0104(void)
 * body: 1040:0104-1040:01e6
 */

/* WARNING: Removing unreachable block (ram,0x1040011a) */
/* WARNING: Removing unreachable block (ram,0x1040013c) */

void __cdecl16far FUN_1040_0104(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 in_BX;
  int unaff_BP;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 unaff_ES;
  bool bVar10;
  char *pcVar11;
  
  pcVar5 = (code *)swi(0x21);
  (*pcVar5)(unaff_BP + 1);
  pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  pcVar5 = (code *)swi(0x21);
  DAT_1058_683a._0_2_ = in_BX;
  DAT_1058_683a._2_2_ = unaff_ES;
  (*pcVar5)();
  uVar6 = FUN_1040_06f6();
  if (*(int *)&DAT_1058_6d86 != 0) {
    bVar10 = false;
    (*(code *)*(undefined2 *)&DAT_1058_6d84)
              ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,pcVar11);
    if (bVar10) {
      FUN_1040_02e6();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1058_6d84)
              ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f);
  }
  iVar4 = *(int *)0x2c;
  if (iVar4 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar7 = 0xd;
      pbVar8 = (byte *)s__C_FILE_INFO__1058_682c;
      bVar10 = false;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar3 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar10 = *pbVar1 == *pbVar3;
      } while (bVar10);
      if (bVar10) {
        pbVar8 = (byte *)0x6860;
        goto LAB_1040_01af;
      }
      iVar7 = 0x7fff;
      bVar10 = true;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar10 = *pbVar1 == 0;
      } while (!bVar10);
    } while (bVar10);
  }
LAB_1040_01c3:
  FUN_1040_02ae();
  FUN_1040_02ae();
  FUN_1040_02ae();
  return;
LAB_1040_01af:
  pbVar1 = pbVar9;
  pbVar2 = pbVar9 + 1;
  if (*pbVar1 < 0x41) goto LAB_1040_01c3;
  pbVar9 = pbVar9 + 2;
  if (*pbVar2 < 0x41) goto LAB_1040_01c3;
  pbVar3 = pbVar8;
  pbVar8 = pbVar8 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_1040_01af;
}


