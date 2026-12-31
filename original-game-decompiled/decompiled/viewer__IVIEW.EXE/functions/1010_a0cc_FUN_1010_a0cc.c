
/* ==== FUN_1010_a0cc @ 1010:a0cc ==== 
 * signature: undefined __stdcall16far FUN_1010_a0cc(undefined2 * param_1)
 * body: 1010:a0cc-1010:a127
 */

void __stdcall16far FUN_1010_a0cc(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xb20a;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0xf5] != 0 || puVar1[0xf4] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0xf5],puVar1[0xf4]));
  }
  if (puVar1[0xf7] != 0 || puVar1[0xf6] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0xf7],puVar1[0xf6]));
  }
  FUN_1010_508a(param_1);
  return;
}


