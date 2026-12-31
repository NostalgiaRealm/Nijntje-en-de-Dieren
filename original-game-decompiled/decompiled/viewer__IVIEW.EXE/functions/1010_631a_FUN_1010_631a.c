
/* ==== FUN_1010_631a @ 1010:631a ==== 
 * signature: undefined __stdcall16far FUN_1010_631a(undefined2 param_1, undefined2 param_2)
 * body: 1010:631a-1010:6375
 */

void __stdcall16far FUN_1010_631a(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *in_stack_00000012;
  undefined4 in_stack_00000016;
  
  FUN_1010_5254(CONCAT22(param_2,param_1));
  uVar3 = (undefined2)((ulong)in_stack_00000016 >> 0x10);
  iVar2 = (int)in_stack_00000016;
  *(undefined2 *)(iVar2 + 0x336) = 1;
  *(undefined2 *)(iVar2 + 0x254) = 0;
  *(undefined2 *)(iVar2 + 0x25a) = 1;
  *(undefined2 *)(iVar2 + 0x268) = 0;
  puVar1 = (undefined2 *)((int)*in_stack_00000012 + 0x30);
  (*(code *)*puVar1)();
  return;
}


