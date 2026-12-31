
/* ==== FUN_1040_6aba @ 1040:6aba ==== 
 * signature: undefined __stdcall16far FUN_1040_6aba(undefined2 * param_1)
 * body: 1040:6aba-1040:6b0b
 */

void __stdcall16far FUN_1040_6aba(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xe926;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1040_6cb6(param_1);
  if (puVar1[2] != 0) {
    if (puVar1[6] != 0 || puVar1[5] != 0) {
      FUN_1040_2ba0(puVar1[5],puVar1[6]);
    }
  }
  return;
}


