
/* ==== FUN_1050_1104 @ 1050:1104 ==== 
 * signature: undefined __stdcall16far FUN_1050_1104(undefined4 param_1, undefined2 param_2)
 * body: 1050:1104-1050:112f
 */

void __stdcall16far FUN_1050_1104(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  byte local_28 [2];
  undefined2 local_26;
  
  FUN_1050_0f9a(param_1,(undefined2 *)CONCAT22(unaff_SS,local_28));
  local_26 = param_2;
  FUN_1050_0fc2((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)CONCAT22(unaff_SS,local_28));
  return;
}


