
/* ==== FUN_1040_7000 @ 1040:7000 ==== 
 * signature: undefined2 __stdcall16far FUN_1040_7000(undefined4 * param_1)
 * body: 1040:7000-1040:7038
 */

undefined2 __stdcall16far FUN_1040_7000(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)((int)puVar3 + 6) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x20);
    uVar4 = (*(code *)*puVar1)();
  }
  else {
    if (*(int *)(puVar3 + 2) == -1) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x20);
      uVar2 = (*(code *)*puVar1)();
      *(undefined2 *)(puVar3 + 2) = uVar2;
    }
    uVar4 = *(undefined2 *)(puVar3 + 2);
  }
  return uVar4;
}


