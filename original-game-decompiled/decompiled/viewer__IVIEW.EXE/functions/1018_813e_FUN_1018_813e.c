
/* ==== FUN_1018_813e @ 1018:813e ==== 
 * signature: undefined2 __stdcall16far FUN_1018_813e(undefined4 * param_1)
 * body: 1018:813e-1018:81ba
 */

undefined2 __stdcall16far FUN_1018_813e(undefined4 *param_1)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)((undefined4 *)param_1 + 0x1c) == 0) && (*(int *)((undefined4 *)param_1 + 0x1d) == 0)
     ) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar1)();
  }
  uVar3 = FUN_1018_4ce4(param_1);
  if (bVar2) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    (*(code *)*puVar1)();
  }
  return uVar3;
}


