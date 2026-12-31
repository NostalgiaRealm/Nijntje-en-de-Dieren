
/* ==== FUN_1030_20c4 @ 1030:20c4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_20c4(undefined2 * param_1, undefined2 param_2)
 * body: 1030:20c4-1030:2132
 */

undefined2 * __stdcall16far FUN_1030_20c4(undefined2 *param_1,undefined2 param_2)

{
  FUN_1028_8d40(param_1,param_2);
  *param_1 = 0xdb26;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[0x13] = 0x7fff;
  param_1[0x14] = 0x7fff;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0xf] = 8;
  param_1[0x12] = 2;
  param_1[0x11] = 1;
  param_1[0x10] = 1;
  param_1[0xe] = 0;
  param_1[0xb] = 0;
  param_1[0x18] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


