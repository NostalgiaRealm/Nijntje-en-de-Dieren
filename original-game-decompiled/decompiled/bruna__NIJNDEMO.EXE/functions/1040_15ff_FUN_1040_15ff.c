
/* ==== FUN_1040_15ff @ 1040:15ff ==== 
 * signature: undefined __stdcall16far FUN_1040_15ff(void)
 * body: 1040:15ff-1040:1632
 */

void __stdcall16far FUN_1040_15ff(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined1 local_e [6];
  undefined2 local_8;
  undefined2 local_6;
  
  FUN_1068_3218(0xb,local_e,unaff_SS,0x61a,0x1070);
  local_8 = param_2;
  local_6 = param_3;
  FUN_1040_15e2((int)param_1,(int)((ulong)param_1 >> 0x10),local_e,unaff_SS);
  return;
}


