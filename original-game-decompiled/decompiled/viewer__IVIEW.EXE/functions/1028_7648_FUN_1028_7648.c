
/* ==== FUN_1028_7648 @ 1028:7648 ==== 
 * signature: undefined __stdcall16far FUN_1028_7648(undefined4 param_1, int * param_2)
 * body: 1028:7648-1028:77b8
 */

void __stdcall16far FUN_1028_7648(undefined4 param_1,int *param_2)

{
  uint uVar1;
  
  FUN_1030_a3ae((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x28)),0x41a,param_2);
  FUN_1030_a61e((undefined2 *)CONCAT22(param_1._2_2_,(undefined2 *)((int)param_1 + 0x30)),0x417,
                param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x32)),0x415,param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x34)),1000,param_2);
  FUN_1030_a61e((undefined2 *)CONCAT22(param_1._2_2_,(undefined2 *)((int)param_1 + 0x36)),0x416,
                param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x38)),0x419,param_2);
  FUN_1030_a61e((undefined2 *)CONCAT22(param_1._2_2_,(undefined2 *)((int)param_1 + 0x3a)),0x418,
                param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x3c)),0x41d,param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x3e)),0x41c,param_2);
  FUN_1030_a400((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x40)),0x41b,param_2);
  uVar1 = GETDLGITEM();
  FUN_1028_8f48(uVar1);
  ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
               *(undefined2 *)((int)param_1 + 0x32));
  uVar1 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x417);
  FUN_1028_8f48(uVar1);
  ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
               *(undefined2 *)((int)param_1 + 0x32));
  uVar1 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x418);
  FUN_1028_8f48(uVar1);
  ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
               *(undefined2 *)((int)param_1 + 0x32));
  return;
}


