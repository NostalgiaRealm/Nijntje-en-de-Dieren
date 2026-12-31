
/* ==== TStrings_virtual_18 @ 1060:18fc ==== 
 * signature: undefined __stdcall16far TStrings_virtual_18(void)
 * body: 1060:18fc-1060:193f
 */

void __stdcall16far TStrings_virtual_18(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x14);
  uVar2 = (*(code *)*puVar1)();
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  (*(code *)*puVar1)();
  FUN_1060_1642((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),uVar2,(int)param_2,
                (int)((ulong)param_2 >> 0x10),param_3);
  return;
}


