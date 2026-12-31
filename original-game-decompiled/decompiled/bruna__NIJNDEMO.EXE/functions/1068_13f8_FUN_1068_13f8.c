
/* ==== FUN_1068_13f8 @ 1068:13f8 ==== 
 * signature: undefined __stdcall16far FUN_1068_13f8(void)
 * body: 1068:13f8-1068:1414
 */

void __stdcall16far FUN_1068_13f8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  FUN_1068_3373(0xff,(int)param_2,(int)((ulong)param_2 >> 0x10),(int)uVar1,
                (int)((ulong)uVar1 >> 0x10));
  return;
}


