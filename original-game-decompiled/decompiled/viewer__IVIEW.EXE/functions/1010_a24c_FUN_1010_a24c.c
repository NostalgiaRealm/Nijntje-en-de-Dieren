
/* ==== FUN_1010_a24c @ 1010:a24c ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_a24c(undefined2 * param_1)
 * body: 1010:a24c-1010:a274
 */

undefined2 * __stdcall16far FUN_1010_a24c(undefined2 *param_1)

{
  FUN_1010_4fc0(param_1);
  *param_1 = 0xb4e6;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2a] = 0;
  return param_1;
}


