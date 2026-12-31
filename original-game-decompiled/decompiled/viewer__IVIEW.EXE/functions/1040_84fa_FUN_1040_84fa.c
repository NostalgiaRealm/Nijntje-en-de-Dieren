
/* ==== FUN_1040_84fa @ 1040:84fa ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_84fa(undefined2 * param_1, int param_2, int param_3, int param_4, undefined2 param_5)
 * body: 1040:84fa-1040:853f
 */

undefined2 * __stdcall16far
FUN_1040_84fa(undefined2 *param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  FUN_1040_69a8(param_1);
  *param_1 = 0xe976;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1040_89ba(param_1,param_2,param_3,param_4);
  ((undefined2 *)param_1)[0x16] = 0;
  ((undefined2 *)param_1)[0x15] = param_5;
  return param_1;
}


