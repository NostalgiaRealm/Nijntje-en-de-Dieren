
/* ==== FUN_1030_a61e @ 1030:a61e ==== 
 * signature: undefined __stdcall16far FUN_1030_a61e(undefined2 * param_1, undefined2 param_2, int * param_3)
 * body: 1030:a61e-1030:a662
 */

void __stdcall16far FUN_1030_a61e(undefined2 *param_1,undefined2 param_2,int *param_3)

{
  undefined2 uVar1;
  
  FUN_1030_a1dc((int)param_3,param_2);
  if (*param_3 == 0) {
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,0,*param_1,0x40e);
  }
  else {
    uVar1 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0,0,0,0x407);
    *param_1 = uVar1;
  }
  return;
}


