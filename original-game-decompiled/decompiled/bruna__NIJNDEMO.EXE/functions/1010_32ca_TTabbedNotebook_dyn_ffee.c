
/* ==== TTabbedNotebook_dyn_ffee @ 1010:32ca ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_dyn_ffee(void)
 * body: 1010:32ca-1010:32f1
 */

void __stdcall16far TTabbedNotebook_dyn_ffee(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x100) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0xfe);
    (*(code *)*puVar1)();
  }
  return;
}


