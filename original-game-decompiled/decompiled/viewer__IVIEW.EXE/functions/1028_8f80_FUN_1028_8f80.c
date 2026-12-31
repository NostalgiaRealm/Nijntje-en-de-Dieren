
/* ==== FUN_1028_8f80 @ 1028:8f80 ==== 
 * signature: bool __stdcall16far FUN_1028_8f80(int param_1, int param_2, uint param_3)
 * body: 1028:8f80-1028:8fb9
 */

bool __stdcall16far FUN_1028_8f80(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 0x14) = param_3;
    piVar1 = FUN_1030_4516(0x792a,(char *)s_Sound_Files____wav__1058_1053 + 5,param_3);
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  return param_3 != 0;
}


