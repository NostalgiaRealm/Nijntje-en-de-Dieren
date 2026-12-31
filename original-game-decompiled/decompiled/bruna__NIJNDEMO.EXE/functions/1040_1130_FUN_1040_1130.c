
/* ==== FUN_1040_1130 @ 1040:1130 ==== 
 * signature: undefined __stdcall16far FUN_1040_1130(void)
 * body: 1040:1130-1040:114f
 */

void __stdcall16far FUN_1040_1130(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  FUN_1068_3373(0x1f,(int)param_2,(int)((ulong)param_2 >> 0x10),(int)uVar1 + 0x10,
                (int)((ulong)uVar1 >> 0x10));
  return;
}


