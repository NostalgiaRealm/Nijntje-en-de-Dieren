
/* ==== FUN_1060_1a55 @ 1060:1a55 ==== 
 * signature: int __stdcall16near FUN_1060_1a55(int param_1, undefined2 param_2, int param_3)
 * body: 1060:1a55-1060:1abd
 */

int FUN_1060_1a55(int param_1,undefined2 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_4;
  
  local_4 = 0;
  if (*(char *)(param_1 + 0xc) == '\0') {
    if ((*(char *)(param_1 + 10) != '\0') && (bVar1 = FUN_1060_1a06(param_1,param_3), !bVar1)) {
      iVar2 = GETSYSTEMMETRICS();
      return -(iVar2 - *(int *)(param_1 + -4));
    }
    if ((*(char *)(param_1 + 10) == '\0') && (bVar1 = FUN_1060_1a06(param_1,param_3), bVar1)) {
      local_4 = GETSYSTEMMETRICS();
      local_4 = local_4 - *(int *)(param_1 + -4);
    }
  }
  return local_4;
}


