
/* ==== FUN_1048_12da @ 1048:12da ==== 
 * signature: undefined __stdcall16far FUN_1048_12da(void)
 * body: 1048:12da-1048:12ff
 */

void __stdcall16far FUN_1048_12da(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x20) != param_2) {
    *(char *)((int)param_1 + 0x20) = param_2;
    FUN_1068_3993();
  }
  return;
}


