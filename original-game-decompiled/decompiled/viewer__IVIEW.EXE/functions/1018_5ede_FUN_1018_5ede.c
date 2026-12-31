
/* ==== FUN_1018_5ede @ 1018:5ede ==== 
 * signature: undefined2 __stdcall16far FUN_1018_5ede(undefined4 * param_1)
 * body: 1018:5ede-1018:5f30
 */

undefined2 __stdcall16far FUN_1018_5ede(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 in_stack_0000000e;
  
  uVar3 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  iVar2 = (int)in_stack_0000000e;
  uVar1 = *(undefined2 *)(iVar2 + 0x25a);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((undefined4 *)param_1 + 0x16) != 9) {
    *(undefined2 *)(iVar2 + 0x25a) = *(undefined2 *)((undefined4 *)param_1 + 0x16);
  }
  uVar4 = FUN_1018_4ce4(param_1);
  *(undefined2 *)(iVar2 + 0x25a) = uVar1;
  return uVar4;
}


