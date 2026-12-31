
/* ==== FUN_1038_6778 @ 1038:6778 ==== 
 * signature: undefined __stdcall16far FUN_1038_6778(undefined2 * param_1, undefined2 param_2)
 * body: 1038:6778-1038:67d6
 */

void __stdcall16far FUN_1038_6778(undefined2 *param_1,undefined2 param_2)

{
  char *unaff_CS;
  
  *param_1 = 0xe3d2;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (param_1[0x22] != 0) {
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    DESTROYMENU();
  }
  if (param_1[0x23] != 0) {
    FREERESOURCE(unaff_CS,param_1[0x23]);
  }
  FUN_1028_ce46(param_1 + 0x24,param_2);
  FUN_1038_61a4(param_1,param_2);
  return;
}


