
/* ==== FUN_1018_562c @ 1018:562c ==== 
 * signature: int __stdcall16far FUN_1018_562c(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1018:562c-1018:56d1
 */

int __stdcall16far
FUN_1018_562c(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  if ((*(int *)((int)puVar3 + 0x5a) != 0 || *(int *)(puVar3 + 0x16) != 0) ||
     ((*(int *)((int)puVar3 + 0x5e) != 0 || *(int *)(puVar3 + 0x17) != 0 &&
      (*(char *)puVar3[0x17] == '#')))) {
    *(undefined2 *)((int)param_4 + 0x260) = 1;
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar1)();
  }
  iVar2 = FUN_1018_4e10(param_1);
  if ((*(int *)((int)puVar3 + 0x5a) != 0 || *(int *)(puVar3 + 0x16) != 0) ||
     ((*(int *)((int)puVar3 + 0x5e) != 0 || *(int *)(puVar3 + 0x17) != 0 &&
      (*(char *)puVar3[0x17] == '#')))) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    (*(code *)*puVar1)();
    *(undefined2 *)((int)param_4 + 0x260) = 0;
  }
  return iVar2;
}


