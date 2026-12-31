
/* ==== FUN_1018_59a4 @ 1018:59a4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_59a4(undefined2 * param_1)
 * body: 1018:59a4-1018:59cc
 */

undefined2 * __stdcall16far FUN_1018_59a4(undefined2 *param_1)

{
  FUN_1018_4a78(param_1);
  *param_1 = 0xbfbe;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2c] = 9;
  return param_1;
}


