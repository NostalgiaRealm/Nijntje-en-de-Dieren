
/* ==== FUN_1028_1f5a @ 1028:1f5a ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_1f5a(undefined2 * param_1)
 * body: 1028:1f5a-1028:1faa
 */

undefined2 * __stdcall16far FUN_1028_1f5a(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0x9cce;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xd21c;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1[2] = (char *)s_align_1058_270b + 4;
  puVar1[3] = (char *)s_align_1058_270b + 4;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[10] = (char *)s_align_1058_270b + 4;
  return param_1;
}


