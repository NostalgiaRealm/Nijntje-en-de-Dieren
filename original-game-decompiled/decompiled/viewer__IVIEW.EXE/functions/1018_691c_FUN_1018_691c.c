
/* ==== FUN_1018_691c @ 1018:691c ==== 
 * signature: undefined __stdcall16far FUN_1018_691c(undefined2 * param_1)
 * body: 1018:691c-1018:6953
 */

void __stdcall16far FUN_1018_691c(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xbede;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0x2d] != 0 || puVar1[0x2c] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x2d],puVar1[0x2c]));
  }
  FUN_1018_4aa6(param_1);
  return;
}


