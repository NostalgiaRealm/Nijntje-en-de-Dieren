
/* ==== FUN_1010_b4e0 @ 1010:b4e0 ==== 
 * signature: undefined __stdcall16far FUN_1010_b4e0(undefined2 * param_1)
 * body: 1010:b4e0-1010:b53b
 */

void __stdcall16far FUN_1010_b4e0(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xac26;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0x68] != 0 || puVar1[0x67] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x68],puVar1[0x67]));
  }
  if (puVar1[0x6a] != 0 || puVar1[0x69] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x6a],puVar1[0x69]));
  }
  FUN_1010_a608(param_1);
  return;
}


