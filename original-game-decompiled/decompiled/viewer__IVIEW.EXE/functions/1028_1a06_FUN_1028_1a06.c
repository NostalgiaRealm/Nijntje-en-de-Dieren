
/* ==== FUN_1028_1a06 @ 1028:1a06 ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_1a06(undefined2 * param_1)
 * body: 1028:1a06-1028:1a60
 */

undefined2 * __stdcall16far FUN_1028_1a06(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0x9cce;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xd230;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1[4] = (char *)s_align_1058_270b + 4;
  puVar1[7] = (char *)s_align_1058_270b + 4;
  puVar1[10] = (char *)s_align_1058_270b + 4;
  puVar1[0xd] = (char *)s_align_1058_270b + 4;
  puVar1[0x10] = (char *)s_align_1058_270b + 4;
  puVar1[0x13] = (char *)s_align_1058_270b + 4;
  puVar1[0x16] = (char *)s_align_1058_270b + 4;
  puVar1[0x19] = (char *)s_align_1058_270b + 4;
  puVar1[0x1c] = (char *)s_align_1058_270b + 4;
  puVar1[0x20] = (char *)s_align_1058_270b + 4;
  puVar1[0x1d] = (char *)s_align_1058_270b + 4;
  puVar1[0x21] = (char *)s_align_1058_270b + 4;
  return param_1;
}


