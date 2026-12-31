
/* ==== FUN_1018_555e @ 1018:555e ==== 
 * signature: undefined __stdcall16far FUN_1018_555e(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined4 param_9)
 * body: 1018:555e-1018:560b
 */

void __stdcall16far
FUN_1018_555e(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined4 param_9)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_9 >> 0x10);
  if ((*(int *)((int)puVar2 + 0x5a) != 0 || *(int *)(puVar2 + 0x16) != 0) ||
     ((*(int *)((int)puVar2 + 0x5e) != 0 || *(int *)(puVar2 + 0x17) != 0 &&
      (*(char *)puVar2[0x17] == '#')))) {
    *(undefined2 *)((int)param_9 + 0x260) = 1;
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar1)();
  }
  FUN_1018_4b00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if ((*(int *)((int)puVar2 + 0x5a) != 0 || *(int *)(puVar2 + 0x16) != 0) ||
     ((*(int *)((int)puVar2 + 0x5e) != 0 || *(int *)(puVar2 + 0x17) != 0 &&
      (*(char *)puVar2[0x17] == '#')))) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    (*(code *)*puVar1)();
    *(undefined2 *)((int)param_9 + 0x260) = 0;
  }
  return;
}


