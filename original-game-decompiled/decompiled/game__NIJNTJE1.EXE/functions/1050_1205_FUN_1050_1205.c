
/* ==== FUN_1050_1205 @ 1050:1205 ==== 
 * signature: undefined __stdcall16far FUN_1050_1205(undefined4 param_1, undefined1 param_2)
 * body: 1050:1205-1050:1230
 */

void __stdcall16far FUN_1050_1205(undefined4 param_1,undefined1 param_2)

{
  undefined2 unaff_SS;
  byte local_28 [5];
  undefined1 local_23;
  
  FUN_1050_0f9a(param_1,(undefined2 *)CONCAT22(unaff_SS,local_28));
  local_23 = param_2;
  FUN_1050_0fc2((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_28));
  return;
}


