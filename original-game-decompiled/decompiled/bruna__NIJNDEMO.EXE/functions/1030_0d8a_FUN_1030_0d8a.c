
/* ==== FUN_1030_0d8a @ 1030:0d8a ==== 
 * signature: undefined __stdcall16far FUN_1030_0d8a(void)
 * body: 1030:0d8a-1030:0dc2
 */

void __stdcall16far FUN_1030_0d8a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (((int)param_2 != 0 || param_2._2_2_ != 0) && (*(int *)((int)param_2 + 0x1e) == 0)) {
    uVar1 = *(undefined4 *)((int)param_1 + 4);
    FUN_1060_0fa7((int)uVar1,(int)((ulong)uVar1 >> 0x10),(int)param_2,param_2._2_2_);
    FUN_1068_38a8((int)param_2,param_2._2_2_);
  }
  return;
}


