
/* ==== FUN_1038_6dd8 @ 1038:6dd8 ==== 
 * signature: int __stdcall16far FUN_1038_6dd8(undefined4 * param_1, int param_2)
 * body: 1038:6dd8-1038:6e11
 */

int __stdcall16far FUN_1038_6dd8(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_1028_8f02(param_1,param_2);
  if ((iVar1 != 3) && (iVar1 != 4)) {
    iVar3 = 1;
    puVar2 = FUN_1028_9d66((int)param_1,param_2);
    FUN_1030_5918(puVar2,iVar3,param_1,param_2);
  }
  return iVar1;
}


