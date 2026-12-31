
/* ==== FUN_1028_8d7e @ 1028:8d7e ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_8d7e(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1028:8d7e-1028:8dbf
 */

undefined2 * __stdcall16far FUN_1028_8d7e(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1028_b6aa(param_1,param_2);
  *param_1 = 0xd8a8;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[10] = param_3;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


