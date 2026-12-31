
/* ==== FUN_1040_c79a @ 1040:c79a ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_c79a(undefined2 * param_1, byte param_2)
 * body: 1040:c79a-1040:c7f0
 */

undefined2 * __stdcall16far FUN_1040_c79a(undefined2 *param_1,byte param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xc8e0;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (puVar1[4] != 0 || puVar1[3] != 0) {
    FUN_1040_2ba0(puVar1[3],puVar1[4]);
  }
  *param_1 = 0x9cce;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if ((param_2 & 1) != 0) {
    FUN_1040_2ba0(puVar1,uVar2);
  }
  return param_1;
}


