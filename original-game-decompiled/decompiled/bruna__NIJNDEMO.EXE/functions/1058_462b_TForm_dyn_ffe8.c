
/* ==== TForm_dyn_ffe8 @ 1058:462b ==== 
 * signature: undefined __stdcall16far TForm_dyn_ffe8(void)
 * body: 1058:462b-1058:4652
 */

void __stdcall16far TForm_dyn_ffe8(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0x15e) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x15c);
    (*(code *)*puVar1)();
  }
  return;
}


