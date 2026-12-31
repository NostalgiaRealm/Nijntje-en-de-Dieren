
/* ==== FUN_1048_1250 @ 1048:1250 ==== 
 * signature: undefined __stdcall16far FUN_1048_1250(void)
 * body: 1048:1250-1048:1275
 */

void __stdcall16far FUN_1048_1250(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x1a) != param_2) {
    *(char *)((int)param_1 + 0x1a) = param_2;
    FUN_1068_3993();
  }
  return;
}


