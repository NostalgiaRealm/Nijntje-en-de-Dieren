
/* ==== FUN_1040_8494 @ 1040:8494 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_8494(undefined2 * param_1)
 * body: 1040:8494-1040:84c5
 */

undefined2 * __stdcall16far FUN_1040_8494(undefined2 *param_1)

{
  FUN_1040_69a8(param_1);
  *param_1 = 0xe976;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ((undefined2 *)param_1)[0x16] = 0;
  ((undefined2 *)param_1)[0x15] = 0xffff;
  return param_1;
}


