
/* ==== FUN_1000_7bf0 @ 1000:7bf0 ==== 
 * signature: int __stdcall16far FUN_1000_7bf0(undefined4 param_1)
 * body: 1000:7bf0-1000:7d82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far FUN_1000_7bf0(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uVar12;
  long lVar13;
  undefined2 uVar14;
  int local_28;
  undefined2 uStack_26;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if ((*(int *)(iVar8 + 0x32a) == 0 && *(int *)(iVar8 + 0x328) == 0) ||
     (*(int *)(*(int *)(iVar8 + 0x328) + 0x44) == 0)) {
    iVar6 = 0;
  }
  else {
    uVar14 = *(undefined2 *)(iVar8 + 0x14);
    uVar2 = GETDC();
    uVar12 = FUN_1038_3f74(uVar2);
    iVar7 = (int)((ulong)uVar12 >> 0x10);
    iVar1 = (int)uVar12;
    if (iVar7 == 0 && iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined2 *)(iVar1 + 4);
    }
    uVar4 = SELECTPALETTE();
    if (iVar7 == 0 && iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined2 *)(iVar1 + 4);
    }
    iVar6 = REALIZEPALETTE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5,uVar3,uVar14);
    if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
      uVar12 = 0;
    }
    else {
      uVar12 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                         ((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_6802,DAT_1058_6804);
    }
    uStack_26 = (undefined2)((ulong)uVar12 >> 0x10);
    local_28 = (int)uVar12;
    uVar14 = *(undefined2 *)(local_28 + 0x5a);
    pcVar10 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    uVar2 = SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x229);
    if (uVar2 != 0) {
      pcVar10 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      lVar13 = FUN_1028_8f48(uVar2);
      if (lVar13 != 0) {
        pcVar10 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
        lVar13 = FUN_1030_5906(lVar13);
        if ((lVar13 != 0) && (param_1 != lVar13)) {
          if (iVar7 == 0 && iVar1 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(undefined2 *)(iVar1 + 4);
          }
          uVar12 = *(undefined4 *)((int)lVar13 + 0x328);
          SELECTPALETTE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,
                        *(undefined2 *)((int)uVar12 + 0x44));
          if (iVar7 == 0 && iVar1 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(undefined2 *)(iVar1 + 4);
          }
          pcVar10 = (char *)s_Show_Status_Bar_1058_1326 + 2;
          REALIZEPALETTE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5,uVar3,uVar14);
        }
      }
    }
    pcVar11 = pcVar10;
    if (iVar6 != 0) {
      pcVar11 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      INVALIDATERECT(pcVar10,1,0,0,*(undefined2 *)(iVar8 + 0x14));
    }
    SELECTPALETTE(pcVar11,0,uVar4);
    RELEASEDC((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar1 + 4));
  }
  return iVar6;
}


