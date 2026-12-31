
/* ==== TGraphic_virtual_04 @ 1050:3fb2 ==== 
 * signature: undefined __stdcall16far TGraphic_virtual_04(undefined4 * param_1, undefined4 * param_2)
 * body: 1050:3fb2-1050:4001
 */

void __stdcall16far TGraphic_virtual_04(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_2 + 4);
  (*(code *)*puVar1)();
  return;
}


