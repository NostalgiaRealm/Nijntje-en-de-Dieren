
/* ==== FUN_1020_b5d8 @ 1020:b5d8 ==== 
 * signature: undefined __stdcall16far FUN_1020_b5d8(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1020:b5d8-1020:b621
 */

void __stdcall16far
FUN_1020_b5d8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  uVar1 = GETDLGITEM(unaff_CS,param_5);
  uVar2 = FUN_1028_8f48(uVar1);
  if ((int)((ulong)uVar2 >> 0x10) != 0 || (int)uVar2 != 0) {
    SETWINDOWPOS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,6,param_3,param_4,0,0,0);
  }
  return;
}


