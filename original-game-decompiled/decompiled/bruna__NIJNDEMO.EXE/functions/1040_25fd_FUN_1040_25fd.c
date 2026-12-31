
/* ==== FUN_1040_25fd @ 1040:25fd ==== 
 * signature: undefined __stdcall16near FUN_1040_25fd(void)
 * body: 1040:25fd-1040:262b
 */

int FUN_1040_25fd(int param_1)

{
  undefined2 local_4;
  
  if (((param_1 == 1) || (param_1 == 4)) || (param_1 == 8)) {
    local_4 = 1 << ((byte)param_1 & 0x1f);
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


