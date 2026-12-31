
/* ==== FUN_1010_bdee @ 1010:bdee ==== 
 * signature: undefined __stdcall16far FUN_1010_bdee(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1010:bdee-1010:be45
 */

void __stdcall16far
FUN_1010_bdee(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x28);
  iVar2 = (*(code *)*puVar1)();
  if (iVar2 != 0) {
    *(int *)((int)param_4 + 0x332) = (int)puVar3;
    *(undefined2 *)((int)param_4 + 0x334) = uVar5;
    FUN_1010_452c(*(char **)(puVar3 + 0x15),*(int *)((int)puVar3 + 0x56),*(int *)(puVar3 + 0x16));
  }
  return;
}


