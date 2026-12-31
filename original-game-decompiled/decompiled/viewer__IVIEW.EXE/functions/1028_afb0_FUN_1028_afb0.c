
/* ==== FUN_1028_afb0 @ 1028:afb0 ==== 
 * signature: undefined2 __stdcall16far FUN_1028_afb0(undefined4 param_1)
 * body: 1028:afb0-1028:b019
 */

undefined2 __stdcall16far FUN_1028_afb0(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1028_af46((int)param_1,param_1._2_2_);
  if (*(int *)((int)param_1 + 0x20) == 0 && *(int *)((int)param_1 + 0x1e) == 0) {
    uVar1 = DIALOGBOXINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0xab7a,
                              (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,uVar1,
                              *(undefined2 *)((int)param_1 + 0x22));
  }
  else {
    uVar1 = DIALOGBOX((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0xab7a,
                      (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,uVar1,
                      *(undefined2 *)((int)param_1 + 0x1e),*(undefined2 *)((int)param_1 + 0x20));
  }
  FUN_1028_af8a((int)param_1,param_1._2_2_);
  return uVar1;
}


