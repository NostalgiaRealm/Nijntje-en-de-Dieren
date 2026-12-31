
/* ==== FUN_1060_4edf @ 1060:4edf ==== 
 * signature: undefined __stdcall16far FUN_1060_4edf(void)
 * body: 1060:4edf-1060:4efa
 */

void __stdcall16far FUN_1060_4edf(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 8);
  FUN_1068_3373(0x3f,(int)param_2,(int)((ulong)param_2 >> 0x10),(int)uVar1,
                (int)((ulong)uVar1 >> 0x10));
  return;
}


