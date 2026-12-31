
/* ==== FUN_1028_aed8 @ 1028:aed8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_aed8(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1028:aed8-1028:af45
 */

undefined2 * __stdcall16far
FUN_1028_aed8(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1028_8d40(param_1,param_2);
  *local_6 = 0xddc2;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_a = (undefined2 *)CONCAT22(param_2,param_1 + 0xe);
  FUN_1040_4b62((undefined2 *)CONCAT22(param_2,param_1 + 0xe),0,0xc);
  param_1[0x12] = param_3;
  param_1[0x13] = param_4;
  param_1[0xf] = param_5;
  param_1[0x10] = 0;
  *local_a = param_5;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


