
/* ==== FUN_1030_ac80 @ 1030:ac80 ==== 
 * signature: undefined4 __stdcall16far FUN_1030_ac80(undefined2 param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1030:ac80-1030:acb5
 */

undefined4 __stdcall16far
FUN_1030_ac80(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_1030_ac6c(param_1,param_2,param_3,param_4);
  uVar2 = GETDLGITEM((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,iVar1);
  uVar3 = FUN_1028_8f48(uVar2);
  return uVar3;
}


