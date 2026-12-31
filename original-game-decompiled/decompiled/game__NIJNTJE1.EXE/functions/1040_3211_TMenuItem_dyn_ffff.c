
/* ==== TMenuItem_dyn_ffff @ 1040:3211 ==== 
 * signature: undefined __stdcall16far TMenuItem_dyn_ffff(undefined4 param_1)
 * body: 1040:3211-1040:3238
 */

void __stdcall16far TMenuItem_dyn_ffff(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x35) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x33);
    (*(code *)*puVar1)();
  }
  return;
}


