
/* ==== FUN_1000_313c @ 1000:313c ==== 
 * signature: undefined2 __cdecl16near FUN_1000_313c(undefined4 param_1, uint param_2, int param_3)
 * body: 1000:313c-1000:318d
 */

undefined2 __cdecl16near FUN_1000_313c(long param_1,uint param_2,int param_3)

{
  int local_6;
  undefined2 local_4;
  
  if (param_1 == 0) {
    return 0;
  }
  if (-1 < *(int *)((int)param_1 + 2)) {
    local_4 = FUN_1000_2ab2(param_2,param_3);
  }
  local_6 = *(int *)((int)param_1 + 0x14);
  if (local_6 != 0 || (code *)*(int *)((int)param_1 + 0x12) != (code *)0x0) {
    local_4 = (*(code *)*(int *)((int)param_1 + 0x12))();
  }
  return local_4;
}


