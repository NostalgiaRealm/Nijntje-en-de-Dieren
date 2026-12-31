
/* ==== FUN_1000_b1a4 @ 1000:b1a4 ==== 
 * signature: undefined __stdcall16far FUN_1000_b1a4(undefined4 * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000:b1a4-1000:b23c
 */

void __stdcall16far FUN_1000_b1a4(undefined4 *param_1,long param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  iVar2 = (int)*param_3;
  (*(code *)*(undefined2 *)(iVar2 + 0x3c))();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  (*(code *)*(undefined2 *)(iVar2 + 0x50))();
  (*(code *)*(undefined2 *)(iVar2 + 0x48))();
  if (param_2 != 0) {
    *(int *)(puVar3 + 9) =
         (*(int *)(puVar3 + 0x94) - *(int *)(puVar3 + 0x93)) * (*(int *)((int)param_2 + 8) + -1);
    *(undefined2 *)((int)puVar3 + 0x26) = 0;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x98);
  (*(code *)*puVar1)();
  return;
}


