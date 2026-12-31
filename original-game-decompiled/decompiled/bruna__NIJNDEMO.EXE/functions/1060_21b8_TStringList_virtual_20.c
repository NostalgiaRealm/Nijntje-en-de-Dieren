
/* ==== TStringList_virtual_20 @ 1060:21b8 ==== 
 * signature: undefined __stdcall16far TStringList_virtual_20(void)
 * body: 1060:21b8-1060:21de
 */

void __stdcall16far TStringList_virtual_20(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  
  if (param_2 == '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 0x58);
    (*(code *)*puVar1)();
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x5c);
    (*(code *)*puVar1)();
  }
  return;
}


