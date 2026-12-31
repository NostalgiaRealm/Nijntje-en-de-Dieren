
/* ==== FUN_1018_6d28 @ 1018:6d28 ==== 
 * signature: undefined __stdcall16far FUN_1018_6d28(undefined2 * param_1)
 * body: 1018:6d28-1018:6d5f
 */

void __stdcall16far FUN_1018_6d28(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xc26e;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0x31] != 0 || puVar1[0x30] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x31],puVar1[0x30]));
  }
  FUN_1018_4aa6(param_1);
  return;
}


