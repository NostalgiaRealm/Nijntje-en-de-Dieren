
/* ==== FUN_1030_2512 @ 1030:2512 ==== 
 * signature: undefined __stdcall16far FUN_1030_2512(undefined2 * param_1, int param_2)
 * body: 1030:2512-1030:2547
 */

void __stdcall16far FUN_1030_2512(undefined2 *param_1,int param_2)

{
  *param_1 = 0xdc36;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if (param_1[0x1d] != 0) {
    DELETEOBJECT();
  }
  FUN_1030_8070(param_1,param_2);
  return;
}


