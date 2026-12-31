
/* ==== FUN_1038_67d8 @ 1038:67d8 ==== 
 * signature: undefined4 __stdcall16far FUN_1038_67d8(undefined4 param_1)
 * body: 1038:67d8-1038:67e9
 */

undefined4 __stdcall16far FUN_1038_67d8(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x4e),*(undefined2 *)((int)param_1 + 0x4c));
}


