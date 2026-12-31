
/* ==== FUN_1030_8070 @ 1030:8070 ==== 
 * signature: undefined __stdcall16far FUN_1030_8070(undefined2 * param_1, int param_2)
 * body: 1030:8070-1030:80b6
 */

void __stdcall16far FUN_1030_8070(undefined2 *param_1,int param_2)

{
  *param_1 = 0xdb26;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_9442((undefined2 *)CONCAT22(param_2,param_1));
  if (param_1[0x17] != 0 || param_1[0x16] != 0) {
    FUN_1040_2858(CONCAT22(param_1[0x17],param_1[0x16]));
  }
  FUN_1028_931c(param_1,param_2);
  return;
}


