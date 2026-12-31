
/* ==== FUN_1010_8e16 @ 1010:8e16 ==== 
 * signature: undefined __stdcall16far FUN_1010_8e16(undefined2 * param_1)
 * body: 1010:8e16-1010:8e4d
 */

void __stdcall16far FUN_1010_8e16(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xb02a;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0x2b] != 0 || puVar1[0x2a] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x2b],puVar1[0x2a]));
  }
  FUN_1010_508a(param_1);
  return;
}


