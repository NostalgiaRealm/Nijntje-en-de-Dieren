
/* ==== FUN_1000_5182 @ 1000:5182 ==== 
 * signature: undefined __stdcall16far FUN_1000_5182(undefined2 * param_1)
 * body: 1000:5182-1000:51a1
 */

void __stdcall16far FUN_1000_5182(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = 0xa2b4;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1038_6778((undefined2 *)param_1,uVar1);
  return;
}


