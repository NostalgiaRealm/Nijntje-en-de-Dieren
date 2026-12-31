
/* ==== FUN_1030_bb44 @ 1030:bb44 ==== 
 * signature: undefined __stdcall16far FUN_1030_bb44(int param_1, int param_2, int * param_3, undefined2 param_4)
 * body: 1030:bb44-1030:bb91
 */

void __stdcall16far FUN_1030_bb44(int param_1,int param_2,int *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  undefined4 local_e [3];
  
  FUN_1038_4a86(local_e,unaff_SS,param_1,param_2);
  PATBLT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,9,0x55,param_3[3] - param_3[1],
         param_3[2] - *param_3,param_3[1],*param_3);
  FUN_1038_4ae6(local_e,unaff_SS);
  return;
}


