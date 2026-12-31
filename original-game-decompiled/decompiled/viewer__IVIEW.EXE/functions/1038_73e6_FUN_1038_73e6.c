
/* ==== FUN_1038_73e6 @ 1038:73e6 ==== 
 * signature: undefined __stdcall16far FUN_1038_73e6(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1038:73e6-1038:74b7
 */

void __stdcall16far
FUN_1038_73e6(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  uint extraout_DX;
  char *unaff_CS;
  char *pcVar1;
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  *(undefined2 *)(param_1 + 8) = 0xffff;
  local_a = param_3;
  local_8 = param_4;
  local_6 = param_3;
  local_4 = param_4;
  *(undefined2 *)((int)param_1 + 0x22) = param_3;
  *(undefined2 *)(param_1 + 9) = param_4;
  pcVar1 = unaff_CS;
  if (*(int *)(param_1 + 5) != 0) {
    pcVar1 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    GETWINDOWLONG(unaff_CS,0xfff0);
    if ((extraout_DX & 0x30) != 0) {
      FUN_1028_9fac(param_1,param_2,1,0,0);
      FUN_1028_9fac(param_1,param_2,1,0,1);
      pcVar1 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      FUN_1028_a0d4(param_1,param_2,0,3);
    }
  }
  GETCLIENTRECT(pcVar1,&local_12,unaff_SS);
  local_6 = local_e - local_12;
  local_4 = local_c - local_10;
  *(int *)((int)param_1 + 0x26) = local_6;
  *(int *)(param_1 + 10) = local_4;
  if (*(int *)(param_1 + 5) != 0) {
    FUN_1038_7ab6((undefined4 *)CONCAT22(param_2,param_1));
    INVALIDATERECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,1,0,0,
                   *(undefined2 *)(param_1 + 5));
  }
  return;
}


