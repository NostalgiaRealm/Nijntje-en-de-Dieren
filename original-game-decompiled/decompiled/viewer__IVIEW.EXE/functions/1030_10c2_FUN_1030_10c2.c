
/* ==== FUN_1030_10c2 @ 1030:10c2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1030_10c2(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1030:10c2-1030:10f2
 */

undefined2 * __stdcall16far FUN_1030_10c2(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0x9cce;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if ((param_3 & 1) != 0) {
    FUN_1040_2ba0(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


