
/* ==== FUN_1010_7eb8 @ 1010:7eb8 ==== 
 * signature: undefined __stdcall16far FUN_1010_7eb8(undefined4 param_1, uint param_2, int param_3, int param_4)
 * body: 1010:7eb8-1010:7f58
 */

void __stdcall16far FUN_1010_7eb8(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  bool bVar8;
  long lVar9;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + param_4;
  puVar1 = (uint *)(iVar6 + 0xe);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + param_2;
  *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + param_3 + (uint)CARRY2(uVar3,param_2);
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    if ((*(int *)(iVar6 + 0x66) < local_4) ||
       ((*(int *)(iVar6 + 0x66) <= local_4 && (*(uint *)(iVar6 + 100) <= local_6)))) break;
    lVar9 = FUN_1040_5224(local_6,local_4,0xe,0);
    piVar2 = (int *)((int)lVar9 + *(int *)(iVar6 + 0x68));
    *piVar2 = *piVar2 + param_4;
    iVar5 = (int)lVar9 + *(int *)(iVar6 + 0x68);
    uVar4 = *(undefined2 *)(iVar6 + 0x6a);
    puVar1 = (uint *)(iVar5 + 2);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + param_2;
    piVar2 = (int *)(iVar5 + 4);
    *piVar2 = *piVar2 + param_3 + (uint)CARRY2(uVar3,param_2);
    bVar8 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar8;
  }
  return;
}


