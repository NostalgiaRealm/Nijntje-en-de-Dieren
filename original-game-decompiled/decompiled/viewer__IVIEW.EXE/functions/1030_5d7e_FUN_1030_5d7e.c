
/* ==== FUN_1030_5d7e @ 1030:5d7e ==== 
 * signature: undefined __stdcall16far FUN_1030_5d7e(int param_1, undefined2 param_2)
 * body: 1030:5d7e-1030:5dbd
 */

void __stdcall16far FUN_1030_5d7e(int param_1,undefined2 param_2)

{
  uint extraout_DX;
  
  FUN_1030_28ae(-0x7d56);
  GETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0xfff0);
  if ((extraout_DX & 0x4000) == 0) {
    FUN_1028_9f16(1,1,0,0,0,0x15,*(undefined2 *)(param_1 + 0x14));
  }
  return;
}


