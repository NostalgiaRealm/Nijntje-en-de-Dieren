
/* ==== FUN_1030_1c30 @ 1030:1c30 ==== 
 * signature: char __stdcall16far FUN_1030_1c30(int param_1, undefined2 param_2)
 * body: 1030:1c30-1030:1c81
 */

char __stdcall16far FUN_1030_1c30(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1028_af46(param_1,param_2);
  *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x28) + 4) = uVar1;
  iVar2 = PRINTDLG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                   *(undefined2 *)(param_1 + 0x28));
  FUN_1028_af8a(param_1,param_2);
  return (-(iVar2 == 0) & 1U) + 1;
}


