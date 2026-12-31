
/* ==== FUN_1038_71f8 @ 1038:71f8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1038_71f8(undefined2 * param_1, undefined2 param_2)
 * body: 1038:71f8-1038:7242
 */

undefined2 * __stdcall16far FUN_1038_71f8(undefined2 *param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  FUN_1038_6aa6(param_1,param_2);
  *param_1 = 0xe606;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_6 = (undefined2 *)CONCAT22(param_2,param_1 + 0x10);
  FUN_1040_4b62((undefined2 *)CONCAT22(param_2,param_1 + 0x10),0,0x16);
  *local_6 = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


