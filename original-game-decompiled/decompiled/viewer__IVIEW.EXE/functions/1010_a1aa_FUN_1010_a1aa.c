
/* ==== FUN_1010_a1aa @ 1010:a1aa ==== 
 * signature: undefined __stdcall16far FUN_1010_a1aa(undefined2 * param_1)
 * body: 1010:a1aa-1010:a235
 */

void __stdcall16far FUN_1010_a1aa(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xad86;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0x2b] != 0 || puVar1[0x2a] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x2b],puVar1[0x2a]));
  }
  if (puVar1[0x2d] != 0 || puVar1[0x2c] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x2d],puVar1[0x2c]));
  }
  if (puVar1[0x2f] != 0 || puVar1[0x2e] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x2f],puVar1[0x2e]));
  }
  if (puVar1[0x31] != 0 || puVar1[0x30] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x31],puVar1[0x30]));
  }
  FUN_1010_508a(param_1);
  return;
}


