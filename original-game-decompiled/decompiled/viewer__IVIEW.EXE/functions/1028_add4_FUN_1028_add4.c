
/* ==== FUN_1028_add4 @ 1028:add4 ==== 
 * signature: undefined __stdcall16far FUN_1028_add4(undefined2 * param_1, int param_2)
 * body: 1028:add4-1028:ae06
 */

void __stdcall16far FUN_1028_add4(undefined2 *param_1,int param_2)

{
  *param_1 = 0xddc2;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (param_1[10] != 0) {
    FUN_1028_9442((undefined2 *)CONCAT22(param_2,param_1));
  }
  FUN_1028_931c(param_1,param_2);
  return;
}


