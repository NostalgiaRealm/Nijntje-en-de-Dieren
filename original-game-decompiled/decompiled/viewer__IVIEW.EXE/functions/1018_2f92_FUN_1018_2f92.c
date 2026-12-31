
/* ==== FUN_1018_2f92 @ 1018:2f92 ==== 
 * signature: undefined __stdcall16far FUN_1018_2f92(undefined2 * param_1)
 * body: 1018:2f92-1018:2fe9
 */

void __stdcall16far FUN_1018_2f92(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xb75e;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0x3f] != 0 || puVar1[0x3e] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x3f],puVar1[0x3e]));
  }
  if (puVar1[0x41] != 0 || puVar1[0x40] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x41],puVar1[0x40]));
  }
  FUN_1018_1a9c(param_1);
  return;
}


