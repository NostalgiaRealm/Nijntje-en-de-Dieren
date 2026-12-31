
/* ==== FUN_1040_1656 @ 1040:1656 ==== 
 * signature: undefined __stdcall16far FUN_1040_1656(void)
 * body: 1040:1656-1040:1691
 */

void __stdcall16far FUN_1040_1656(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_e [2];
  undefined2 local_c;
  undefined2 local_a;
  char local_4;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_15b0((int)param_1,uVar1,local_e,unaff_SS);
  local_c = param_2;
  local_a = param_3;
  if (local_4 == '\x01') {
    local_4 = '\0';
  }
  FUN_1040_15e2((int)param_1,uVar1,local_e,unaff_SS);
  return;
}


