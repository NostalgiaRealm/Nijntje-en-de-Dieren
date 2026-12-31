
/* ==== FUN_1040_174e @ 1040:174e ==== 
 * signature: undefined __stdcall16far FUN_1040_174e(void)
 * body: 1040:174e-1040:1789
 */

void __stdcall16far FUN_1040_174e(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_e [2];
  undefined2 local_c;
  undefined2 local_a;
  char local_4;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_15b0((int)param_1,uVar1,local_e,unaff_SS);
  local_4 = param_2;
  if (param_2 == '\x01') {
    local_c = 0xffff;
    local_a = 0xff;
  }
  FUN_1040_15e2((int)param_1,uVar1,local_e,unaff_SS);
  return;
}


