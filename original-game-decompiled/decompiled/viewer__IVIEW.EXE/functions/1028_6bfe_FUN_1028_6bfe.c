
/* ==== FUN_1028_6bfe @ 1028:6bfe ==== 
 * signature: undefined __stdcall16far FUN_1028_6bfe(undefined2 * param_1)
 * body: 1028:6bfe-1028:6c1e
 */

void __stdcall16far FUN_1028_6bfe(undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = (int)((ulong)param_1 >> 0x10);
  *param_1 = 0xd56e;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1030_4b1e((undefined2 *)param_1,iVar1);
  return;
}


