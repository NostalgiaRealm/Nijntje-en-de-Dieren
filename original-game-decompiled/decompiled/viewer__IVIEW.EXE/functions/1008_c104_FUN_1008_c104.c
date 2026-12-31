
/* ==== FUN_1008_c104 @ 1008:c104 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_c104(undefined4 * param_1, undefined4 * param_2)
 * body: 1008:c104-1008:c2a4
 */

undefined2 __stdcall16far FUN_1008_c104(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  uint local_20;
  uint local_1e;
  int local_1c;
  uint local_1a;
  int local_18;
  uint local_e;
  int local_c;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined4 *)param_1;
  piVar3 = (int *)puVar8[1];
  if ((((int *)piVar3)[1] != 0 || *piVar3 != 0) &&
     ((*(byte *)((int)(undefined4 *)param_2 + *(int *)((int)*param_2 + 2) + 8) & 6) == 0)) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x10);
    iVar5 = (*(code *)*puVar2)();
    piVar3 = (int *)puVar8[1];
    if (((int *)piVar3)[1] == 0 && *piVar3 == 0) {
      uVar6 = *(uint *)((int)puVar8[1] + 10);
    }
    else {
      uVar6 = *(uint *)((int)*(undefined4 *)piVar3 + 8);
    }
    lVar4 = (ulong)*(uint *)((int)puVar8[1] + 0xc) * (ulong)uVar6 + (ulong)(iVar5 * 4 + 0x36);
    puVar10 = FUN_1040_8426(param_2,0xe);
    iVar7 = (int)((ulong)puVar10 >> 0x10);
    iVar5 = FUN_1040_2bb2(0x7800);
    local_c = (int)((ulong)lVar4 >> 0x10);
    local_e = (uint)lVar4;
    if (iVar7 != 0 || iVar5 != 0) {
      piVar3 = (int *)puVar8[1];
      local_18 = *piVar3;
      iVar1 = ((int *)piVar3)[1];
      local_1c = local_c - (uint)(local_e < 0xe);
      for (local_1e = local_e - 0xe; (-1 < local_1c && ((0 < local_1c || (local_1e != 0))));
          local_1e = local_1e - local_1a) {
        if ((local_1c < 0) || ((local_1c < 1 && (local_1e < 0x7801)))) {
          local_1a = local_1e;
        }
        else {
          local_1a = 0x7800;
        }
        for (local_20 = 0; local_20 < local_1a; local_20 = local_20 + 1) {
          *(undefined1 *)(iVar5 + local_20) = *(undefined1 *)(local_20 + local_18);
        }
        FUN_1040_8426(param_2,local_1a);
        local_1c = local_1c - (uint)(local_1e < local_1a);
        local_18 = local_18 + local_1a;
      }
      FUN_1040_2ba0(iVar5,iVar7);
      return 1;
    }
  }
  return 0;
}


