
/* ==== FUN_1038_4012 @ 1038:4012 ==== 
 * signature: undefined __stdcall16far FUN_1038_4012(undefined4 * param_1, undefined2 param_2)
 * body: 1038:4012-1038:404f
 */

void __stdcall16far FUN_1038_4012(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  *(undefined2 *)param_1 = 0xe07c;
  *(undefined2 *)((int)param_1 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (*(int *)(param_1 + 1) != 0) {
    uVar1 = FUN_1038_3fd0(param_1,param_2);
    DELETEDC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,uVar1);
  }
  *(undefined2 *)param_1 = 0x9cce;
  *(undefined2 *)((int)param_1 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


