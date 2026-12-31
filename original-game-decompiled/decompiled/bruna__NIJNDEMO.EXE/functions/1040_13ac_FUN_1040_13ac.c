
/* ==== FUN_1040_13ac @ 1040:13ac ==== 
 * signature: undefined __stdcall16far FUN_1040_13ac(void)
 * body: 1040:13ac-1040:13dd
 */

void __stdcall16far FUN_1040_13ac(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_c [2];
  undefined2 local_a;
  undefined2 local_8;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_1344((int)param_1,uVar1,local_c,unaff_SS);
  local_a = param_2;
  local_8 = param_3;
  FUN_1040_136c((int)param_1,uVar1,local_c,unaff_SS);
  return;
}


