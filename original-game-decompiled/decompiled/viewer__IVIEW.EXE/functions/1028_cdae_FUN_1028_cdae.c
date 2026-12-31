
/* ==== FUN_1028_cdae @ 1028:cdae ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_cdae(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1028:cdae-1028:cdf8
 */

undefined2 * __stdcall16far FUN_1028_cdae(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0xd822;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = param_3;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


