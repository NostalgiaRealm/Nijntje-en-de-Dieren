
/* ==== FUN_1038_4cb0 @ 1038:4cb0 ==== 
 * signature: bool __stdcall16far FUN_1038_4cb0(int param_1, int param_2, uint param_3)
 * body: 1038:4cb0-1038:4ce9
 */

bool __stdcall16far FUN_1038_4cb0(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 4) = param_3;
    piVar1 = FUN_1030_4516(-0x7dc6,(char *)s_Sound_Files____wav__1058_1053 + 5,param_3);
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  return param_3 != 0;
}


