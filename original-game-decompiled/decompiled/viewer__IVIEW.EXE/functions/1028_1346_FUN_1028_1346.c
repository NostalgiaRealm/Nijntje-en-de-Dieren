
/* ==== FUN_1028_1346 @ 1028:1346 ==== 
 * signature: undefined __stdcall16far FUN_1028_1346(undefined2 * param_1)
 * body: 1028:1346-1028:139d
 */

void __stdcall16far FUN_1028_1346(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xd1b4;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_4 = 0;
  do {
    if (puVar1[local_4 * 2 + 6] != 0 || puVar1[local_4 * 2 + 5] != 0) {
      FUN_1040_2858(CONCAT22(puVar1[local_4 * 2 + 6],puVar1[local_4 * 2 + 5]));
    }
    local_4 = local_4 + 1;
  } while (local_4 < 5);
  *param_1 = 0x9cce;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


