
/* ==== FUN_1038_532a @ 1038:532a ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_532a(undefined2 * param_1, undefined2 param_2)
 * body: 1038:532a-1038:5388
 */

undefined2 * __stdcall16far FUN_1038_532a(undefined2 *param_1,undefined2 param_2)

{
  FUN_1028_b6aa(param_1,param_2);
  FUN_1028_86b0(param_1 + 10,param_2);
  FUN_1028_86b0(param_1 + 0xe,param_2);
  FUN_1028_cdae(param_1 + 0x14,param_2,10);
  *param_1 = 0xe2fa;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 1;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


