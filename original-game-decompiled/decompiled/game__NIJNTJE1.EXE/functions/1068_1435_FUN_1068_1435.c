
/* ==== FUN_1068_1435 @ 1068:1435 ==== 
 * signature: undefined __stdcall16far FUN_1068_1435(undefined4 * param_1)
 * body: 1068:1435-1068:1454
 */

void __stdcall16far FUN_1068_1435(undefined4 *param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)((undefined4 *)param_1 + 1);
  *piVar1 = *piVar1 + -1;
  if (*(int *)((undefined4 *)param_1 + 1) == 0) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x20);
    (*(code *)*puVar2)();
  }
  return;
}


