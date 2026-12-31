
/* ==== FUN_1068_2e43 @ 1068:2e43 ==== 
 * signature: undefined1 __stdcall16far FUN_1068_2e43(undefined4 param_1)
 * body: 1068:2e43-1068:2e61
 */

undefined1 __stdcall16far FUN_1068_2e43(undefined4 param_1)

{
  int *piVar1;
  undefined1 uVar2;
  
  uVar2 = FUN_1068_3d6e(param_1);
  piVar1 = (int *)((int)param_1 + 0xe);
  *piVar1 = *piVar1 + -1;
  return uVar2;
}


