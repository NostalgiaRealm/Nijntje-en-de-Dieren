
/* ==== FUN_1038_18b6 @ 1038:18b6 ==== 
 * signature: int __stdcall16far FUN_1038_18b6(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1038:18b6-1038:18ed
 */

int __stdcall16far
FUN_1038_18b6(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_1038_1821(param_1);
  FUN_1050_6d48(param_1,param_2,param_3,param_4,param_5,iVar2);
  piVar1 = (int *)((int)param_1 + 0x1e);
  *piVar1 = *piVar1 + 1;
  return iVar2;
}


