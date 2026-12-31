
/* ==== FUN_1008_94c4 @ 1008:94c4 ==== 
 * signature: undefined __cdecl16far FUN_1008_94c4(undefined4 param_1, undefined2 param_2, undefined2 param_3, int * param_4)
 * body: 1008:94c4-1008:960b
 */

void __cdecl16far
FUN_1008_94c4(undefined4 param_1,undefined2 param_2,undefined2 param_3,int *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  int *in_stack_00000016;
  int in_stack_0000001a;
  
  iVar1 = *(int *)((int)param_1 + 0x13c);
  uVar2 = *(undefined2 *)((int)param_1 + 0x13e);
  if (*(int *)((int)param_1 + 0xdc) <= *(int *)(iVar1 + 0x5a)) {
    for (iVar5 = 0; iVar5 < *(int *)((int)param_1 + 0x18); iVar5 = iVar5 + 1) {
      puVar3 = (undefined2 *)(iVar1 + 0x32 + iVar5 * 4);
      (*(code *)*puVar3)();
    }
    *(undefined2 *)(iVar1 + 0x5a) = 0;
  }
  uVar4 = *(int *)((int)param_1 + 0xdc) - *(int *)(iVar1 + 0x5a);
  if (*(uint *)(iVar1 + 0x5c) < uVar4) {
    uVar4 = *(uint *)(iVar1 + 0x5c);
  }
  if ((uint)(in_stack_0000001a - *in_stack_00000016) < uVar4) {
    uVar4 = in_stack_0000001a - *in_stack_00000016;
  }
  puVar3 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x140) + 4);
  (*(code *)*puVar3)();
  *in_stack_00000016 = *in_stack_00000016 + uVar4;
  *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) - uVar4;
  *(int *)(iVar1 + 0x5a) = *(int *)(iVar1 + 0x5a) + uVar4;
  if (*(int *)((int)param_1 + 0xdc) <= *(int *)(iVar1 + 0x5a)) {
    *param_4 = *param_4 + 1;
  }
  return;
}


