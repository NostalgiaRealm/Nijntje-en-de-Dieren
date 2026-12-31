
/* ==== FUN_1048_1d3b @ 1048:1d3b ==== 
 * signature: undefined __stdcall16far FUN_1048_1d3b(void)
 * body: 1048:1d3b-1048:1db5
 */

undefined2 __stdcall16far FUN_1048_1d3b(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 local_204 [513];
  undefined1 local_3;
  
  local_3 = 0;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  uVar2 = (*(code *)*puVar1)();
  FUN_1048_1c38(&stack0xfffe,uVar2);
  if (*(int *)(puVar4 + 8) != 0 || *(int *)((int)puVar4 + 0x22) != 0) {
    iVar3 = FUN_1068_0a32(local_204,unaff_SS,*(undefined2 *)(puVar4 + 8),
                          *(undefined2 *)((int)puVar4 + 0x22));
    uVar2 = 0;
    if (iVar3 == 0) goto LAB_1048_1daf;
  }
  local_3 = 1;
  FUN_1068_0ba3(*(undefined2 *)(puVar4 + 8),*(undefined2 *)((int)puVar4 + 0x22));
  *(undefined2 *)(puVar4 + 8) = 0;
  *(undefined2 *)((int)puVar4 + 0x22) = 0;
  uVar6 = FUN_1068_0b56(local_204,unaff_SS);
  uVar2 = (undefined2)uVar6;
  *(undefined2 *)(puVar4 + 8) = uVar2;
  *(undefined2 *)((int)puVar4 + 0x22) = (int)((ulong)uVar6 >> 0x10);
LAB_1048_1daf:
  return CONCAT11((char)((uint)uVar2 >> 8),local_3);
}


