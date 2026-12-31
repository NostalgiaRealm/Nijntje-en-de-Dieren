
/* ==== FUN_1038_51aa @ 1038:51aa ==== 
 * signature: undefined2 __stdcall16far FUN_1038_51aa(uint param_1)
 * body: 1038:51aa-1038:5202
 */

undefined2 __stdcall16far FUN_1038_51aa(uint param_1)

{
  undefined2 uVar1;
  uint unaff_CS;
  long lVar2;
  
  lVar2 = FUN_1028_8f5a(param_1);
  uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 == 0) {
    uVar1 = GETPARENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1);
  }
  else {
    if (*(int *)((int)lVar2 + 0x16) == 0) {
      unaff_CS = GETPARENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                           *(undefined2 *)((int)lVar2 + 0x14));
    }
    lVar2 = FUN_1028_8f48(unaff_CS);
    if (lVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)((int)lVar2 + 0x14);
    }
  }
  return uVar1;
}


