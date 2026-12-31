
/* ==== FUN_1020_b622 @ 1020:b622 ==== 
 * signature: undefined __stdcall16far FUN_1020_b622(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5)
 * body: 1020:b622-1020:b67f
 */

void __stdcall16far
FUN_1020_b622(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  uVar1 = GETDLGITEM(unaff_CS,param_5);
  FUN_1028_8f48(uVar1);
  GETWINDOWRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_3,param_4);
  SCREENTOCLIENT((char *)s_Show_Status_Bar_1058_1326 + 2,param_3,param_4);
  SCREENTOCLIENT((char *)s_Show_Status_Bar_1058_1326 + 2,param_3 + 4,param_4);
  return;
}


