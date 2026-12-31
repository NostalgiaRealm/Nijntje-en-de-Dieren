
/* ==== FUN_1048_11a0 @ 1048:11a0 ==== 
 * signature: undefined __stdcall16far FUN_1048_11a0(void)
 * body: 1048:11a0-1048:11bc
 */

void __stdcall16far FUN_1048_11a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x1b);
  FUN_1068_3373(0xff,(int)param_2,(int)((ulong)param_2 >> 0x10),(int)uVar1,
                (int)((ulong)uVar1 >> 0x10));
  return;
}


