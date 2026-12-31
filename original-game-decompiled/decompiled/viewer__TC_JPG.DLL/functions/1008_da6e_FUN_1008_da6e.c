
/* ==== FUN_1008_da6e @ 1008:da6e ==== 
 * signature: undefined __cdecl16far FUN_1008_da6e(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int param_5)
 * body: 1008:da6e-1008:dbf4
 */

void __cdecl16far
FUN_1008_da6e(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             int param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  bool bVar12;
  long lVar13;
  long lVar14;
  uint local_6;
  uint local_4;
  
  iVar6 = 0;
  uVar2 = FUN_1000_0836();
  lVar13 = FUN_1000_0764(uVar2,iVar6,*(uint *)((int)param_3 + 0xe),0);
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar4 = *(uint *)((int)param_3 + 10);
    if ((0 < (int)local_4) || ((local_4 < 0x8000 && (uVar4 <= local_6)))) {
      return;
    }
    uVar3 = uVar4 - local_6;
    iVar7 = -(uint)(uVar4 < local_6) - local_4;
    if ((-1 < iVar7) && ((0 < iVar7 || (*(uint *)(param_3 + 3) < uVar3)))) {
      iVar7 = 0;
      uVar3 = *(uint *)(param_3 + 3);
    }
    uVar4 = local_6 + *(uint *)((int)param_3 + 0xe);
    iVar8 = local_4 + CARRY2(local_6,*(uint *)((int)param_3 + 0xe));
    uVar5 = *(uint *)(param_3 + 4) - uVar4;
    iVar9 = -(uint)(*(uint *)(param_3 + 4) < uVar4) - iVar8;
    if ((iVar9 <= iVar7) && ((iVar9 < iVar7 || (uVar5 < uVar3)))) {
      uVar3 = uVar5;
      iVar7 = iVar9;
    }
    uVar5 = *(uint *)(param_3 + 1) - uVar4;
    iVar8 = -(uint)(*(uint *)(param_3 + 1) < uVar4) - iVar8;
    if ((iVar8 <= iVar7) && ((iVar8 < iVar7 || (uVar5 < uVar3)))) {
      uVar3 = uVar5;
      iVar7 = iVar8;
    }
    if (iVar7 < 0) break;
    if ((iVar7 < 1) && (uVar3 == 0)) {
      return;
    }
    lVar14 = FUN_1000_0764(uVar3,iVar7,uVar2,iVar6);
    if (param_5 == 0) {
      uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
      puVar10 = (undefined2 *)((int)*param_3 + local_6 * 4);
      puVar1 = param_3 + 7;
      (**(code **)puVar1)(0x1000,param_1,param_2,param_3 + 7,param_4,*puVar10,puVar10[1],lVar13,
                          lVar14);
    }
    else {
      uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
      puVar10 = (undefined2 *)((int)*param_3 + local_6 * 4);
      (**(code **)(param_3 + 8))
                (0x1000,param_1,param_2,param_3 + 7,param_4,*puVar10,puVar10[1],lVar13,lVar14);
    }
    lVar13 = lVar13 + lVar14;
    bVar12 = CARRY2(local_6,*(uint *)(param_3 + 3));
    local_6 = local_6 + *(uint *)(param_3 + 3);
    local_4 = local_4 + bVar12;
  }
  return;
}


