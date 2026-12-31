
/* ==== FUN_1040_1205 @ 1040:1205 ==== 
 * signature: undefined __stdcall16far FUN_1040_1205(void)
 * body: 1040:1205-1040:1230
 */

void __stdcall16far FUN_1040_1205(undefined4 param_1,undefined1 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_28 [5];
  undefined1 local_23;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1040_0f9a((int)param_1,uVar1,local_28,unaff_SS);
  local_23 = param_2;
  FUN_1040_0fc2((int)param_1,uVar1,local_28,unaff_SS);
  return;
}


