
/* ==== FUN_1008_91b4 @ 1008:91b4 ==== 
 * signature: undefined __cdecl16far FUN_1008_91b4(int param_1, undefined2 param_2)
 * body: 1008:91b4-1008:92ae
 */

void __cdecl16far FUN_1008_91b4(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int *in_stack_00000016;
  undefined4 local_e;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x128) >> 0x10);
  iVar4 = (int)*(undefined4 *)(param_1 + 0x128);
  if (*(int *)(iVar4 + 0x14) == 0) {
    puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x1c);
    uVar6 = (*(code *)*puVar3)();
    *(undefined2 *)(iVar4 + 0xc) = (int)uVar6;
    *(undefined2 *)(iVar4 + 0xe) = (int)((ulong)uVar6 >> 0x10);
  }
  uVar1 = *(uint *)(iVar4 + 0x14);
  local_e = (uint *)CONCAT22(uVar5,(uint *)(iVar4 + 0x14));
  puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x13c) + 4);
  (*(code *)*puVar3)();
  if (uVar1 < *local_e) {
    iVar2 = *(int *)(iVar4 + 0x14);
    puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x144) + 4);
    (*(code *)*puVar3)();
    *in_stack_00000016 = *in_stack_00000016 + (iVar2 - uVar1);
  }
  if (*(uint *)(iVar4 + 0x10) <= *(uint *)(iVar4 + 0x14)) {
    *(int *)(iVar4 + 0x12) = *(int *)(iVar4 + 0x12) + *(int *)(iVar4 + 0x10);
    *(undefined2 *)(iVar4 + 0x14) = 0;
  }
  return;
}


