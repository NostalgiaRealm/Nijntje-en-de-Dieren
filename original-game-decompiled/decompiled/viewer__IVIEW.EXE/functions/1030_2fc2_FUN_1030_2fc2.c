
/* ==== FUN_1030_2fc2 @ 1030:2fc2 ==== 
 * signature: undefined __cdecl16far FUN_1030_2fc2(void)
 * body: 1030:2fc2-1030:3066
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1030_2fc2(void)

{
  char *unaff_CS;
  
  if ((DAT_1058_6804 != 0 || DAT_1058_6802 != 0) &&
     (*(int *)(DAT_1058_6802 + 0xa8) != 0 || *(int *)(DAT_1058_6802 + 0xa6) != 0)) {
    (*(code *)*(undefined2 *)(DAT_1058_6802 + 0xa6))();
  }
  if (DAT_1058_830e != 0 || DAT_1058_830c != (code *)0x0) {
    (*DAT_1058_830c)();
    DAT_1058_830e = 0;
    DAT_1058_830c = (code *)0x0;
  }
  if (DAT_1058_6812 != 0) {
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    DELETEOBJECT();
    DAT_1058_6812 = 0;
  }
  if (DAT_1058_67ee != 0 || DAT_1058_67ec != 0) {
    if (DAT_1058_82ea == 0) {
      UNHOOKWINDOWSHOOK(unaff_CS,0x2f4c,(char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf);
    }
    else {
      UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1058_67ec,DAT_1058_67ee);
    }
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    DAT_1058_67ee = 0;
    DAT_1058_67ec = 0;
  }
  if (DAT_1058_67ea != 0 || DAT_1058_67e8 != 0) {
    UNHOOKWINDOWSHOOKEX(unaff_CS,DAT_1058_67e8,DAT_1058_67ea);
    DAT_1058_67ea = 0;
    DAT_1058_67e8 = 0;
  }
  FUN_1028_9914();
  return;
}


