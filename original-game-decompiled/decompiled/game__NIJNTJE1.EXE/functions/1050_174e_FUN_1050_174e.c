
/* ==== FUN_1050_174e @ 1050:174e ==== 
 * signature: undefined __stdcall16far FUN_1050_174e(undefined4 param_1, char param_2)
 * body: 1050:174e-1050:1789
 */

void __stdcall16far FUN_1050_174e(undefined4 param_1,char param_2)

{
  undefined2 unaff_SS;
  byte local_e [2];
  undefined2 local_c;
  undefined2 local_a;
  char local_4;
  
  FUN_1050_15b0(param_1,(undefined2 *)CONCAT22(unaff_SS,local_e));
  local_4 = param_2;
  if (param_2 == '\x01') {
    local_c = 0xffff;
    local_a = 0xff;
  }
  FUN_1050_15e2((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_e));
  return;
}


