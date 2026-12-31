
/* ==== FUN_1040_703a @ 1040:703a ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_703a(undefined2 * param_1)
 * body: 1040:703a-1040:708d
 */

undefined2 * __stdcall16far FUN_1040_703a(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xe952;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[4] = 4;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[0xd] = 0;
  puVar1[0xc] = 0;
  puVar1[0xe] = 6;
  *(undefined1 *)(puVar1 + 0x10) = 0x20;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[0xf] = 0;
  puVar1[9] = 0;
  return param_1;
}


