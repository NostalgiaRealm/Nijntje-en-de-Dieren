
/* ==== FUN_1048_1db6 @ 1048:1db6 ==== 
 * signature: undefined __stdcall16far FUN_1048_1db6(void)
 * body: 1048:1db6-1048:1dcd
 */

void __stdcall16far FUN_1048_1db6(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 0x1e) = param_2;
  FUN_1048_1d3b((int)param_1,uVar1);
  return;
}


