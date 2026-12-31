
/* ==== FUN_1028_183c @ 1028:183c ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_183c(undefined2 * param_1)
 * body: 1028:183c-1028:1882
 */

undefined2 * __stdcall16far FUN_1028_183c(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0x9cce;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xd1f4;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1[4] = (char *)s_align_1058_270b + 4;
  puVar1[7] = (char *)s_align_1058_270b + 4;
  puVar1[8] = (char *)s_align_1058_270b + 4;
  puVar1[0xb] = (char *)s_align_1058_270b + 4;
  puVar1[0xc] = (char *)s_align_1058_270b + 4;
  puVar1[0x10] = (char *)s_align_1058_270b + 4;
  puVar1[0xd] = (char *)s_align_1058_270b + 4;
  return param_1;
}


