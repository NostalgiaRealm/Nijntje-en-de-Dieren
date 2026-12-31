
/* ==== FUN_1068_0ea7 @ 1068:0ea7 ==== 
 * signature: undefined __stdcall16far FUN_1068_0ea7(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1068:0ea7-1068:0f42
 */

void __stdcall16far
FUN_1068_0ea7(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  puVar2 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_4 < 0) || (*(int *)(puVar2 + 2) < param_4)) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (*(int *)(puVar2 + 2) == *(int *)((int)puVar2 + 10)) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  if (param_4 < *(int *)(puVar2 + 2)) {
    FUN_1070_38a8((*(int *)(puVar2 + 2) - param_4) * 4,
                  (undefined1 *)
                  CONCAT22((int)((ulong)puVar2[1] >> 0x10),
                           (undefined1 *)((int)puVar2[1] + (param_4 + 1) * 4)),
                  (undefined1 *)
                  CONCAT22((int)((ulong)puVar2[1] >> 0x10),
                           (undefined1 *)((int)puVar2[1] + param_4 * 4)));
  }
  uVar5 = (undefined2)((ulong)puVar2[1] >> 0x10);
  puVar3 = (undefined2 *)((int)puVar2[1] + param_4 * 4);
  *puVar3 = param_2;
  puVar3[1] = param_3;
  *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
  return;
}


