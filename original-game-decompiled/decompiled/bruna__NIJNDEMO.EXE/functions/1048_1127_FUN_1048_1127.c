
/* ==== FUN_1048_1127 @ 1048:1127 ==== 
 * signature: undefined __stdcall16far FUN_1048_1127(void)
 * body: 1048:1127-1048:1143
 */

void __stdcall16far FUN_1048_1127(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x27);
  FUN_1068_3373(0xff,(int)param_2,(int)((ulong)param_2 >> 0x10),(int)uVar1,
                (int)((ulong)uVar1 >> 0x10));
  return;
}


