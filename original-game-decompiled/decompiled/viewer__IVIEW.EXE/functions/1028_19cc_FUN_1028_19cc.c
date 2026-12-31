
/* ==== FUN_1028_19cc @ 1028:19cc ==== 
 * signature: undefined __stdcall16far FUN_1028_19cc(undefined2 * param_1)
 * body: 1028:19cc-1028:19ef
 */

void __stdcall16far FUN_1028_19cc(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = 0xd1f4;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0x9cce;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


