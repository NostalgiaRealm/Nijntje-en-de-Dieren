
/* ==== FUN_1010_5838 @ 1010:5838 ==== 
 * signature: undefined __stdcall16far FUN_1010_5838(void)
 * body: 1010:5838-1010:58c6
 */

void __stdcall16far FUN_1010_5838(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int *in_stack_0000000c;
  undefined4 in_stack_00000014;
  undefined2 local_22;
  
  GETTEXTMETRICS();
  uVar6 = (undefined2)((ulong)in_stack_00000014 >> 0x10);
  iVar5 = (int)in_stack_00000014;
  uVar3 = *(uint *)(iVar5 + 0x270);
  puVar1 = (uint *)(iVar5 + 0x26c);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar3;
  *(int *)(iVar5 + 0x26e) =
       *(int *)(iVar5 + 0x26e) + ((int)uVar3 >> 0xf) + (uint)CARRY2(uVar2,uVar3);
  iVar4 = FUN_1000_daa8(in_stack_00000014,*(uint *)(iVar5 + 0x26c),*(int *)(iVar5 + 0x26e));
  *(int *)(iVar5 + 0x268) = *(int *)(iVar5 + 0x268) - iVar4;
  iVar4 = FUN_1000_dafa(in_stack_00000014,*(uint *)(iVar5 + 0x26c),*(int *)(iVar5 + 0x26e));
  *in_stack_0000000c = *in_stack_0000000c + iVar4;
  *(undefined2 *)(iVar5 + 0x26a) = *(undefined2 *)(iVar5 + 0x268);
  *(int *)(iVar5 + 0x270) = local_22 + DAT_1058_542e;
  *(undefined2 *)(iVar5 + 0x274) = 0;
  iVar4 = *(int *)(iVar5 + 0x276) + 1;
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  *(int *)(iVar5 + 0x276) = iVar4;
  return;
}


