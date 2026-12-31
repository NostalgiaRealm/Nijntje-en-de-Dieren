
/* ==== FUN_1060_4643 @ 1060:4643 ==== 
 * signature: int __stdcall16far FUN_1060_4643(undefined4 param_1)
 * body: 1060:4643-1060:468c
 */

int __stdcall16far FUN_1060_4643(undefined4 param_1)

{
  undefined2 local_4;
  
  local_4 = FUN_1050_6623(*(undefined4 *)((int)param_1 + 0xfc));
  if (local_4 == 0) {
    local_4 = FUN_1050_6623(*(undefined4 *)((int)DAT_1078_1792 + 0x55));
  }
  if (local_4 == 0) {
    local_4 = LOADICON(0x1050,0x7f00,0);
  }
  return local_4;
}


