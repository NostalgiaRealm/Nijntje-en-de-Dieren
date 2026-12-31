
/* ==== FUN_1028_7906 @ 1028:7906 ==== 
 * signature: undefined __stdcall16far FUN_1028_7906(void)
 * body: 1028:7906-1028:79d0
 */

void __stdcall16far FUN_1028_7906(void)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  uVar1 = GETDLGITEM(unaff_CS,0x415);
  FUN_1028_8f48(uVar1);
  iVar2 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x400);
  uVar1 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x416);
  FUN_1028_8f48(uVar1);
  ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,iVar2 == 1);
  uVar1 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x417);
  FUN_1028_8f48(uVar1);
  ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,iVar2 == 1);
  uVar1 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x418);
  FUN_1028_8f48(uVar1);
  ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,iVar2 == 1);
  return;
}


