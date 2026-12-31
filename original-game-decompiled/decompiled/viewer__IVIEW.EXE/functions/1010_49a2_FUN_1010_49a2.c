
/* ==== FUN_1010_49a2 @ 1010:49a2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_49a2(undefined2 * param_1)
 * body: 1010:49a2-1010:49f6
 */

undefined2 * __stdcall16far FUN_1010_49a2(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0x9cce;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *param_1 = 0xb3de;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1[10] = 1;
  puVar1[0xb] = 1;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  return param_1;
}


