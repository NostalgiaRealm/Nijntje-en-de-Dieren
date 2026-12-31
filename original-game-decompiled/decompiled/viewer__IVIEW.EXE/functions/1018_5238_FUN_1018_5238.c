
/* ==== FUN_1018_5238 @ 1018:5238 ==== 
 * signature: undefined __stdcall16far FUN_1018_5238(undefined4 param_1, uint param_2, int param_3, int param_4)
 * body: 1018:5238-1018:52ab
 */

void __stdcall16far FUN_1018_5238(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  bool bVar8;
  uint local_6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + param_4;
  puVar1 = (uint *)(iVar4 + 0xe);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + param_2;
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + param_3 + (uint)CARRY2(uVar2,param_2);
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x54) >> 0x10);
    iVar5 = (int)*(undefined4 *)(iVar4 + 0x54);
    if ((*(int *)(iVar5 + 6) < local_4) ||
       ((*(int *)(iVar5 + 6) <= local_4 && (*(uint *)(iVar5 + 4) <= local_6)))) break;
    puVar3 = (undefined2 *)
             ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar5 + 0xc) + local_6 * 4) +
             0x3c);
    (*(code *)*puVar3)();
    bVar8 = 0xfffe < local_6;
    local_6 = local_6 + 1;
    local_4 = local_4 + (uint)bVar8;
  }
  return;
}


