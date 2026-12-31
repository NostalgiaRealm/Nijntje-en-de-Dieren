
/* ==== FUN_1028_6554 @ 1028:6554 ==== 
 * signature: undefined4 * __stdcall16far FUN_1028_6554(undefined4 * param_1, int param_2, int param_3)
 * body: 1028:6554-1028:65a3
 */

undefined4 * __stdcall16far FUN_1028_6554(undefined4 *param_1,int param_2,int param_3)

{
  FUN_1028_aed8((undefined2 *)(undefined4 *)param_1,param_1._2_2_,param_2,param_3,0x6c);
  FUN_1040_d32c((undefined2 *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 10));
  *(undefined2 *)param_1 = 0xd440;
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) =
       (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_ae08((undefined4 *)param_1,param_1._2_2_,param_2,param_3,0x6c,0);
  return param_1;
}


