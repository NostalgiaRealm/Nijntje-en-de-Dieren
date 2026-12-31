
/* ==== FUN_1018_8b2a @ 1018:8b2a ==== 
 * signature: undefined2 __stdcall16far FUN_1018_8b2a(undefined4 * param_1, undefined2 param_2)
 * body: 1018:8b2a-1018:8b75
 */

undefined2 __stdcall16far FUN_1018_8b2a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 in_stack_0000000e;
  
  uVar5 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  iVar4 = (int)in_stack_0000000e;
  iVar1 = *(int *)(iVar4 + 0x268);
  *(int *)(iVar4 + 0x268) = *(int *)(iVar4 + 0x268) + 0x19;
  uVar2 = FUN_1018_4ce4((undefined4 *)CONCAT22(param_2,param_1));
  iVar3 = *(int *)(iVar4 + 0x268) + -0x19;
  if (iVar3 < iVar1) {
    iVar3 = iVar1;
  }
  *(int *)(iVar4 + 0x268) = iVar3;
  return uVar2;
}


