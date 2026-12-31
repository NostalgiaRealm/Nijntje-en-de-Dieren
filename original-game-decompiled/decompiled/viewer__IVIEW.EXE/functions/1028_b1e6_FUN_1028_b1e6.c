
/* ==== FUN_1028_b1e6 @ 1028:b1e6 ==== 
 * signature: undefined2 __stdcall16far FUN_1028_b1e6(int param_1, int param_2, int param_3, int param_4, int param_5, undefined2 param_6)
 * body: 1028:b1e6-1028:b262
 */

undefined2 __stdcall16far
FUN_1028_b1e6(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_a [2];
  undefined2 local_8;
  undefined2 local_6;
  
  if ((((param_3 == 0) || (param_4 == 1)) || (param_4 == 0)) || (param_4 == 5)) {
LAB_1028_b25c:
    uVar2 = 0;
  }
  else {
    if (param_4 == 2) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
      bVar1 = FUN_1038_510e(2,param_5);
      if (CONCAT11(extraout_AH,bVar1) == 0) goto LAB_1028_b25c;
    }
    GETOBJECT(unaff_CS,local_a,unaff_SS,8);
    SETBKCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,local_8,local_6);
    uVar3 = CONCAT22(param_2,param_1);
    if ((param_1 == -1) && (uVar3 = CONCAT22(param_2,param_1), param_2 == -1)) {
      uVar3 = GETSYSCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,8,param_6,param_3);
    }
    SETTEXTCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,uVar3);
    uVar2 = 1;
  }
  return uVar2;
}


