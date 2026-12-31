
/* ==== FUN_1028_81ca @ 1028:81ca ==== 
 * signature: undefined __stdcall16far FUN_1028_81ca(undefined2 * param_1, undefined2 param_2)
 * body: 1028:81ca-1028:8209
 */

void __stdcall16far FUN_1028_81ca(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xd7b2;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if ((param_1[2] != -1) && (param_1[3] != 0)) {
    FUN_1028_8482((int)param_1,param_2);
  }
  *param_1 = 0x9cce;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


