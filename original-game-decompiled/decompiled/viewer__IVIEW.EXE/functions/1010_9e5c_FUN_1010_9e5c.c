
/* ==== FUN_1010_9e5c @ 1010:9e5c ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_9e5c(undefined2 * param_1)
 * body: 1010:9e5c-1010:9e84
 */

undefined2 * __stdcall16far FUN_1010_9e5c(undefined2 *param_1)

{
  FUN_1010_4fc0(param_1);
  *param_1 = 0xb476;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2a] = 3;
  return param_1;
}


