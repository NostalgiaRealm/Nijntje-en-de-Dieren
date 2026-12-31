
/* ==== FUN_1038_00f8 @ 1038:00f8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_00f8(undefined2 * param_1, undefined2 param_2)
 * body: 1038:00f8-1038:0142
 */

undefined2 * __stdcall16far FUN_1038_00f8(undefined2 *param_1,undefined2 param_2)

{
  FUN_1038_3f2e(param_1,param_2);
  *param_1 = 0xdd42;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[6] = 1;
  param_1[5] = 1;
  param_1[10] = 8;
  param_1[9] = 8;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


