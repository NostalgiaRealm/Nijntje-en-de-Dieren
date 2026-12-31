
/* ==== FUN_1028_aae0 @ 1028:aae0 ==== 
 * signature: undefined2 __stdcall16far FUN_1028_aae0(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1028:aae0-1028:ab79
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1028_aae0(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_8;
  
  local_8 = 0xffff;
  iVar1 = FUN_1030_2c7c(param_1,param_2,param_3,param_4,param_5);
  if ((iVar1 != 0) &&
     ((param_4 != 0 ||
      (iVar1 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x38))
                         ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                          (int *)_DAT_1058_6802,(int)((ulong)_DAT_1058_6802 >> 0x10)), iVar1 != 0)))
     ) {
    iVar1 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x3c))
                      ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                       (int *)_DAT_1058_6802,(int)((ulong)_DAT_1058_6802 >> 0x10));
    uVar2 = (undefined2)((ulong)_DAT_1058_6802 >> 0x10);
    if (iVar1 == 0) {
      local_8 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x50))
                          ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                           (int *)_DAT_1058_6802,uVar2);
    }
    else {
      local_8 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x40))
                          ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                           (int *)_DAT_1058_6802,uVar2);
    }
  }
  FUN_1030_2fc2();
  return local_8;
}


