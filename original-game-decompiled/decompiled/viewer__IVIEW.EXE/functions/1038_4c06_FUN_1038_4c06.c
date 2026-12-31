
/* ==== FUN_1038_4c06 @ 1038:4c06 ==== 
 * signature: undefined __stdcall16far FUN_1038_4c06(undefined4 * param_1, undefined2 param_2)
 * body: 1038:4c06-1038:4c3f
 */

void __stdcall16far FUN_1038_4c06(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  *(undefined2 *)param_1 = 0xe1f0;
  *(undefined2 *)((int)param_1 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  ENDPAINT(unaff_CS,param_1 + 3,param_2);
  FUN_1038_3fd0(param_1,param_2);
  FUN_1038_4012(param_1,param_2);
  return;
}


