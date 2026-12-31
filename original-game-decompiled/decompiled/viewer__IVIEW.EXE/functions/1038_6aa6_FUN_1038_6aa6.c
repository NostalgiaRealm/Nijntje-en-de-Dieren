
/* ==== FUN_1038_6aa6 @ 1038:6aa6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_6aa6(undefined2 * param_1, undefined2 param_2)
 * body: 1038:6aa6-1038:6ada
 */

undefined2 * __stdcall16far FUN_1038_6aa6(undefined2 *param_1,undefined2 param_2)

{
  FUN_1028_8d40(param_1,param_2);
  *param_1 = 0xe436;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


