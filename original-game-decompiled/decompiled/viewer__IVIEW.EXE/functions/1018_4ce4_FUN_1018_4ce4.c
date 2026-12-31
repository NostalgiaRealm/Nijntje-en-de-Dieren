
/* ==== FUN_1018_4ce4 @ 1018:4ce4 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_4ce4(undefined4 * param_1)
 * body: 1018:4ce4-1018:4e0e
 */

undefined2 __stdcall16far FUN_1018_4ce4(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  bool bVar10;
  undefined4 in_stack_0000000e;
  undefined2 local_8;
  uint local_6;
  int local_4;
  
  local_8 = 0;
  uVar6 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)in_stack_0000000e + 0x22e) != 0) {
    if (*(int *)((int)puVar4 + 0x4a) != 0 || *(int *)(puVar4 + 0x12) != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x50);
      (*(code *)*puVar1)();
    }
  }
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar8 = (undefined2)((ulong)puVar4[0x15] >> 0x10);
    iVar5 = (int)puVar4[0x15];
    iVar3 = *(int *)(iVar5 + 6);
    if ((iVar3 < local_4) || ((iVar3 <= local_4 && (*(uint *)(iVar5 + 4) <= local_6)))) break;
    uVar2 = *(undefined4 *)((int)puVar4[0x15] + 0xc);
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar2 + local_6 * 4) + 0x1c);
    iVar3 = (*(code *)*puVar1)();
    if (iVar3 != 0) {
      local_8 = 1;
    }
    bVar10 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar10;
  }
  uVar8 = (undefined2)((ulong)puVar4[0x15] >> 0x10);
  iVar3 = (int)puVar4[0x15];
  if ((-1 < *(int *)(iVar3 + 6)) && ((0 < *(int *)(iVar3 + 6) || (*(int *)(iVar3 + 4) != 0)))) {
    *(undefined2 *)(puVar4 + 3) =
         *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0xc) + 0xc);
    uVar2 = *(undefined4 *)*(undefined4 *)((int)puVar4[0x15] + 0xc);
    uVar9 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    uVar8 = *(undefined2 *)(iVar3 + 0x10);
    *(undefined2 *)((int)puVar4 + 0xe) = *(undefined2 *)(iVar3 + 0xe);
    *(undefined2 *)(puVar4 + 4) = uVar8;
  }
  if (*(int *)((int)in_stack_0000000e + 0x22e) != 0) {
    if (*(int *)((int)puVar4 + 0x4a) != 0 || *(int *)(puVar4 + 0x12) != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x54);
      (*(code *)*puVar1)();
    }
  }
  return local_8;
}


