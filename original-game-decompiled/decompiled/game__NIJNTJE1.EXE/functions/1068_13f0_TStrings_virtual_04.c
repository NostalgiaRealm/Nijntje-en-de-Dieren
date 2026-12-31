
/* ==== TStrings_virtual_04 @ 1068:13f0 ==== 
 * signature: undefined __stdcall16far TStrings_virtual_04(undefined4 * param_1, undefined4 * param_2)
 * body: 1068:13f0-1068:1434
 */

void __stdcall16far TStrings_virtual_04(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  (*(code *)*puVar1)();
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  return;
}


