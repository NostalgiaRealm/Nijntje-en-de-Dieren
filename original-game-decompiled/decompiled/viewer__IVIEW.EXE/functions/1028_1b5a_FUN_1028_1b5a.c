
/* ==== FUN_1028_1b5a @ 1028:1b5a ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_1b5a(undefined2 * param_1)
 * body: 1028:1b5a-1028:1bb2
 */

undefined2 * __stdcall16far FUN_1028_1b5a(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0x9cce;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xd244;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[4] = (char *)s_align_1058_270b + 4;
  puVar1[5] = (char *)s_align_1058_270b + 4;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0x100;
  return param_1;
}


