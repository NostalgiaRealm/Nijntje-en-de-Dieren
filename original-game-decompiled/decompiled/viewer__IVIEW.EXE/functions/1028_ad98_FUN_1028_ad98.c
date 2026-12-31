
/* ==== FUN_1028_ad98 @ 1028:ad98 ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_ad98(undefined2 * param_1, undefined2 param_2)
 * body: 1028:ad98-1028:add3
 */

undefined2 * __stdcall16far FUN_1028_ad98(undefined2 *param_1,undefined2 param_2)

{
  FUN_1028_8d40(param_1,param_2);
  *param_1 = 0xddc2;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1040_4b62((undefined2 *)CONCAT22(param_2,param_1 + 0xe),0,0xc);
  return (undefined2 *)CONCAT22(param_2,param_1);
}


