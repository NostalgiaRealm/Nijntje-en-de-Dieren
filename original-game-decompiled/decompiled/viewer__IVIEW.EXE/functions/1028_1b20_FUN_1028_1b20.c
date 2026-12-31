
/* ==== FUN_1028_1b20 @ 1028:1b20 ==== 
 * signature: undefined __stdcall16far FUN_1028_1b20(undefined2 * param_1)
 * body: 1028:1b20-1028:1b43
 */

void __stdcall16far FUN_1028_1b20(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = 0xd230;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0x9cce;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


