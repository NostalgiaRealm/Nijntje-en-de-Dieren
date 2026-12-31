
/* ==== FUN_1020_b9e4 @ 1020:b9e4 ==== 
 * signature: undefined __stdcall16far FUN_1020_b9e4(undefined2 * param_1)
 * body: 1020:b9e4-1020:ba12
 */

void __stdcall16far FUN_1020_b9e4(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *param_1 = 0xcaf2;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_876c((int *)CONCAT22(uVar1,(undefined2 *)param_1 + 0x23));
  FUN_1020_b532(param_1);
  return;
}


