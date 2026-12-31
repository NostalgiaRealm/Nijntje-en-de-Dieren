
/* ==== FUN_1030_7d64 @ 1030:7d64 ==== 
 * signature: undefined __stdcall16far FUN_1030_7d64(undefined2 * param_1, int param_2)
 * body: 1030:7d64-1030:7d8f
 */

void __stdcall16far FUN_1030_7d64(undefined2 *param_1,int param_2)

{
  *param_1 = 0xde80;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_9442((undefined2 *)CONCAT22(param_2,param_1));
  FUN_1028_931c(param_1,param_2);
  return;
}


