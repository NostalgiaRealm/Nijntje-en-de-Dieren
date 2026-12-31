
/* ==== FUN_1030_195c @ 1030:195c ==== 
 * signature: char __stdcall16far FUN_1030_195c(int param_1, undefined2 param_2)
 * body: 1030:195c-1030:19ae
 */

char __stdcall16far FUN_1030_195c(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1028_af46(param_1,param_2);
  *(undefined2 *)(param_1 + 0x2c) = uVar1;
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar2 = GETSAVEFILENAME((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1 + 0x28);
  }
  else {
    iVar2 = GETOPENFILENAME((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1 + 0x28);
  }
  FUN_1028_af8a(param_1,param_2);
  return (-(iVar2 == 0) & 1U) + 1;
}


