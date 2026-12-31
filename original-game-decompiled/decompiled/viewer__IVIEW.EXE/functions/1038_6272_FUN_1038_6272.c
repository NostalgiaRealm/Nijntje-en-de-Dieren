
/* ==== FUN_1038_6272 @ 1038:6272 ==== 
 * signature: undefined __stdcall16far FUN_1038_6272(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1038:6272-1038:6289
 */

void __stdcall16far FUN_1038_6272(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 0x24) = param_1;
  *(undefined2 *)((int)param_3 + 0x26) = param_2;
  return;
}


