
/* ==== FUN_1008_92b0 @ 1008:92b0 ==== 
 * signature: undefined __cdecl16far FUN_1008_92b0(int param_1, undefined2 param_2)
 * body: 1008:92b0-1008:9399
 */

void __cdecl16far FUN_1008_92b0(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int *in_stack_00000016;
  int in_stack_0000001a;
  uint local_8;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x128) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x128);
  if (*(int *)(iVar3 + 0x14) == 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x1c);
    uVar5 = (*(code *)*puVar1)();
    *(undefined2 *)(iVar3 + 0xc) = (int)uVar5;
    *(undefined2 *)(iVar3 + 0xe) = (int)((ulong)uVar5 >> 0x10);
  }
  local_8 = *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0x14);
  if ((uint)(in_stack_0000001a - *in_stack_00000016) < local_8) {
    local_8 = in_stack_0000001a - *in_stack_00000016;
  }
  uVar2 = *(int *)(param_1 + 0x44) - *(int *)(iVar3 + 0x12);
  if (uVar2 < local_8) {
    local_8 = uVar2;
  }
  puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x144) + 4);
  (*(code *)*puVar1)();
  *in_stack_00000016 = *in_stack_00000016 + local_8;
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + local_8;
  if (*(uint *)(iVar3 + 0x10) <= *(uint *)(iVar3 + 0x14)) {
    *(int *)(iVar3 + 0x12) = *(int *)(iVar3 + 0x12) + *(int *)(iVar3 + 0x10);
    *(undefined2 *)(iVar3 + 0x14) = 0;
  }
  return;
}


