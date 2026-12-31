
/* ==== FUN_1020_b532 @ 1020:b532 ==== 
 * signature: undefined __stdcall16far FUN_1020_b532(undefined2 * param_1)
 * body: 1020:b532-1020:b552
 */

void __stdcall16far FUN_1020_b532(undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = (int)((ulong)param_1 >> 0x10);
  *param_1 = 0xcba6;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1038_7244((undefined2 *)param_1,iVar1);
  return;
}


