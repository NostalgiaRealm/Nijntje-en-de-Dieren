
/* ==== FUN_1010_a060 @ 1010:a060 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_a060(undefined2 * param_1)
 * body: 1010:a060-1010:a0cb
 */

undefined2 * __stdcall16far FUN_1010_a060(undefined2 *param_1)

{
  int local_4;
  
  FUN_1010_4fc0(param_1);
  *param_1 = 0xb20a;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x2a] = 0;
  ((undefined2 *)param_1)[0xf5] = 0;
  ((undefined2 *)param_1)[0xf4] = 0;
  ((undefined2 *)param_1)[0xf7] = 0;
  ((undefined2 *)param_1)[0xf6] = 0;
  ((undefined2 *)param_1)[0xf3] = 0;
  for (local_4 = 0; local_4 < 100; local_4 = local_4 + 1) {
    ((undefined2 *)param_1)[local_4 * 2 + 0x2b] = 0xffff;
    ((undefined2 *)param_1)[local_4 * 2 + 0x2c] = 0xffff;
  }
  return param_1;
}


