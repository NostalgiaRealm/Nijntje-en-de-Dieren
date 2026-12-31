
/* ==== FUN_1018_4a78 @ 1018:4a78 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_4a78(undefined2 * param_1)
 * body: 1018:4a78-1018:4aa5
 */

undefined2 * __stdcall16far FUN_1018_4a78(undefined2 *param_1)

{
  FUN_1010_4fc0(param_1);
  *param_1 = 0xc356;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2b] = 0;
  ((undefined2 *)param_1)[0x2a] = 0;
  return param_1;
}


