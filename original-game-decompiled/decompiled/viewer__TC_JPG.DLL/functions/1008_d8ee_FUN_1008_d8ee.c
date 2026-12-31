
/* ==== FUN_1008_d8ee @ 1008:d8ee ==== 
 * signature: undefined __cdecl16far FUN_1008_d8ee(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int param_5)
 * body: 1008:d8ee-1008:da6c
 */

void __cdecl16far
FUN_1008_d8ee(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             int param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  bool bVar11;
  long lVar12;
  long lVar13;
  uint local_6;
  uint local_4;
  
  uVar1 = *(uint *)((int)param_3 + 6);
  lVar12 = FUN_1000_0764(uVar1,0,*(uint *)((int)param_3 + 0xe),0);
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar4 = *(uint *)((int)param_3 + 10);
    if ((0 < (int)local_4) || ((local_4 < 0x8000 && (uVar4 <= local_6)))) {
      return;
    }
    uVar3 = uVar4 - local_6;
    iVar6 = -(uint)(uVar4 < local_6) - local_4;
    if ((-1 < iVar6) && ((0 < iVar6 || (*(uint *)(param_3 + 3) < uVar3)))) {
      iVar6 = 0;
      uVar3 = *(uint *)(param_3 + 3);
    }
    uVar4 = local_6 + *(uint *)((int)param_3 + 0xe);
    iVar7 = local_4 + CARRY2(local_6,*(uint *)((int)param_3 + 0xe));
    uVar5 = *(uint *)(param_3 + 4) - uVar4;
    iVar8 = -(uint)(*(uint *)(param_3 + 4) < uVar4) - iVar7;
    if ((iVar8 <= iVar6) && ((iVar8 < iVar6 || (uVar5 < uVar3)))) {
      uVar3 = uVar5;
      iVar6 = iVar8;
    }
    uVar5 = *(uint *)(param_3 + 1) - uVar4;
    iVar7 = -(uint)(*(uint *)(param_3 + 1) < uVar4) - iVar7;
    if ((iVar7 <= iVar6) && ((iVar7 < iVar6 || (uVar5 < uVar3)))) {
      uVar3 = uVar5;
      iVar6 = iVar7;
    }
    if (iVar6 < 0) break;
    if ((iVar6 < 1) && (uVar3 == 0)) {
      return;
    }
    lVar13 = FUN_1000_0764(uVar3,iVar6,uVar1,0);
    if (param_5 == 0) {
      uVar10 = (undefined2)((ulong)*param_3 >> 0x10);
      puVar9 = (undefined2 *)((int)*param_3 + local_6 * 4);
      puVar2 = param_3 + 7;
      (**(code **)puVar2)(0x1000,param_1,param_2,param_3 + 7,param_4,*puVar9,puVar9[1],lVar12,lVar13
                         );
    }
    else {
      uVar10 = (undefined2)((ulong)*param_3 >> 0x10);
      puVar9 = (undefined2 *)((int)*param_3 + local_6 * 4);
      (**(code **)(param_3 + 8))
                (0x1000,param_1,param_2,param_3 + 7,param_4,*puVar9,puVar9[1],lVar12,lVar13);
    }
    lVar12 = lVar12 + lVar13;
    bVar11 = CARRY2(local_6,*(uint *)(param_3 + 3));
    local_6 = local_6 + *(uint *)(param_3 + 3);
    local_4 = local_4 + bVar11;
  }
  return;
}


