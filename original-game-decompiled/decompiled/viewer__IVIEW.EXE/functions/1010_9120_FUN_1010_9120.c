
/* ==== FUN_1010_9120 @ 1010:9120 ==== 
 * signature: undefined __stdcall16far FUN_1010_9120(undefined2 * param_1)
 * body: 1010:9120-1010:9157
 */

void __stdcall16far FUN_1010_9120(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xaca6;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0x30] != 0 || puVar1[0x2f] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x30],puVar1[0x2f]));
  }
  FUN_1010_508a(param_1);
  return;
}


