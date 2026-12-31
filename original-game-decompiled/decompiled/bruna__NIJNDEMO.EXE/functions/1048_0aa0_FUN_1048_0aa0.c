
/* ==== FUN_1048_0aa0 @ 1048:0aa0 ==== 
 * signature: undefined __stdcall16near FUN_1048_0aa0(void)
 * body: 1048:0aa0-1048:0bd8
 */

void FUN_1048_0aa0(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  char local_d;
  int local_c;
  int local_a;
  byte local_8;
  byte local_7;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  local_a = 0;
  local_c = 0;
  if ((int)param_2 != 0 || param_2._2_2_ != 0) {
    local_a = FUN_1048_1365((int)param_2,param_2._2_2_);
  }
  if ((int)param_1 != 0 || param_1._2_2_ != 0) {
    local_c = FUN_1048_1365((int)param_1,param_1._2_2_);
  }
  local_d = '\0';
  while ((local_d == '\0' && ((local_4 < local_a || (local_6 < local_c))))) {
    local_7 = 0xff;
    local_8 = 0xff;
    if (local_4 < local_a) {
      uVar1 = FUN_1048_1392((int)param_2,param_2._2_2_,local_4);
      local_7 = *(byte *)((int)uVar1 + 0x32);
    }
    if (local_6 < local_c) {
      uVar1 = FUN_1048_1392((int)param_1,param_1._2_2_,local_6);
      local_8 = *(byte *)((int)uVar1 + 0x32);
    }
    if (local_8 < local_7) {
      local_7 = local_8;
      local_d = FUN_1048_0a30(&stack0xfffe,param_3,(int)param_1,param_1._2_2_,&local_6,unaff_SS);
    }
    else {
      local_d = FUN_1048_0a30(&stack0xfffe,param_3,(int)param_2,param_2._2_2_,&local_4,unaff_SS);
    }
    while ((local_4 < local_a &&
           (uVar1 = FUN_1048_1392((int)param_2,param_2._2_2_,local_4),
           *(byte *)((int)uVar1 + 0x32) <= local_7))) {
      local_4 = local_4 + 1;
    }
    while ((local_6 < local_c &&
           (uVar1 = FUN_1048_1392((int)param_1,param_1._2_2_,local_6),
           *(byte *)((int)uVar1 + 0x32) <= local_7))) {
      local_6 = local_6 + 1;
    }
  }
  return;
}


