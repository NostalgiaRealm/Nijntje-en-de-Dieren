
/* ==== FUN_1018_56d2 @ 1018:56d2 ==== 
 * signature: undefined __stdcall16far FUN_1018_56d2(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1018:56d2-1018:57b2
 */

void __stdcall16far FUN_1018_56d2(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 0x260) = 1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((*(int *)((int)puVar2 + 0x5a) != 0 || *(int *)(puVar2 + 0x16) != 0) ||
     ((*(int *)((int)puVar2 + 0x5e) != 0 || *(int *)(puVar2 + 0x17) != 0 &&
      (*(char *)puVar2[0x17] == '#')))) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x38);
    (*(code *)*puVar1)();
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar1)();
  }
  FUN_1018_5084(param_1,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),param_3);
  if ((*(int *)((int)puVar2 + 0x5a) != 0 || *(int *)(puVar2 + 0x16) != 0) ||
     ((*(int *)((int)puVar2 + 0x5e) != 0 || *(int *)(puVar2 + 0x17) != 0 &&
      (*(char *)puVar2[0x17] == '#')))) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    (*(code *)*puVar1)();
    puVar1 = (undefined2 *)((int)*param_2 + 0x38);
    (*(code *)*puVar1)();
  }
  *(undefined2 *)((int)param_3 + 0x260) = 0;
  return;
}


