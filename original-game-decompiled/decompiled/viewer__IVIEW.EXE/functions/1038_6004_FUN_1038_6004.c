
/* ==== FUN_1038_6004 @ 1038:6004 ==== 
 * signature: undefined4 __stdcall16far FUN_1038_6004(undefined4 param_1)
 * body: 1038:6004-1038:6015
 */

undefined4 __stdcall16far FUN_1038_6004(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x2e),*(undefined2 *)((int)param_1 + 0x2c));
}


