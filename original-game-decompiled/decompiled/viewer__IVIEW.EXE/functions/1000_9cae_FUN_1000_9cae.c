
/* ==== FUN_1000_9cae @ 1000:9cae ==== 
 * signature: undefined __stdcall16far FUN_1000_9cae(undefined4 param_1, int param_2, int param_3)
 * body: 1000:9cae-1000:9f1b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_9cae(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined2 local_124;
  uint *local_112;
  uint local_110;
  uint *local_10e;
  uint local_10c;
  char local_10a [256];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  _local_6 = CONCAT22(*(undefined2 *)(iVar6 + 0x1e),*(undefined2 *)(iVar6 + 0x1c));
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
  }
  local_124 = (undefined2)((ulong)uVar11 >> 0x10);
  local_a = (undefined2)uVar11;
  local_8 = local_124;
  local_10a[0] = '\0';
  local_10c = 0;
  local_10e = (uint *)0x0;
  local_110 = 0;
  local_112 = (uint *)0x0;
  *(undefined2 *)(iVar6 + 600) = 0;
  uVar2 = *(uint *)(iVar6 + 0x240);
  puVar12 = FUN_1000_be1c(param_1,*(uint *)(iVar6 + 0x24) - uVar2,
                          (*(int *)(iVar6 + 0x26) - ((int)uVar2 >> 0xf)) -
                          (uint)(*(uint *)(iVar6 + 0x24) < uVar2),
                          *(int *)(iVar6 + 0x2c) - *(int *)(iVar6 + 0x23e),param_3,param_2);
  iVar3 = (int)((ulong)puVar12 >> 0x10);
  puVar1 = (undefined4 *)puVar12;
  if (puVar12 != (undefined4 *)0x0) {
    local_10e = *(uint **)(puVar1 + 0x22);
    local_10c = *(uint *)((int)puVar1 + 0x8a);
  }
  uVar11 = FUN_1000_c35e(param_1);
  uVar4 = (uint)((ulong)uVar11 >> 0x10);
  uVar2 = (uint)uVar11;
  uVar5 = uVar4 | uVar2;
  if (uVar5 != 0) {
    if ((iVar3 == 0 && puVar1 == (undefined4 *)0x0) &&
       ((*(int *)(uVar2 + 0x5a) != 0 || *(int *)(uVar2 + 0x58) != 0 ||
        (*(int *)(uVar2 + 0x5e) != 0 || *(int *)(uVar2 + 0x5c) != 0)))) {
      *(undefined2 *)(iVar6 + 600) = 1;
      FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_10a),s_Click_here_to_go_to__1058_1b8a);
      if (*(int *)(uVar2 + 0x5a) != 0 || *(int *)(uVar2 + 0x58) != 0) {
        FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_10a),
                      (char *)CONCAT22(*(undefined2 *)(uVar2 + 0x5a),
                                       (char *)*(undefined2 *)(uVar2 + 0x58)));
      }
      if (*(int *)(uVar2 + 0x5e) != 0 || *(int *)(uVar2 + 0x5c) != 0) {
        FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_10a),
                      (char *)CONCAT22(*(undefined2 *)(uVar2 + 0x5e),
                                       (char *)*(undefined2 *)(uVar2 + 0x5c)));
      }
    }
    if (iVar3 != 0 || puVar1 != (undefined4 *)0x0) {
      if (local_10c == 0 && local_10e == (uint *)0x0) {
        local_10e = (uint *)*(undefined2 *)(uVar2 + 0x58);
        local_10c = *(uint *)(uVar2 + 0x5a);
      }
      else {
        uVar9 = (undefined2)((ulong)_local_6 >> 0x10);
        iVar7 = (int)_local_6;
        if ((*(int *)(iVar7 + 0x5e) == 0 && *(int *)(iVar7 + 0x5c) == 0) ||
           (uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x5c) >> 0x10),
           iVar7 = (int)*(undefined4 *)(iVar7 + 0x5c),
           *(int *)(iVar7 + 0x56) == 0 && *(int *)(iVar7 + 0x54) == 0)) {
          local_112 = FUN_1010_12d2((char *)CONCAT22(local_10c,local_10e),
                                    (char *)CONCAT22(*(undefined2 *)(uVar2 + 0x5a),
                                                     (char *)*(undefined2 *)(uVar2 + 0x58)));
          local_110 = uVar5;
          local_10e = local_112;
          local_10c = uVar5;
        }
      }
    }
  }
  if ((iVar3 != 0 || puVar1 != (undefined4 *)0x0) && (local_10c != 0 || local_10e != (uint *)0x0)) {
    *(undefined2 *)(iVar6 + 600) = 1;
    FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_10a),s_Click_here_to_go_to__1058_1ba0);
    FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_10a),(char *)CONCAT22(local_10c,local_10e));
  }
  FUN_1000_47ee(CONCAT22(local_8,local_a));
  if (local_110 != 0 || local_112 != (uint *)0x0) {
    FUN_1040_2858((uint *)CONCAT22(local_110,local_112));
  }
  return;
}


