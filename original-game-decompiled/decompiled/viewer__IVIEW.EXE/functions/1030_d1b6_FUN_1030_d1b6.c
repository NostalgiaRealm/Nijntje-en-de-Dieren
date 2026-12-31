
/* ==== FUN_1030_d1b6 @ 1030:d1b6 ==== 
 * signature: undefined4 * __stdcall16far FUN_1030_d1b6(undefined4 param_1, int param_2, char * param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined4 * param_8, undefined2 param_9)
 * body: 1030:d1b6-1030:d211
 */

undefined4 * __stdcall16far
FUN_1030_d1b6(undefined4 param_1,int param_2,char *param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined4 *param_8,undefined2 param_9)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  char local_106 [260];
  
  if (param_3 == (char *)0x0 && param_2 == 0) {
    param_2 = -0x1762;
    param_3 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  GETPRIVATEPROFILESTRING
            (unaff_CS,*(undefined2 *)((int)param_1 + 0x34),*(undefined2 *)((int)param_1 + 0x36),
             0x104,local_106,unaff_SS,param_2,param_3,param_4,param_5,param_6);
  FUN_1028_87dc(param_8,param_9,local_106,unaff_SS);
  return (undefined4 *)CONCAT22(param_9,param_8);
}


