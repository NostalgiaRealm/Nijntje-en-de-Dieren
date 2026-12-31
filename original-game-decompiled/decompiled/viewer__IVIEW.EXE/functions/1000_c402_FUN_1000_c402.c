
/* ==== FUN_1000_c402 @ 1000:c402 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_c402(undefined4 param_1)
 * body: 1000:c402-1000:c4a6
 */

undefined4 * __stdcall16far FUN_1000_c402(undefined4 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool bVar9;
  uint local_a;
  int local_8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *(int *)((int)param_1 + 0x1c);
  uVar6 = *(undefined2 *)((int)param_1 + 0x1e);
  local_8 = 0;
  local_a = 0;
  while( true ) {
    uVar3 = *(undefined4 *)(iVar1 + 0x70);
    uVar7 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar5 = (int)uVar3;
    if ((*(int *)(iVar5 + 6) < local_8) ||
       ((*(int *)(iVar5 + 6) <= local_8 && (*(uint *)(iVar5 + 4) <= local_a)))) break;
    uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0xc) >> 0x10);
    iVar5 = (int)*(undefined4 *)(iVar5 + 0xc);
    puVar4 = (undefined4 *)*(int *)(iVar5 + local_a * 4);
    uVar7 = *(undefined2 *)(iVar5 + local_a * 4 + 2);
    if ((*(int *)((int)puVar4 + 0x66) != 0) &&
       (puVar2 = (undefined2 *)((int)*puVar4 + 0x24), iVar5 = (*(code *)*puVar2)(), iVar5 != 0))
    goto LAB_1000_c4a2;
    bVar9 = 0xfffe < local_a;
    local_a = local_a + 1;
    local_8 = local_8 + (uint)bVar9;
  }
  puVar4 = (undefined4 *)0x0;
  uVar7 = 0;
LAB_1000_c4a2:
  return (undefined4 *)CONCAT22(uVar7,puVar4);
}


