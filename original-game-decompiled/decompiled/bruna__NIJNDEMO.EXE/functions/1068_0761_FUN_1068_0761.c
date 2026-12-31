
/* ==== FUN_1068_0761 @ 1068:0761 ==== 
 * signature: undefined __stdcall16far FUN_1068_0761(void)
 * body: 1068:0761-1068:0795
 */

undefined4 __stdcall16far FUN_1068_0761(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  int local_8 [3];
  
  uVar1 = FUN_1068_3740(local_8,unaff_SS,(int)param_3,(int)((ulong)param_3 >> 0x10));
  if (local_8[0] != 0) {
    uVar1 = CONCAT22(param_2,param_1);
  }
  return uVar1;
}


