
/* ==== FUN_1038_7fce @ 1038:7fce ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_7fce(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1038:7fce-1038:800f
 */

undefined2 * __stdcall16far FUN_1038_7fce(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1038_71f8(param_1,param_2);
  *param_1 = 0xe6ba;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[0x1b] = param_3;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


