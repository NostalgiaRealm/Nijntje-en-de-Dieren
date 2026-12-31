
/* ==== FUN_1030_2548 @ 1030:2548 ==== 
 * signature: bool __stdcall16far FUN_1030_2548(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, int param_6, int param_7)
 * body: 1030:2548-1030:25c1
 */

bool __stdcall16far
FUN_1030_2548(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint param_5,int param_6,int param_7)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_12 [4];
  int local_a;
  int local_8;
  int local_4;
  
  param_5 = param_5 | 0x400;
  SETRECTEMPTY();
  iVar1 = FUN_1028_92a8(param_1,param_2,0,0,param_3,param_6,param_7,local_12,unaff_SS,param_4,
                        param_5,0,0,0x7da2,(char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
  if (iVar1 != 0) {
    SETRECTEMPTY((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,&local_a);
    FUN_1030_86d4((int)param_1,param_2,&local_a,unaff_SS);
    *(int *)(param_1 + 10) = (*(int *)(param_1 + 0xd) - local_4) + local_8;
  }
  return iVar1 != 0;
}


