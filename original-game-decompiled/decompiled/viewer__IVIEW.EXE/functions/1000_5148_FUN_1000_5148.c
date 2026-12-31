
/* ==== FUN_1000_5148 @ 1000:5148 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_5148(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1000:5148-1000:5180
 */

undefined2 * __stdcall16far
FUN_1000_5148(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  FUN_1038_66f0((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4,param_5,param_6,param_7,
                param_8);
  *param_1 = 0xa2b4;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return param_1;
}


