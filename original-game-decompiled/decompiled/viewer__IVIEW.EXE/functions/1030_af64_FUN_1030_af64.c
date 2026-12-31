
/* ==== FUN_1030_af64 @ 1030:af64 ==== 
 * signature: int __stdcall16near FUN_1030_af64(int param_1, int param_2, int * param_3)
 * body: 1030:af64-1030:af92
 */

int FUN_1030_af64(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (((param_2 < *param_3) ||
      (iVar1 = (((int *)param_3)[2] - param_2) - param_1, param_2 < *param_3)) ||
     (iVar1 < ((int *)param_3)[3])) {
    iVar1 = -1;
  }
  return iVar1;
}


