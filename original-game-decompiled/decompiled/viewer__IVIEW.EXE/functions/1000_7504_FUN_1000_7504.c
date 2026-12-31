
/* ==== FUN_1000_7504 @ 1000:7504 ==== 
 * signature: undefined __stdcall16far FUN_1000_7504(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:7504-1000:751f
 */

void __stdcall16far FUN_1000_7504(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)((int)param_3 + 0x14);
  *pbVar1 = *pbVar1 | 0x30;
  FUN_1038_6b1e(param_1,param_2,param_3);
  return;
}


