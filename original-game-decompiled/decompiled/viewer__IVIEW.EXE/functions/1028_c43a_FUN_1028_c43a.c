
/* ==== FUN_1028_c43a @ 1028:c43a ==== 
 * signature: undefined __stdcall16far FUN_1028_c43a(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1028:c43a-1028:c4b7
 */

void __stdcall16far FUN_1028_c43a(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  
  if (param_3 == 3) {
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    if ((*(int *)(iVar1 + 0x1a) == -0x7ffe) && (*(int *)(iVar1 + 0x1c) == 0)) {
      *(undefined2 *)0x67fa = param_2;
    }
    else if (*(int *)0x67fa != 0) {
      uVar3 = GETWINDOWLONG(unaff_CS,0xfffc);
      if (((int)uVar3 == *(int *)&DAT_1058_67f6) &&
         ((int)((ulong)uVar3 >> 0x10) == *(int *)&DAT_1058_67f8)) {
        SETWINDOWLONG((char *)s_Show_Status_Bar_1058_1326 + 2,0xc3de,
                      (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0xfffc);
      }
      unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      *(undefined2 *)0x67fa = 0;
    }
  }
  CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,*(undefined2 *)&DAT_1058_67e8);
  return;
}


