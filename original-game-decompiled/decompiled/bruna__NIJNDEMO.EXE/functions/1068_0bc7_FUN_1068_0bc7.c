
/* ==== FUN_1068_0bc7 @ 1068:0bc7 ==== 
 * signature: undefined __stdcall16near FUN_1068_0bc7(void)
 * body: 1068:0bc7-1068:0c22
 */

void FUN_1068_0bc7(uint param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 unaff_SS;
  undefined1 *puVar1;
  undefined1 local_12a [256];
  undefined1 *local_2a;
  undefined1 local_22 [32];
  
  if (0x1f < param_1) {
    param_1 = 0x1f;
  }
  FUN_1068_093a(param_1,param_2,param_3,local_22,unaff_SS);
  local_22[param_1] = 0;
  puVar1 = local_12a;
  local_2a = local_22;
  FUN_1068_07bb(0,&local_2a,unaff_SS,param_4 + -0x5b);
  FUN_1068_041e(puVar1,unaff_SS);
  return;
}


