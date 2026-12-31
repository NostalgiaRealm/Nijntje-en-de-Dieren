
/* ==== FUN_1018_1dac @ 1018:1dac ==== 
 * signature: undefined __stdcall16far FUN_1018_1dac(undefined2 * param_1)
 * body: 1018:1dac-1018:1e05
 */

void __stdcall16far FUN_1018_1dac(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xb94e;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0x40] != 0 || puVar1[0x3f] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x40],puVar1[0x3f]));
  }
  if (puVar1[0x42] != 0 || puVar1[0x41] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x42],puVar1[0x41]));
  }
  FUN_1018_1a9c(param_1);
  return;
}


