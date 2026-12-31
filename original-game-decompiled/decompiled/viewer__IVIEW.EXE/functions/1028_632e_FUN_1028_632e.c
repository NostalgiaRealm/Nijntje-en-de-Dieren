
/* ==== FUN_1028_632e @ 1028:632e ==== 
 * signature: undefined2 __stdcall16far FUN_1028_632e(undefined4 * param_1)
 * body: 1028:632e-1028:6486
 */

undefined2 __stdcall16far FUN_1028_632e(undefined4 *param_1)

{
  uint uVar1;
  
  FUN_1028_b0ba((undefined4 *)param_1,param_1._2_2_);
  uVar1 = GETDLGITEM((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x410);
  FUN_1028_8f48(uVar1);
  SHOWWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0);
  uVar1 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x411);
  FUN_1028_8f48(uVar1);
  SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,DAT_1058_5c88,0x401);
  uVar1 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x472);
  FUN_1028_8f48(uVar1);
  SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x40b);
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0x5c8c,
              (char *)s_Sound_Files____wav__1058_1053 + 5,0,0x403);
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0x5c91,
              (char *)s_Sound_Files____wav__1058_1053 + 5,0,0x403);
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0x5c96,
              (char *)s_Sound_Files____wav__1058_1053 + 5,0,0x403);
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0x5c9b,
              (char *)s_Sound_Files____wav__1058_1053 + 5,0,0x403);
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,(char *)s_Bitmap_1058_5c9f,
              (char *)s_Sound_Files____wav__1058_1053 + 5,0,0x403);
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0x5ca6,
              (char *)s_Sound_Files____wav__1058_1053 + 5,0,0x403);
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,(char *)s_Sound_1058_5cab,
              (char *)s_Sound_Files____wav__1058_1053 + 5,0,0x403);
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,(char *)s_Other_1058_5cb1,
              (char *)s_Sound_Files____wav__1058_1053 + 5,0,0x403);
  SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x40e);
  return 1;
}


