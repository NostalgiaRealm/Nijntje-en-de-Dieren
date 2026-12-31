
/* ==== FUN_1028_2c59 @ 1028:2c59 ==== 
 * signature: undefined __stdcall16far FUN_1028_2c59(void)
 * body: 1028:2c59-1028:2c7b
 */

void __stdcall16far FUN_1028_2c59(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  FUN_1068_27e3();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != *(char *)((int)param_1 + 0x1b1)) {
    *(char *)((int)param_1 + 0x1b1) = param_2;
  }
  return;
}


