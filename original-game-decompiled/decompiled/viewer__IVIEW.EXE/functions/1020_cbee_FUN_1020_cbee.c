
/* ==== FUN_1020_cbee @ 1020:cbee ==== 
 * signature: undefined __stdcall16far FUN_1020_cbee(undefined2 * param_1)
 * body: 1020:cbee-1020:cc27
 */

void __stdcall16far FUN_1020_cbee(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xcc5a;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1038_4d1a((int)(puVar1 + 0x22),uVar2);
  FUN_1038_4d42(puVar1 + 0x22,uVar2);
  FUN_1020_b532(param_1);
  return;
}


