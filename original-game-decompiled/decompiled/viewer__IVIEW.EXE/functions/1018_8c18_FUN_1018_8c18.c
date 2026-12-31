
/* ==== FUN_1018_8c18 @ 1018:8c18 ==== 
 * signature: undefined __stdcall16far FUN_1018_8c18(undefined2 * param_1)
 * body: 1018:8c18-1018:8c6c
 */

void __stdcall16far FUN_1018_8c18(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xbf4e;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0x2b] != 0 || puVar1[0x2a] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x2b],puVar1[0x2a]));
  }
  if (puVar1[0x2e] != 0 || puVar1[0x2d] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x2e],puVar1[0x2d]));
  }
  FUN_1010_508a(param_1);
  return;
}


