
/* ==== FUN_1028_bb1e @ 1028:bb1e ==== 
 * signature: undefined __stdcall16far FUN_1028_bb1e(undefined4 * param_1, undefined2 param_2)
 * body: 1028:bb1e-1028:bb8a
 */

void __stdcall16far FUN_1028_bb1e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  char *unaff_CS;
  
  puVar1 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar1)();
  if ((*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) &&
     (*(int *)((int)param_1 + 0xe) == 0 && *(int *)(param_1 + 3) == 0)) {
    if (DAT_1058_82e4 == 0) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
      FUN_1030_29f8();
    }
    if (DAT_1058_82e4 != 0) {
      SETMENUITEMBITMAPS(unaff_CS,DAT_1058_82e4,0,0x400,*(undefined2 *)((int)param_1 + 6));
    }
  }
  return;
}


