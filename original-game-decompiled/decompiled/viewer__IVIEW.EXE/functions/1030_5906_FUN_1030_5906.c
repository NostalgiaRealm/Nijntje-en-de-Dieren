
/* ==== FUN_1030_5906 @ 1030:5906 ==== 
 * signature: undefined4 __stdcall16far FUN_1030_5906(undefined4 param_1)
 * body: 1030:5906-1030:5917
 */

undefined4 __stdcall16far FUN_1030_5906(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x42),*(undefined2 *)((int)param_1 + 0x40));
}


