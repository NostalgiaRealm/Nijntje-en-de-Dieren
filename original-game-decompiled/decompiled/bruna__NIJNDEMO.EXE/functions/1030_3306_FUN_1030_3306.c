
/* ==== FUN_1030_3306 @ 1030:3306 ==== 
 * signature: undefined __stdcall16far FUN_1030_3306(void)
 * body: 1030:3306-1030:334f
 */

void __stdcall16far FUN_1030_3306(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 in_stack_0000000e;
  undefined4 in_stack_00000012;
  
  uVar1 = *(undefined4 *)((int)in_stack_00000012 + 0xb);
  FUN_1040_14c7((int)uVar1,(int)((ulong)uVar1 >> 0x10),1);
  uVar3 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  iVar2 = (int)in_stack_0000000e;
  *(int *)(iVar2 + 6) = *(int *)(iVar2 + 6) + -1;
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
  uVar4 = 0x1040;
  while (0 < param_1) {
    param_1 = param_1 + -1;
    FUN_1030_3221(&stack0xfffe);
    INFLATERECT(uVar4,0xffff,0xffff,iVar2);
    uVar4 = 0x1340;
  }
  *(int *)(iVar2 + 6) = *(int *)(iVar2 + 6) + 1;
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  return;
}


