
/* ==== FUN_1030_8c82 @ 1030:8c82 ==== 
 * signature: undefined __stdcall16far FUN_1030_8c82(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1030:8c82-1030:8d21
 */

void __stdcall16far
FUN_1030_8c82(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  char *pcVar1;
  undefined2 unaff_SS;
  int local_3a [3];
  int local_34;
  undefined4 local_1a [3];
  int local_e;
  int local_c;
  int local_8;
  int local_6;
  int local_4;
  
  *(undefined2 *)(param_1 + 0x32) = param_5;
  pcVar1 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
  FUN_1038_4a86(local_1a,unaff_SS,0,0);
  if (*(int *)(param_1 + 0x32) == 0) {
    local_6 = 0;
  }
  else {
    pcVar1 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    local_6 = SELECTOBJECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                           *(int *)(param_1 + 0x32));
  }
  local_4 = local_6;
  GETTEXTMETRICS(pcVar1,local_3a,unaff_SS);
  if (local_4 != 0) {
    SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_4);
  }
  FUN_1038_4ae6(local_1a,unaff_SS);
  SETRECTEMPTY((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,&local_e);
  FUN_1030_86d4(param_1,param_2,&local_e,unaff_SS);
  *(int *)(param_1 + 0x28) = ((local_c - local_8) - local_34) + local_3a[0] + 3;
  return;
}


