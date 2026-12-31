
/* ==== FUN_1018_2f4e @ 1018:2f4e ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_2f4e(undefined2 * param_1)
 * body: 1018:2f4e-1018:2f90
 */

undefined2 * __stdcall16far FUN_1018_2f4e(undefined2 *param_1)

{
  FUN_1018_1a3e(param_1);
  *param_1 = 0xb75e;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x3c] = 3;
  ((undefined2 *)param_1)[0x3d] = 0x32;
  ((undefined2 *)param_1)[0x3f] = 0;
  ((undefined2 *)param_1)[0x3e] = 0;
  ((undefined2 *)param_1)[0x41] = 0;
  ((undefined2 *)param_1)[0x40] = 0;
  return param_1;
}


