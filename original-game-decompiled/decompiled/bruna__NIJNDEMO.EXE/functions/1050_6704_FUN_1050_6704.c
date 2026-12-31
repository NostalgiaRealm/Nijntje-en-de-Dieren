
/* ==== FUN_1050_6704 @ 1050:6704 ==== 
 * signature: undefined __stdcall16far FUN_1050_6704(void)
 * body: 1050:6704-1050:6778
 */

void __stdcall16far FUN_1050_6704(undefined4 param_1)

{
  long lVar1;
  int local_a;
  int local_8;
  
  lVar1 = FUN_1058_170f((undefined2)param_1,param_1._2_2_);
  local_8 = (int)((ulong)lVar1 >> 0x10);
  if (lVar1 != 0) {
    local_a = FUN_1050_657c((undefined2)param_1,param_1._2_2_,0,1,1,0,0);
    if (local_a == 0 && local_8 == 0) {
      local_a = FUN_1050_657c((undefined2)param_1,param_1._2_2_,0,0,1,0,0);
    }
    if (local_a != 0 || local_8 != 0) {
      FUN_1058_3f37(lVar1,local_a,local_8);
    }
  }
  return;
}


