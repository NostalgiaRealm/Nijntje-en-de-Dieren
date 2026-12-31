
/* ==== FUN_1038_1c50 @ 1038:1c50 ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_1c50(undefined2 * param_1, undefined2 param_2)
 * body: 1038:1c50-1038:1c91
 */

undefined2 * __stdcall16far FUN_1038_1c50(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xe900;
  param_1[2] = 2;
  param_1[3] = 0;
  param_1[6] = 0x1f6c;
  param_1[7] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


