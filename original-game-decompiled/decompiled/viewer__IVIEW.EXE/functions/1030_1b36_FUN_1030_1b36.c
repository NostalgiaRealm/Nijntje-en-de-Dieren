
/* ==== FUN_1030_1b36 @ 1030:1b36 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_1b36(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1030:1b36-1030:1b74
 */

undefined2 * __stdcall16far
FUN_1030_1b36(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1028_aed8(param_1,param_2,0,0,0);
  param_1[0x14] = param_3;
  param_1[0x15] = param_4;
  *param_1 = 0xdf78;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


