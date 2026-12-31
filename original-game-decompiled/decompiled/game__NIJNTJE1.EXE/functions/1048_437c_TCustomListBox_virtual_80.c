
/* ==== TCustomListBox_virtual_80 @ 1048:437c ==== 
 * signature: undefined __stdcall16far TCustomListBox_virtual_80(undefined4 param_1)
 * body: 1048:437c-1048:43ae
 */

void __stdcall16far TCustomListBox_virtual_80(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(int *)((int)param_1 + 0xfc) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0xfa);
    (*(code *)*puVar1)();
  }
  return;
}


