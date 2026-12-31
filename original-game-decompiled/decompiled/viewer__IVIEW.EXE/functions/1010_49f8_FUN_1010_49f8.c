
/* ==== FUN_1010_49f8 @ 1010:49f8 ==== 
 * signature: undefined __stdcall16far FUN_1010_49f8(undefined2 * param_1)
 * body: 1010:49f8-1010:4a21
 */

void __stdcall16far FUN_1010_49f8(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = 0xb3de;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1010_4ae8(param_1);
  *param_1 = 0x9cce;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


