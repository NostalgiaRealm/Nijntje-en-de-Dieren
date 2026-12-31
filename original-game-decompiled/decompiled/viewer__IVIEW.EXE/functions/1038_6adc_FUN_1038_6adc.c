
/* ==== FUN_1038_6adc @ 1038:6adc ==== 
 * signature: undefined __stdcall16far FUN_1038_6adc(undefined2 * param_1, int param_2)
 * body: 1038:6adc-1038:6b1c
 */

void __stdcall16far FUN_1038_6adc(undefined2 *param_1,int param_2)

{
  *param_1 = 0xe436;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (param_1[0xf] != 0 || param_1[0xe] != 0) {
    FUN_1038_5fac((undefined4 *)param_1[0xe],param_1[0xf],(int)param_1,param_2);
  }
  FUN_1028_931c(param_1,param_2);
  return;
}


