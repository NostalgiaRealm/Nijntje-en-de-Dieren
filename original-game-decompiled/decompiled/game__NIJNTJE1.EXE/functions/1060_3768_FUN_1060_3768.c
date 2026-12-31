
/* ==== FUN_1060_3768 @ 1060:3768 ==== 
 * signature: int __stdcall16far FUN_1060_3768(undefined4 param_1)
 * body: 1060:3768-1060:378e
 */

int __stdcall16far FUN_1060_3768(undefined4 param_1)

{
  undefined2 local_4;
  
  local_4 = *(int *)((int)param_1 + 0x114);
  if (local_4 == 0) {
    local_4 = *(int *)((int)DAT_1078_1796 + 0x1e);
  }
  return local_4;
}


