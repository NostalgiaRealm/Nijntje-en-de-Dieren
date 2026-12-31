
/* ==== FUN_1038_25a6 @ 1038:25a6 ==== 
 * signature: int * __stdcall16far FUN_1038_25a6(undefined2 param_1, undefined2 param_2, int param_3, int param_4, int param_5, int param_6, int * param_7)
 * body: 1038:25a6-1038:25da
 */

int * __stdcall16far
FUN_1038_25a6(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6,
             int *param_7)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = MULDIV(unaff_CS,param_4,param_6);
  if (param_5 < iVar1) {
    param_4 = param_3;
    param_6 = param_5;
  }
  *param_7 = param_6;
  ((int *)param_7)[1] = param_4;
  return param_7;
}


