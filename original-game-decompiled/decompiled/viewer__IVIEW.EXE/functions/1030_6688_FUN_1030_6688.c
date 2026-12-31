
/* ==== FUN_1030_6688 @ 1030:6688 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_6688(undefined2 * param_1, undefined2 param_2)
 * body: 1030:6688-1030:66b8
 */

undefined2 * __stdcall16far FUN_1030_6688(undefined2 *param_1,undefined2 param_2)

{
  FUN_1030_4a6e(param_1,param_2);
  *param_1 = 0xd9ca;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[0x2d] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


