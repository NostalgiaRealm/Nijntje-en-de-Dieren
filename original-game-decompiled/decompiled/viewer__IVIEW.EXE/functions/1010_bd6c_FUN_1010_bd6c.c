
/* ==== FUN_1010_bd6c @ 1010:bd6c ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_bd6c(undefined2 * param_1)
 * body: 1010:bd6c-1010:bda2
 */

undefined2 * __stdcall16far FUN_1010_bd6c(undefined2 *param_1)

{
  FUN_1010_4fc0(param_1);
  *param_1 = 0xaed6;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2b] = 0;
  ((undefined2 *)param_1)[0x2a] = 0;
  ((undefined2 *)param_1)[0x2c] = 1;
  ((undefined2 *)param_1)[0x2d] = 0;
  return param_1;
}


