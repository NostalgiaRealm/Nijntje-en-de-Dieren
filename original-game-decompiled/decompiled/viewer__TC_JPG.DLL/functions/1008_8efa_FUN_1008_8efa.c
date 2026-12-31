
/* ==== FUN_1008_8efa @ 1008:8efa ==== 
 * signature: undefined __cdecl16far FUN_1008_8efa(undefined4 param_1)
 * body: 1008:8efa-1008:8fc1
 */

void __cdecl16far FUN_1008_8efa(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined2 *local_a;
  
  puVar5 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
  puVar5 = (undefined2 *)(*(code *)*puVar5)();
  uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar1 = (undefined2 *)puVar5;
  *(undefined2 *)((int)param_1 + 0x134) = puVar1;
  *(undefined2 *)((int)param_1 + 0x136) = uVar3;
  *puVar5 = 0x7ee6;
  puVar1[1] = 0x1008;
  for (iVar4 = 0; iVar4 < 4; iVar4 = iVar4 + 1) {
    puVar1[iVar4 * 2 + 0xf] = 0;
    puVar1[iVar4 * 2 + 0xe] = 0;
  }
  puVar5 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 4);
  uVar6 = (*(code *)*puVar5)();
  uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
  *(undefined2 *)((int)param_1 + 0x5c) = (int)uVar6;
  *(undefined2 *)((int)param_1 + 0x5e) = uVar3;
  local_a = (undefined2 *)*(undefined2 *)((int)param_1 + 0x5c);
  for (iVar4 = 0; iVar4 < *(int *)((int)param_1 + 0x18); iVar4 = iVar4 + 1) {
    for (iVar2 = 0; iVar2 < 0x40; iVar2 = iVar2 + 1) {
      *local_a = 0xffff;
      local_a = local_a + 1;
    }
  }
  return;
}


