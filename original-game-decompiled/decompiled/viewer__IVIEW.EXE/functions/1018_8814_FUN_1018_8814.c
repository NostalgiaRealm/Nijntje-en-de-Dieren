
/* ==== FUN_1018_8814 @ 1018:8814 ==== 
 * signature: undefined __stdcall16far FUN_1018_8814(undefined2 * param_1)
 * body: 1018:8814-1018:8867
 */

void __stdcall16far FUN_1018_8814(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xc2e6;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0x2f] != 0 || puVar1[0x2e] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x2f],puVar1[0x2e]));
  }
  if (puVar1[0x34] != 0 || puVar1[0x33] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x34],puVar1[0x33]));
  }
  FUN_1018_4aa6(param_1);
  return;
}


