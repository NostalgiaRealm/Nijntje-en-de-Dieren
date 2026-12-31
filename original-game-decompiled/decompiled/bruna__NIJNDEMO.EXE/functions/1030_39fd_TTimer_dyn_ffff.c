
/* ==== TTimer_dyn_ffff @ 1030:39fd ==== 
 * signature: undefined __stdcall16far TTimer_dyn_ffff(void)
 * body: 1030:39fd-1030:3a20
 */

void __stdcall16far TTimer_dyn_ffff(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x22) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x20);
    (*(code *)*puVar1)();
  }
  return;
}


