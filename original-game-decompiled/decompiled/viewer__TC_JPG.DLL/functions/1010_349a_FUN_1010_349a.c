
/* ==== FUN_1010_349a @ 1010:349a ==== 
 * signature: int * __cdecl16far FUN_1010_349a(int * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1010:349a-1010:350d
 */

int * __cdecl16far
FUN_1010_349a(int *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  
  if (param_3 < 5) {
    *param_1 = param_3;
    for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
      param_1[iVar2 + 1] = iVar2;
    }
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[7] = param_4;
    param_1[8] = param_5;
    piVar1 = param_1 + 9;
  }
  else {
    piVar1 = FUN_1010_3454(param_1,param_2,param_3,0,0,param_4,param_5);
  }
  return piVar1;
}


