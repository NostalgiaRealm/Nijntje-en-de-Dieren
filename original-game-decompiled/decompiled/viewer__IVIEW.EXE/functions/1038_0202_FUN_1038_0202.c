
/* ==== FUN_1038_0202 @ 1038:0202 ==== 
 * signature: undefined __stdcall16far FUN_1038_0202(undefined4 * param_1, undefined2 param_2)
 * body: 1038:0202-1038:0240
 */

void __stdcall16far FUN_1038_0202(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)param_1 = 0xdd42;
  *(undefined2 *)((int)param_1 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (*(int *)((int)param_1 + 0x16) != 0) {
    DELETEOBJECT();
    *(undefined2 *)((int)param_1 + 0x16) = 0;
  }
  FUN_1038_4012(param_1,param_2);
  return;
}


