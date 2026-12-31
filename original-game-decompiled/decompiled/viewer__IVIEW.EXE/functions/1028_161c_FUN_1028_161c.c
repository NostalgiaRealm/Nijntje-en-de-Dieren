
/* ==== FUN_1028_161c @ 1028:161c ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_161c(undefined2 * param_1)
 * body: 1028:161c-1028:164f
 */

undefined2 * __stdcall16far FUN_1028_161c(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0x9cce;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xd1e0;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1[2] = 0;
  puVar1[3] = 0x100;
  return param_1;
}


