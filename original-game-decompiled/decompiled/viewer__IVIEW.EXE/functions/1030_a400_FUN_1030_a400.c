
/* ==== FUN_1030_a400 @ 1030:a400 ==== 
 * signature: undefined __stdcall16far FUN_1030_a400(int * param_1, undefined2 param_2, int * param_3)
 * body: 1030:a400-1030:a45d
 */

void __stdcall16far FUN_1030_a400(int *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  
  FUN_1030_a1dc((int)param_3,param_2);
  if (*param_3 == 0) {
    if ((*param_1 < 0) || (2 < *param_1)) {
      *param_1 = 0;
    }
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,0,*param_1,0x401);
  }
  else {
    iVar1 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,0,0,0x400);
    *param_1 = iVar1;
  }
  return;
}


