
/* ==== TForm_dyn_ffea @ 1058:2cc3 ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffea(void)
 * body: 1058:2cc3-1058:2cea
 */

void __stdcall16far TForm_dyn_ffea(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x166) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x164);
    (*(code *)*puVar1)();
  }
  return;
}


