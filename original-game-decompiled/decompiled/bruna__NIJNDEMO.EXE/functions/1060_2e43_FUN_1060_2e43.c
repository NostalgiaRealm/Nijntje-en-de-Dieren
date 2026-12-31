
/* ==== FUN_1060_2e43 @ 1060:2e43 ==== 
 * signature: undefined __stdcall16far FUN_1060_2e43(void)
 * body: 1060:2e43-1060:2e61
 */

undefined1 __stdcall16far FUN_1060_2e43(undefined4 param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = FUN_1060_3d6e((int)param_1,uVar3);
  piVar1 = (int *)((int)param_1 + 0xe);
  *piVar1 = *piVar1 + -1;
  return uVar2;
}


