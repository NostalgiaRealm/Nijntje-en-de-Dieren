
/* ==== FUN_1030_6cd6 @ 1030:6cd6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_6cd6(undefined2 * param_1, undefined2 param_2)
 * body: 1030:6cd6-1030:6d0c
 */

undefined2 * __stdcall16far FUN_1030_6cd6(undefined2 *param_1,undefined2 param_2)

{
  FUN_1030_4a6e(param_1,param_2);
  *param_1 = 0xda72;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


