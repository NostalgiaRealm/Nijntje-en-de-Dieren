
/* ==== FUN_1040_157c @ 1040:157c ==== 
 * signature: undefined __stdcall16far FUN_1040_157c(undefined4 param_1, char param_2)
 * body: 1040:157c-1040:159c
 */

void __stdcall16far FUN_1040_157c(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((int)param_1 + 0x1a)) {
    *(char *)((int)param_1 + 0x1a) = param_2;
    FUN_1040_1511(param_1);
  }
  return;
}


