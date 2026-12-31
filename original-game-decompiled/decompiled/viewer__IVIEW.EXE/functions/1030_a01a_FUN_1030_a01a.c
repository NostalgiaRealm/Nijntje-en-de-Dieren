
/* ==== FUN_1030_a01a @ 1030:a01a ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_a01a(undefined2 * param_1, undefined2 param_2)
 * body: 1030:a01a-1030:a044
 */

undefined2 * __stdcall16far FUN_1030_a01a(undefined2 *param_1,undefined2 param_2)

{
  FUN_1030_20c4(param_1,param_2);
  *param_1 = 0xdcbe;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


