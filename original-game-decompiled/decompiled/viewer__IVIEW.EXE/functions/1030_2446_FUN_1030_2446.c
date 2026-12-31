
/* ==== FUN_1030_2446 @ 1030:2446 ==== 
 * signature: undefined __cdecl16far FUN_1030_2446(void)
 * body: 1030:2446-1030:249c
 */

void __cdecl16far FUN_1030_2446(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0;
  DAT_1058_64c4 = CREATECOMPATIBLEDC();
  DAT_1058_64c6 = CREATECOMPATIBLEDC((char *)s_Show_Status_Bar_1058_1326 + 2,0,uVar2);
  iVar1 = FUN_1030_9014();
  if (iVar1 != 0) {
    DAT_1058_64c8 =
         CREATEPATTERNBRUSH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,iVar1);
    DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar1);
  }
  DAT_1058_82e6 = (char *)s_submit_1058_2416 + 2;
  DAT_1058_82e8 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
  if (((DAT_1058_64c4 == 0) || (DAT_1058_64c6 == 0)) || (DAT_1058_64c8 == 0)) {
    FUN_1038_3ea6();
  }
  return;
}


