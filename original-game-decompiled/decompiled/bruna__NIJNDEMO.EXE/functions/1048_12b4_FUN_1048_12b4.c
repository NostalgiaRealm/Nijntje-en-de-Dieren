
/* ==== FUN_1048_12b4 @ 1048:12b4 ==== 
 * signature: undefined __stdcall16far FUN_1048_12b4(void)
 * body: 1048:12b4-1048:12d9
 */

void __stdcall16far FUN_1048_12b4(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x1f) != param_2) {
    *(char *)((int)param_1 + 0x1f) = param_2;
    FUN_1068_3993();
  }
  return;
}


