
/* ==== FUN_1028_914c @ 1028:914c ==== 
 * signature: undefined2 __cdecl16far FUN_1028_914c(void)
 * body: 1028:914c-1028:9184
 */

undefined2 __cdecl16far FUN_1028_914c(void)

{
  undefined2 unaff_CS;
  
  if (DAT_1058_6404 == 0 && DAT_1058_6402 == 0) {
    return 1;
  }
  if (DAT_1058_82ea == 0) {
    UNHOOKWINDOWSHOOK(unaff_CS,0x9016,(char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
  }
  else {
    UNHOOKWINDOWSHOOKEX();
  }
  DAT_1058_6404 = 0;
  DAT_1058_6402 = 0;
  return 0;
}


