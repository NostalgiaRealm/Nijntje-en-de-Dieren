
/* ==== FUN_1018_48b6 @ 1018:48b6 ==== 
 * signature: undefined __stdcall16far FUN_1018_48b6(undefined2 * param_1)
 * body: 1018:48b6-1018:4909
 */

void __stdcall16far FUN_1018_48b6(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xb7e2;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[0x3d] != 0 || puVar1[0x3c] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x3d],puVar1[0x3c]));
  }
  if (puVar1[0x3f] != 0 || puVar1[0x3e] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[0x3f],puVar1[0x3e]));
  }
  FUN_1018_1a9c(param_1);
  return;
}


