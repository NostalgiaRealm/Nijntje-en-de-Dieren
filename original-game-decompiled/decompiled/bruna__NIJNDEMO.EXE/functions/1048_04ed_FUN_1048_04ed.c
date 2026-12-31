
/* ==== FUN_1048_04ed @ 1048:04ed ==== 
 * signature: undefined __stdcall16far FUN_1048_04ed(void)
 * body: 1048:04ed-1048:052b
 */

int __stdcall16far FUN_1048_04ed(byte param_1,int param_2)

{
  undefined2 local_4;
  
  local_4 = 0;
  if (param_2._1_1_ == '\0') {
    local_4 = param_2;
    if ((param_1 & 1) != 0) {
      local_4 = param_2 + 0x2000;
    }
    if ((param_1 & 4) != 0) {
      local_4 = local_4 + 0x4000;
    }
    if ((param_1 & 2) != 0) {
      local_4 = local_4 + -0x8000;
    }
  }
  return local_4;
}


