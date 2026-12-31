
/* ==== FUN_1060_4097 @ 1060:4097 ==== 
 * signature: undefined __stdcall16far FUN_1060_4097(void)
 * body: 1060:4097-1060:40bd
 */

void __stdcall16far FUN_1060_4097(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    FUN_1060_4974((int)param_1,uVar1,8);
  }
  else {
    FUN_1060_4974((int)param_1,uVar1,9);
  }
  return;
}


