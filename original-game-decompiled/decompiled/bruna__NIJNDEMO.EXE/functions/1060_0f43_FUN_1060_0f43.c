
/* ==== FUN_1060_0f43 @ 1060:0f43 ==== 
 * signature: undefined __stdcall16far FUN_1060_0f43(void)
 * body: 1060:0f43-1060:0f66
 */

undefined4 __stdcall16far FUN_1060_0f43(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = FUN_1060_0dd0((int)param_1,uVar1,*(int *)((int)param_1 + 8) + -1);
  return uVar2;
}


