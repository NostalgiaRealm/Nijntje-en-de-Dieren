
/* ==== FUN_1028_12e0 @ 1028:12e0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_12e0(undefined2 * param_1)
 * body: 1028:12e0-1028:1345
 */

undefined2 * __stdcall16far FUN_1028_12e0(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0x9cce;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xd1b4;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1[4] = (char *)s_align_1058_270b + 4;
  local_4 = 0;
  do {
    puVar1[local_4 * 2 + 6] = 0;
    puVar1[local_4 * 2 + 5] = 0;
    local_4 = local_4 + 1;
  } while (local_4 < 5);
  puVar1[0xf] = (char *)s_align_1058_270b + 4;
  puVar1[0x10] = (char *)s_align_1058_270b + 4;
  puVar1[0x13] = (char *)s_align_1058_270b + 4;
  return param_1;
}


