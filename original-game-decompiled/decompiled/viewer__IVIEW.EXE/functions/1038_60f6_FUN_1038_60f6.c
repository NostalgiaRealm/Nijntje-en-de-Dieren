
/* ==== FUN_1038_60f6 @ 1038:60f6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_60f6(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1038:60f6-1038:61a3
 */

undefined2 * __stdcall16far
FUN_1038_60f6(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  FUN_1028_b6aa(param_1,param_2);
  FUN_1028_86b0(param_1 + 0x1e,param_2);
  *param_1 = 0xe36e;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[0x12] = param_9;
  param_1[0x14] = param_7;
  param_1[0x15] = param_8;
  param_1[0x16] = param_5;
  param_1[0x17] = param_6;
  param_1[0x18] = param_3;
  param_1[0x19] = param_4;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_1028_b410(param_1 + 0x1e,param_2,param_1[0x12]);
  return (undefined2 *)CONCAT22(param_2,param_1);
}


