
/* ==== FUN_1020_b366 @ 1020:b366 ==== 
 * signature: undefined __stdcall16far FUN_1020_b366(undefined4 * param_1)
 * body: 1020:b366-1020:b440
 */

void __stdcall16far FUN_1020_b366(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  iVar4 = (int)*param_1;
  puVar6 = (undefined4 *)(*(code *)*(undefined2 *)(iVar4 + 0xb8))();
  uVar2 = (undefined2)((ulong)puVar6 >> 0x10);
  *(undefined4 **)((undefined4 *)puVar6 + 0x10) = puVar3;
  *(undefined2 *)((int)(undefined4 *)puVar6 + 0x42) = uVar5;
  puVar1 = (undefined2 *)((int)*puVar6 + 0x8c);
  (*(code *)*puVar1)();
  puVar6 = (undefined4 *)(*(code *)*(undefined2 *)(iVar4 + 0xb8))();
  uVar2 = (undefined2)((ulong)puVar6 >> 0x10);
  *(undefined4 **)((undefined4 *)puVar6 + 0x10) = puVar3;
  *(undefined2 *)((int)(undefined4 *)puVar6 + 0x42) = uVar5;
  puVar1 = (undefined2 *)((int)*puVar6 + 0x8c);
  (*(code *)*puVar1)();
  puVar6 = (undefined4 *)(*(code *)*(undefined2 *)(iVar4 + 0xb8))();
  uVar2 = (undefined2)((ulong)puVar6 >> 0x10);
  *(undefined4 **)((undefined4 *)puVar6 + 0x10) = puVar3;
  *(undefined2 *)((int)(undefined4 *)puVar6 + 0x42) = uVar5;
  puVar1 = (undefined2 *)((int)*puVar6 + 0x8c);
  (*(code *)*puVar1)();
  (*(code *)*(undefined2 *)(iVar4 + 0xb4))();
  FUN_1020_8208(param_1);
  return;
}


