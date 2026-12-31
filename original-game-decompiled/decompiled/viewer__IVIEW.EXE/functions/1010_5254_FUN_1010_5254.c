
/* ==== FUN_1010_5254 @ 1010:5254 ==== 
 * signature: undefined __stdcall16far FUN_1010_5254(undefined4 param_1)
 * body: 1010:5254-1010:5281
 */

void __stdcall16far FUN_1010_5254(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 in_stack_00000016;
  
  uVar4 = (undefined2)((ulong)in_stack_00000016 >> 0x10);
  iVar2 = (int)in_stack_00000016;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(undefined2 *)(iVar3 + 0xc) = *(undefined2 *)(iVar2 + 0x26a);
  uVar1 = *(undefined2 *)(iVar2 + 0x26e);
  *(undefined2 *)(iVar3 + 0xe) = *(undefined2 *)(iVar2 + 0x26c);
  *(undefined2 *)(iVar3 + 0x10) = uVar1;
  return;
}


