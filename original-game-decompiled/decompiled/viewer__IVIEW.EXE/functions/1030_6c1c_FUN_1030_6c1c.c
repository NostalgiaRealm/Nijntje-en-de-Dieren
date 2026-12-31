
/* ==== FUN_1030_6c1c @ 1030:6c1c ==== 
 * signature: long __stdcall16far FUN_1030_6c1c(undefined2 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1030:6c1c-1030:6c9b
 */

long __stdcall16far FUN_1030_6c1c(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  uint extraout_DX;
  undefined2 unaff_CS;
  undefined4 uVar1;
  long lVar2;
  
  uVar1 = SENDMESSAGE(unaff_CS,0,0,0,0x229);
  lVar2 = FUN_1028_8f48((uint)uVar1);
  if ((lVar2 != 0) && (*(int *)((int)lVar2 + 0x5c) != 0)) {
    GETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0xfff0);
    if ((extraout_DX & 0x1000) == 0) {
      lVar2 = 0;
    }
  }
  if (param_3 != (undefined2 *)0x0) {
    if ((lVar2 == 0) || ((int)((ulong)uVar1 >> 0x10) == 0)) {
      *param_3 = 0;
    }
    else {
      *param_3 = 1;
    }
  }
  return lVar2;
}


