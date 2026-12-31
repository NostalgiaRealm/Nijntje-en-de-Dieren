
/* ==== FUN_1030_249e @ 1030:249e ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_249e(undefined2 * param_1, undefined2 param_2)
 * body: 1030:249e-1030:2510
 */

undefined2 * __stdcall16far FUN_1030_249e(undefined2 *param_1,undefined2 param_2)

{
  FUN_1030_20c4(param_1,param_2);
  *param_1 = 0xdc36;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0xffff;
  param_1[0x19] = 0x18;
  param_1[0x1a] = 0x16;
  param_1[0x1b] = 0x10;
  param_1[0x1c] = 0xf;
  param_1[0x12] = 6;
  param_1[0x11] = 2;
  param_1[0x10] = 2;
  if (DAT_1058_82e8 == 0 && DAT_1058_82e6 == 0) {
    FUN_1030_2446();
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


