
/* ==== FUN_1028_62d0 @ 1028:62d0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_62d0(undefined2 * param_1, undefined2 param_2, undefined2 param_3, char * param_4, int param_5, uint param_6, uint param_7, undefined2 * param_8, int param_9, undefined2 param_10, undefined2 param_11, int param_12)
 * body: 1028:62d0-1028:6314
 */

undefined2 * __stdcall16far
FUN_1028_62d0(undefined2 *param_1,undefined2 param_2,undefined2 param_3,char *param_4,int param_5,
             uint param_6,uint param_7,undefined2 *param_8,int param_9,undefined2 param_10,
             undefined2 param_11,int param_12)

{
  FUN_1030_17da((undefined2 *)param_1,param_1._2_2_,param_2,param_3,param_4,param_5,param_6,param_7,
                param_8,param_9,param_10,param_11,param_12);
  *param_1 = 0xd2a0;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  return param_1;
}


