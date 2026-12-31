
/* ==== FUN_1060_4a34 @ 1060:4a34 ==== 
 * signature: undefined __stdcall16far FUN_1060_4a34(void)
 * body: 1060:4a34-1060:4a4b
 */

void __stdcall16far FUN_1060_4a34(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1060_33be((int)param_2,(int)((ulong)param_2 >> 0x10));
  *(undefined2 *)((int)param_1 + 0x14) = uVar1;
  return;
}


