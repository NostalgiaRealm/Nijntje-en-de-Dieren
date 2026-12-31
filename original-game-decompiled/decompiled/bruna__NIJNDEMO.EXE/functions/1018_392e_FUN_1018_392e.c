
/* ==== FUN_1018_392e @ 1018:392e ==== 
 * signature: undefined __stdcall16far FUN_1018_392e(void)
 * body: 1018:392e-1018:39bd
 */

void __stdcall16far FUN_1018_392e(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 6) != -1) {
    if (*(int *)(iVar2 + 6) == -2) {
      puVar1 = (undefined2 *)(*(int *)(iVar2 + 4) + (int)*param_2);
      (*(code *)*puVar1)();
    }
    else {
      (*(code *)*(undefined2 *)(iVar2 + 4))();
    }
  }
  return;
}


