
/* ==== FUN_1038_5204 @ 1038:5204 ==== 
 * signature: undefined __stdcall16far FUN_1038_5204(int param_1)
 * body: 1038:5204-1038:5276
 */

void __stdcall16far FUN_1038_5204(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  int iVar3;
  uint extraout_DX;
  char *pcVar4;
  
  iVar2 = GETFOCUS();
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == param_1) {
    return;
  }
  bVar1 = FUN_1038_510e(3,iVar2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    iVar2 = GETPARENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,iVar2);
    if (iVar2 == param_1) {
      return;
    }
    bVar1 = FUN_1038_510e(2,iVar2);
    if (CONCAT11(extraout_AH_00,bVar1) == 0) {
      return;
    }
  }
  pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  if (param_1 != 0) {
    pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    iVar2 = param_1;
    GETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0xfff0);
    if ((extraout_DX & 0x4000) != 0) {
      iVar2 = GETDESKTOPWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2);
      pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      iVar3 = GETPARENT((char *)s_Show_Status_Bar_1058_1326 + 2,param_1);
      if (iVar2 == iVar3) {
        return;
      }
    }
  }
  SENDMESSAGE(pcVar4,0,0,0,0x40f);
  return;
}


