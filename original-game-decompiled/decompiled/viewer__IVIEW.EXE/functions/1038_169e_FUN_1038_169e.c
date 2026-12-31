
/* ==== FUN_1038_169e @ 1038:169e ==== 
 * signature: bool __stdcall16far FUN_1038_169e(void)
 * body: 1038:169e-1038:16e4
 */

bool __stdcall16far FUN_1038_169e(void)

{
  int iVar1;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  while ((*(int *)&DAT_1058_6772 == 0 &&
         (iVar1 = PEEKMESSAGE(unaff_CS,0,0,0,0,local_14,unaff_SS), iVar1 != 0))) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    iVar1 = FUN_1028_bd9a((undefined4 *)*(undefined2 *)&DAT_1058_6802,*(undefined2 *)&DAT_1058_6804)
    ;
    if (iVar1 == 0) {
      return false;
    }
  }
  return *(int *)&DAT_1058_6772 == 0;
}


