
/* ==== FUN_1050_26b2 @ 1050:26b2 ==== 
 * signature: undefined __stdcall16far FUN_1050_26b2(void)
 * body: 1050:26b2-1050:26c9
 */

void __stdcall16far FUN_1050_26b2(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_1060_2f48((int)param_2,(int)((ulong)param_2 >> 0x10));
  *(undefined1 *)((int)param_1 + 0x2f) = uVar1;
  return;
}


