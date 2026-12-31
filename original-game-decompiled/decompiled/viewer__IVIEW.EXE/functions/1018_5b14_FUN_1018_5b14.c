
/* ==== FUN_1018_5b14 @ 1018:5b14 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_5b14(undefined4 * param_1)
 * body: 1018:5b14-1018:5b5b
 */

undefined2 __stdcall16far FUN_1018_5b14(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 in_stack_0000000e;
  
  uVar4 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  iVar3 = (int)in_stack_0000000e;
  uVar1 = *(undefined2 *)(iVar3 + 0x25a);
  *(undefined2 *)(iVar3 + 0x25a) = *(undefined2 *)((undefined4 *)param_1 + 0x16);
  uVar2 = FUN_1018_4ce4(param_1);
  *(undefined2 *)(iVar3 + 0x25a) = uVar1;
  return uVar2;
}


