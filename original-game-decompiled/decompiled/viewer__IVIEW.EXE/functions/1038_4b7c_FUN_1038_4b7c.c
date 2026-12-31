
/* ==== FUN_1038_4b7c @ 1038:4b7c ==== 
 * signature: undefined __stdcall16far FUN_1038_4b7c(undefined4 * param_1, undefined2 param_2)
 * body: 1038:4b7c-1038:4bb1
 */

void __stdcall16far FUN_1038_4b7c(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0xe174;
  *(undefined2 *)((int)param_1 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar1 = FUN_1038_3fd0(param_1,param_2);
  RELEASEDC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,uVar1);
  FUN_1038_4012(param_1,param_2);
  return;
}


