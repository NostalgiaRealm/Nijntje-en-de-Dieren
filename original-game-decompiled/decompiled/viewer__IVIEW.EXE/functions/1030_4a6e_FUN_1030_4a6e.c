
/* ==== FUN_1030_4a6e @ 1030:4a6e ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_4a6e(undefined2 * param_1, undefined2 param_2)
 * body: 1030:4a6e-1030:4b1d
 */

undefined2 * __stdcall16far FUN_1030_4a6e(undefined2 *param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  FUN_1028_8d40(param_1,param_2);
  local_6 = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1028_86b0(param_1 + 0x28,param_2);
  *local_6 = 0xd92a;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[0xf] = 0xffff;
  param_1[0xe] = 1;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x27] = 0;
  param_1[0x2c] = 0;
  SETRECTEMPTY((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1 + 0x17,param_2);
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  return local_6;
}


