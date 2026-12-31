
/* ==== FUN_1030_a334 @ 1030:a334 ==== 
 * signature: undefined __stdcall16near FUN_1030_a334(undefined2 param_1, int param_2, undefined2 param_3, uint * param_4, undefined2 param_5, undefined2 param_6, int * param_7)
 * body: 1030:a334-1030:a3ac
 */

void FUN_1030_a334(undefined2 param_1,int param_2,undefined2 param_3,uint *param_4,
                  undefined2 param_5,undefined2 param_6,int *param_7)

{
  int iVar1;
  undefined2 unaff_SS;
  byte local_44 [64];
  undefined2 local_4;
  
  local_4 = FUN_1030_a1c2((int)param_7,param_6);
  if (*param_7 == 0) {
    WVSPRINTF((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_4,param_5,param_2,
              param_3,local_44);
    FUN_1038_5158(local_44,unaff_SS,local_4);
  }
  else {
    GETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0x40,local_44);
    iVar1 = FUN_1030_a24c((uint *)CONCAT22(param_5,param_4),param_2,param_3,
                          (byte *)CONCAT22(unaff_SS,local_44));
    if (iVar1 == 0) {
      FUN_1030_ce5e(0xffff,0,param_1);
      FUN_1030_a210(param_7);
    }
  }
  return;
}


