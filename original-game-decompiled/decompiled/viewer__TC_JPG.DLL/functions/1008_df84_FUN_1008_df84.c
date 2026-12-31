
/* ==== FUN_1008_df84 @ 1008:df84 ==== 
 * signature: undefined __cdecl16far FUN_1008_df84(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:df84-1008:e17b
 */

void __cdecl16far FUN_1008_df84(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  int local_4;
  
  iVar4 = *(int *)(param_1 + 1);
  uVar5 = *(undefined2 *)((int)param_1 + 6);
  if ((param_3 < 0) || (1 < param_3)) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0xb;
    *(int *)((int)*param_1 + 0x16) = param_3;
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  }
  if (param_3 == 1) {
    iVar8 = *(int *)(iVar4 + 0x42);
    iVar9 = *(int *)(iVar4 + 0x40);
    while (iVar8 != 0 || iVar9 != 0) {
      if (*(int *)(iVar9 + 0x16) != 0) {
        *(undefined2 *)(iVar9 + 0x16) = 0;
        (*(code *)*(undefined2 *)(iVar9 + 0x24))();
      }
      piVar1 = (int *)(iVar9 + 0x18);
      iVar8 = *(int *)(iVar9 + 0x1a);
      iVar9 = *piVar1;
    }
    *(undefined2 *)(iVar4 + 0x42) = 0;
    *(undefined2 *)(iVar4 + 0x40) = 0;
    iVar8 = *(int *)(iVar4 + 0x46);
    iVar9 = *(int *)(iVar4 + 0x44);
    while (iVar8 != 0 || iVar9 != 0) {
      if (*(int *)(iVar9 + 0x16) != 0) {
        *(undefined2 *)(iVar9 + 0x16) = 0;
        (*(code *)*(undefined2 *)(iVar9 + 0x24))();
      }
      piVar1 = (int *)(iVar9 + 0x18);
      iVar8 = *(int *)(iVar9 + 0x1a);
      iVar9 = *piVar1;
    }
    *(undefined2 *)(iVar4 + 0x46) = 0;
    *(undefined2 *)(iVar4 + 0x44) = 0;
  }
  puVar7 = (undefined2 *)(iVar4 + 0x38 + param_3 * 4);
  puVar10 = (undefined2 *)*puVar7;
  local_4 = puVar7[1];
  iVar8 = param_3 * 4 + iVar4;
  *(undefined2 *)(iVar8 + 0x3a) = 0;
  *(undefined2 *)(iVar8 + 0x38) = 0;
  while (local_4 != 0 || puVar10 != (undefined2 *)0x0) {
    puVar7 = (undefined2 *)*puVar10;
    iVar8 = puVar10[1];
    uVar6 = puVar10[2] + puVar10[3] + 8;
    FUN_1008_e3c2();
    puVar2 = (uint *)(iVar4 + 0x48);
    uVar3 = *puVar2;
    *puVar2 = *puVar2 - uVar6;
    *(int *)(iVar4 + 0x4a) = *(int *)(iVar4 + 0x4a) - (uint)(uVar3 < uVar6);
    puVar10 = puVar7;
    local_4 = iVar8;
  }
  iVar8 = param_3 * 4;
  puVar10 = (undefined2 *)*(undefined2 *)(iVar4 + 0x30 + iVar8);
  local_4 = *(int *)(iVar4 + 0x30 + iVar8 + 2);
  *(undefined2 *)(iVar4 + iVar8 + 0x32) = 0;
  *(undefined2 *)(iVar4 + iVar8 + 0x30) = 0;
  while (local_4 != 0 || puVar10 != (undefined2 *)0x0) {
    puVar7 = (undefined2 *)*puVar10;
    iVar8 = puVar10[1];
    uVar6 = puVar10[2] + puVar10[3] + 8;
    FUN_1008_e3f4(param_1,param_2,puVar10,local_4);
    puVar2 = (uint *)(iVar4 + 0x48);
    uVar3 = *puVar2;
    *puVar2 = *puVar2 - uVar6;
    *(int *)(iVar4 + 0x4a) = *(int *)(iVar4 + 0x4a) - (uint)(uVar3 < uVar6);
    puVar10 = puVar7;
    local_4 = iVar8;
  }
  return;
}


