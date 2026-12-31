
/* ==== FUN_1060_4a4c @ 1060:4a4c ==== 
 * signature: undefined __stdcall16far FUN_1060_4a4c(void)
 * body: 1060:4a4c-1060:4a63
 */

void __stdcall16far FUN_1060_4a4c(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1060_33be((int)param_2,(int)((ulong)param_2 >> 0x10));
  *(undefined2 *)((int)param_1 + 0x16) = uVar1;
  return;
}


