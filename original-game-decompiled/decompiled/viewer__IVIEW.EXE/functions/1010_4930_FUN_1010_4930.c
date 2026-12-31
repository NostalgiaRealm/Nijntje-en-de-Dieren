
/* ==== FUN_1010_4930 @ 1010:4930 ==== 
 * signature: undefined __stdcall16far FUN_1010_4930(undefined2 * param_1)
 * body: 1010:4930-1010:49a1
 */

void __stdcall16far FUN_1010_4930(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xb09a;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[3] != 0 || puVar1[2] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[3],puVar1[2]));
    puVar1[3] = 0;
    puVar1[2] = 0;
  }
  if (puVar1[5] != 0 || puVar1[4] != 0) {
    FUN_1040_2858(CONCAT22(puVar1[5],puVar1[4]));
    puVar1[5] = 0;
    puVar1[4] = 0;
  }
  *param_1 = 0x9cce;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return;
}


