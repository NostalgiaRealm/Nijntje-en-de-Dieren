
/* ==== FUN_1060_13c5 @ 1060:13c5 ==== 
 * signature: undefined __stdcall16far FUN_1060_13c5(void)
 * body: 1060:13c5-1060:13e7
 */

void __stdcall16far FUN_1060_13c5(undefined4 *param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((undefined4 *)param_1 + 1) == 0) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x20);
    (*(code *)*puVar2)();
  }
  piVar1 = (int *)((undefined4 *)param_1 + 1);
  *piVar1 = *piVar1 + 1;
  return;
}


