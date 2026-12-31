
/* ==== FUN_1028_96f8 @ 1028:96f8 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_96f8(int param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1028:96f8-1028:97b3
 */

undefined4 __stdcall16far FUN_1028_96f8(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_1c;
  undefined2 local_1a;
  char *local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  char *local_4;
  
  if (((param_3 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    _WSPRINTF();
  }
  else {
    _WSPRINTF();
  }
  iVar1 = GETCLASSINFO((char *)s_Show_Status_Bar_1058_1326 + 2,&local_1c,unaff_SS,0x795e,
                       (char *)s_Sound_Files____wav__1058_1053 + 5);
  if (iVar1 == 0) {
    local_1c = param_4;
    local_1a = 0x8fea;
    local_18 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    local_14 = 0;
    local_16 = 0;
    local_12 = DAT_1058_6806;
    local_10 = param_1;
    local_e = param_3;
    local_c = param_2;
    local_8 = 0;
    local_a = 0;
    local_6 = 0x795e;
    local_4 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    iVar1 = REGISTERCLASS((char *)s_Show_Status_Bar_1058_1326 + 2,&local_1c);
    if (iVar1 == 0) {
      FUN_1038_3ea6();
    }
  }
  return 0x1058795e;
}


