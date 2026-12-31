
/* ==== FUN_1028_c3de @ 1028:c3de ==== 
 * signature: undefined2 __stdcall16far FUN_1028_c3de(int param_1, int param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1028:c3de-1028:c438
 */

undefined2 __stdcall16far
FUN_1028_c3de(int param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  char *unaff_CS;
  undefined2 unaff_SS;
  
  if ((*(int *)&DAT_1058_6812 != 0) && (param_4 == 0x19)) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    iVar1 = FUN_1028_b1e6(*(int *)&DAT_1058_6814,*(int *)&DAT_1058_6816,*(int *)&DAT_1058_6812,
                          param_2,param_1,param_3);
    if (iVar1 != 0) {
      return *(undefined2 *)&DAT_1058_6812;
    }
  }
  uVar2 = CALLWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4,param_5,
                         *(undefined2 *)&DAT_1058_67f6);
  return uVar2;
}


