
/* ==== FUN_1008_cf8a @ 1008:cf8a ==== 
 * signature: int __cdecl16far FUN_1008_cf8a(undefined4 * param_1, undefined2 param_2, int param_3, uint param_4)
 * body: 1008:cf8a-1008:d144
 */

int __cdecl16far FUN_1008_cf8a(undefined4 *param_1,undefined2 param_2,int param_3,uint param_4)

{
  uint *puVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 unaff_CS;
  undefined4 local_e;
  uint local_4;
  
  iVar9 = *(int *)(param_1 + 1);
  uVar2 = *(undefined2 *)((int)param_1 + 6);
  if (0x5020 < param_4) {
    unaff_CS = 0x1008;
    FUN_1008_cf56(param_1,param_2,1);
  }
  if ((param_4 & 7) != 0) {
    param_4 = param_4 - ((param_4 & 7) - 8);
  }
  if ((param_3 < 0) || (1 < param_3)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xb;
    *(int *)((int)*param_1 + 0x16) = param_3;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
  }
  local_e._0_2_ = (undefined2 *)0x0;
  uVar8 = *(uint *)(iVar9 + 0x30 + param_3 * 4 + 2);
  puVar4 = (undefined2 *)*(undefined2 *)(iVar9 + 0x30 + param_3 * 4);
  uVar3 = 0;
  while ((puVar5 = puVar4, local_4 = uVar8, local_4 != 0 || puVar5 != (undefined2 *)0x0 &&
         ((uint)puVar5[3] < param_4))) {
    puVar4 = (undefined2 *)*puVar5;
    local_e._0_2_ = puVar5;
    uVar3 = local_4;
    uVar8 = puVar5[1];
  }
  local_e = (undefined2 *)CONCAT22(uVar3,(undefined2 *)local_e);
  if (local_4 == 0 && puVar5 == (undefined2 *)0x0) {
    iVar7 = param_4 + 8;
    if (uVar3 == 0 && (undefined2 *)local_e == (undefined2 *)0x0) {
      uVar8 = *(uint *)(param_3 * 2 + 0x32c);
    }
    else {
      uVar8 = *(uint *)(param_3 * 2 + 0x330);
    }
    if (0x5028U - iVar7 < uVar8) {
      uVar8 = 0x5028 - iVar7;
    }
    while( true ) {
      puVar5 = (undefined2 *)FUN_1008_e3e6(param_1,param_2,iVar7 + uVar8);
      uVar6 = local_4 | (uint)puVar5;
      if (uVar6 != 0) break;
      uVar8 = uVar8 >> 1;
      local_4 = uVar6;
      if (uVar8 < 0x32) {
        FUN_1008_cf56(param_1,param_2,2);
        local_4 = uVar6;
      }
    }
    puVar1 = (uint *)(iVar9 + 0x48);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar8 + iVar7;
    *(int *)(iVar9 + 0x4a) = *(int *)(iVar9 + 0x4a) + (uint)CARRY2(uVar6,uVar8 + iVar7);
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5[2] = 0;
    puVar5[3] = uVar8 + param_4;
    if (uVar3 == 0 && (undefined2 *)local_e == (undefined2 *)0x0) {
      iVar9 = param_3 * 4 + iVar9;
      *(undefined2 *)(iVar9 + 0x30) = puVar5;
      *(uint *)(iVar9 + 0x32) = local_4;
    }
    else {
      *local_e = puVar5;
      ((undefined2 *)local_e)[1] = local_4;
    }
  }
  iVar9 = puVar5[2];
  puVar5[2] = puVar5[2] + param_4;
  puVar5[3] = puVar5[3] - param_4;
  return (int)puVar5 + iVar9 + 8;
}


