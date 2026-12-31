
/* ==== FUN_1020_10ba @ 1020:10ba ==== 
 * signature: undefined __stdcall16far FUN_1020_10ba(undefined4 param_1, uint param_2, int param_3, int param_4)
 * body: 1020:10ba-1020:1193
 */

void __stdcall16far FUN_1020_10ba(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_6;
  int local_4;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + param_4;
  puVar1 = (uint *)(iVar6 + 0xe);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + param_2;
  *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + param_3 + (uint)CARRY2(uVar3,param_2);
  if (*(int *)(iVar6 + 0x56) != 0 || *(int *)(iVar6 + 0x54) != 0) {
    puVar4 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x54) + 0x3c);
    (*(code *)*puVar4)();
  }
  for (local_4 = 0; local_4 < *(int *)(iVar6 + 0x62); local_4 = local_4 + 1) {
    local_6 = 0;
    while( true ) {
      if (*(int *)(iVar6 + 100) <= local_6) break;
      iVar8 = local_4 * 4;
      uVar5 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x74) + iVar8);
      uVar11 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar7 = (int)uVar5;
      iVar9 = local_6 * 4;
      if (*(int *)(iVar7 + iVar9 + 2) != 0 || *(int *)(iVar7 + iVar9) != 0) {
        piVar2 = (int *)((int)*(undefined4 *)(iVar7 + iVar9) + 0xc);
        *piVar2 = *piVar2 + param_4;
        uVar5 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x74) + iVar8);
        uVar5 = *(undefined4 *)((int)uVar5 + iVar9);
        uVar11 = (undefined2)((ulong)uVar5 >> 0x10);
        iVar7 = (int)uVar5;
        puVar1 = (uint *)(iVar7 + 0xe);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + param_2;
        piVar2 = (int *)(iVar7 + 0x10);
        *piVar2 = *piVar2 + param_3 + (uint)CARRY2(uVar3,param_2);
        uVar5 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x74) + iVar8);
        puVar4 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)uVar5 + iVar9) + 0x3c);
        (*(code *)*puVar4)();
      }
      local_6 = local_6 + 1;
    }
  }
  return;
}


