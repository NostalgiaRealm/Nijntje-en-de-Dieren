
/* ==== FUN_1010_9f06 @ 1010:9f06 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_9f06(undefined2 * param_1)
 * body: 1010:9f06-1010:9f3a
 */

undefined2 * __stdcall16far FUN_1010_9f06(undefined2 *param_1)

{
  FUN_1010_4fc0(param_1);
  *param_1 = 0xafba;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2b] = 0;
  ((undefined2 *)param_1)[0x2a] = 0;
  ((undefined2 *)param_1)[0x2d] = 0;
  ((undefined2 *)param_1)[0x2c] = 0;
  return param_1;
}


