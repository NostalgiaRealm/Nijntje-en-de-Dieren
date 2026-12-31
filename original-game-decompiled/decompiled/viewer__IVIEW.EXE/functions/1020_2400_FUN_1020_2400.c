
/* ==== FUN_1020_2400 @ 1020:2400 ==== 
 * signature: undefined __stdcall16near FUN_1020_2400(undefined2 param_1, undefined4 param_2, uint * param_3, undefined4 * param_4, undefined2 param_5, undefined4 param_6)
 * body: 1020:2400-1020:56eb
 */

void FUN_1020_2400(undefined2 param_1,undefined4 param_2,uint *param_3,undefined4 *param_4,
                  undefined2 param_5,undefined4 param_6)

{
  uint *puVar1;
  undefined2 *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 in_DX;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 unaff_SS;
  bool bVar24;
  bool bVar25;
  undefined4 uVar26;
  long lVar27;
  undefined4 uVar28;
  undefined4 local_60;
  uint local_5c;
  uint local_5a;
  uint local_58;
  uint uStack_56;
  undefined4 local_54;
  uint local_50;
  int iStack_4e;
  undefined4 local_4c;
  undefined4 local_44;
  uint local_3e;
  int local_3c;
  uint local_3a;
  uint local_30;
  uint local_2c;
  int local_2a;
  uint local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  uint local_e;
  int local_c;
  uint local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_8 = 0;
  local_a = 0;
  local_c = 0;
  local_e = 0;
  local_12 = (uint *)0x0;
  local_16 = (uint *)0x0;
  local_1a = (uint *)0x0;
  local_1e = (uint *)0x0;
  local_4 = 0;
  local_6 = 0;
  local_20 = 0;
  uVar18 = (undefined2)((ulong)param_2 >> 0x10);
  iVar10 = (int)param_2;
  if (0 < *(int *)(iVar10 + 100)) {
    puVar3 = FUN_1040_2879(*(int *)(iVar10 + 100) * 2);
    local_12 = (uint *)CONCAT22(in_DX,puVar3);
    puVar3 = FUN_1040_2879(*(int *)(iVar10 + 100) * 2);
    local_16 = (uint *)CONCAT22(in_DX,puVar3);
  }
  if (0 < *(int *)(iVar10 + 0x62)) {
    puVar3 = FUN_1040_2879(*(int *)(iVar10 + 0x62) << 2);
    local_1a = (uint *)CONCAT22(in_DX,puVar3);
    puVar3 = FUN_1040_2879(*(int *)(iVar10 + 0x62) << 2);
    local_1e = (uint *)CONCAT22(in_DX,puVar3);
  }
  local_28 = 0;
  local_2a = 0;
  local_2c = 0;
  uVar19 = (undefined2)((ulong)param_6 >> 0x10);
  iVar11 = (int)param_6;
  if ((0 < *(int *)(iVar10 + 0x62)) && (0 < *(int *)(iVar10 + 100))) {
    *(undefined2 *)(iVar10 + 0x66) = 0;
    *(undefined2 *)(iVar10 + 0x6a) = 0;
    *(undefined2 *)(iVar10 + 0x68) = 0;
    for (local_22 = 0; iVar13 = local_22, local_22 < *(int *)(iVar10 + 100); local_22 = local_22 + 1
        ) {
      uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x5e) >> 0x10);
      iVar12 = (int)*(undefined4 *)(iVar10 + 0x5e);
      if (*(int *)(iVar12 + local_22 * 2) < 0) {
        lVar27 = (long)-*(int *)((int)*(undefined4 *)(iVar10 + 0x5e) + local_22 * 2) *
                 (long)(int)*param_3;
        uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),100,0);
        uVar5 = (uint)uVar26;
      }
      else {
        uVar5 = *(uint *)(iVar12 + local_22 * 2);
      }
      uVar20 = (undefined2)((ulong)local_12 >> 0x10);
      ((uint *)local_12)[iVar13] = uVar5;
      ((uint *)local_16)[local_22] = ((uint *)local_12)[local_22];
    }
    for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
      uVar20 = (undefined2)((ulong)local_1e >> 0x10);
      ((uint *)local_1e)[local_22 * 2 + 1] = 0;
      ((uint *)local_1e)[local_22 * 2] = 0;
      uVar20 = (undefined2)((ulong)local_1a >> 0x10);
      ((uint *)local_1a)[local_22 * 2 + 1] = 0;
      ((uint *)local_1a)[local_22 * 2] = 0;
    }
    for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
      for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
        iVar12 = local_22 * 4;
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
        iVar15 = local_24 * 4;
        uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
        *(undefined2 *)((int)uVar26 + 0x62) = 0;
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
        uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
        uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
        iVar13 = (int)uVar26;
        *(undefined2 *)(iVar13 + 0x66) = 0;
        *(undefined2 *)(iVar13 + 100) = 0;
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
        uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
        *(undefined2 *)((int)uVar26 + 0x68) = 0;
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
        uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
        uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
        iVar13 = (int)uVar26;
        *(undefined2 *)(iVar13 + 0x6c) = 0;
        *(undefined2 *)(iVar13 + 0x6a) = 0;
      }
    }
    for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
      for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
        uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
        uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
        iVar13 = (int)uVar26;
        if ((((0 < *(int *)(iVar13 + 0x5e)) && (0 < *(int *)(iVar13 + 0x60))) &&
            (*(int *)(iVar13 + 0x56) != 0 || *(int *)(iVar13 + 0x54) != 0)) &&
           (uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar13 + 0x54) >> 0x10),
           iVar12 = (int)*(undefined4 *)(iVar13 + 0x54),
           *(int *)(iVar12 + 6) != 0 || *(int *)(iVar12 + 4) != 0)) {
          if (local_24 + *(int *)(iVar13 + 0x60) + -1 < *(int *)(iVar10 + 100)) {
            iVar13 = *(int *)(iVar13 + 0x60);
          }
          else {
            iVar13 = *(int *)(iVar10 + 100) - local_24;
          }
          uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
          local_30 = *(int *)((int)uVar26 + 0x5e);
          if (*(int *)(iVar10 + 0x62) <= (int)(local_30 + local_22 + -1)) {
            local_30 = *(int *)(iVar10 + 0x62) - local_22;
          }
          if ((iVar13 < 2) || ((int)local_30 < 2)) {
            iVar12 = local_22 * 4;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
            iVar15 = local_24 * 4;
            puVar2 = (undefined2 *)
                     ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar15) + 0x70);
            (*(code *)*puVar2)();
            uVar20 = *(undefined2 *)(iVar11 + 0x25a);
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
            uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
            *(undefined2 *)(iVar11 + 0x25a) = *(undefined2 *)((int)uVar26 + 0x58);
            uVar22 = *(undefined2 *)(iVar11 + 0x254);
            *(undefined2 *)(iVar11 + 0x254) = 1;
            bVar25 = true;
            local_3a = 0;
            for (local_3c = 0; local_3c < iVar13; local_3c = local_3c + 1) {
              iVar12 = (local_3c + local_24) * 2;
              uVar21 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x5e) >> 0x10);
              iVar15 = (int)*(undefined4 *)(iVar10 + 0x5e);
              if (*(int *)(iVar12 + iVar15) < 1) {
                iVar12 = (local_3c + local_24) * 2;
                uVar21 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x5e) >> 0x10);
                iVar15 = (int)*(undefined4 *)(iVar10 + 0x5e);
                if (*(int *)(iVar12 + iVar15) < 0) {
                  lVar27 = (long)-*(int *)(iVar12 + iVar15) * (long)(int)*param_3;
                  uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),100,0);
                  iVar12 = (int)uVar26;
                  goto LAB_1020_2708;
                }
                bVar25 = false;
              }
              else {
                iVar12 = *(int *)(iVar12 + iVar15);
LAB_1020_2708:
                local_3a = local_3a + iVar12;
              }
            }
            if ((bVar25) || (uVar5 = *param_3, (int)*param_3 < (int)local_3a)) {
              uVar5 = local_3a;
            }
            iVar15 = local_22 * 4;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar15);
            iVar16 = local_24 * 4;
            uVar26 = *(undefined4 *)((int)uVar26 + iVar16);
            uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
            iVar12 = (int)uVar26;
            FUN_1000_a3a4(param_6,(uint *)CONCAT22(unaff_SS,&local_2c),
                          (uint *)CONCAT22(unaff_SS,&local_28),0,uVar5,
                          CONCAT22(*(undefined2 *)(iVar12 + 0x56),*(undefined2 *)(iVar12 + 0x54)),
                          (undefined4 *)CONCAT22(param_5,param_4));
            if (iVar13 == 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar15);
              uVar26 = *(undefined4 *)((int)uVar26 + iVar16);
              *(int *)((int)uVar26 + 0x62) = local_28 + 5;
            }
            if (local_30 == 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar12 = (int)uVar26;
              *(int *)(iVar12 + 100) = local_2c + 5;
              *(int *)(iVar12 + 0x66) = local_2a + (uint)(0xfffa < local_2c);
            }
            if (iVar13 == 1) {
              if (*(int *)((int)*(undefined4 *)(iVar10 + 0x5e) + local_24 * 2) == 0) {
                uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
                iVar12 = (int)uVar26;
                iVar13 = FUN_1000_a67c(param_6,CONCAT22(*(undefined2 *)(iVar12 + 0x56),
                                                        *(undefined2 *)(iVar12 + 0x54)),
                                       (undefined4 *)CONCAT22(param_5,param_4));
                *(int *)(iVar12 + 0x68) = iVar13 + 5;
              }
              else {
                uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                *(int *)((int)uVar26 + 0x68) = local_28 + 5;
              }
            }
            *(undefined2 *)(iVar11 + 0x254) = uVar22;
            *(undefined2 *)(iVar11 + 0x25a) = uVar20;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
            puVar2 = (undefined2 *)
                     ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + local_24 * 4) + 0x74);
            (*(code *)*puVar2)();
          }
        }
        if (*(int *)((int)*(undefined4 *)(iVar10 + 0x5e) + local_24 * 2) == 0) {
          uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
          uVar5 = *(uint *)((int)uVar26 + 0x62);
          uVar20 = (undefined2)((ulong)local_16 >> 0x10);
          puVar3 = (uint *)local_16;
          if ((int)uVar5 < (int)puVar3[local_24]) {
            uVar5 = puVar3[local_24];
          }
          puVar3[local_24] = uVar5;
        }
        uVar20 = (undefined2)((ulong)local_1a >> 0x10);
        puVar3 = (uint *)local_1a + local_22 * 2;
        local_44 = (uint *)CONCAT22(uVar20,puVar3);
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
        uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
        uVar22 = (undefined2)((ulong)uVar26 >> 0x10);
        iVar13 = (int)uVar26;
        uVar5 = *(uint *)(iVar13 + 100);
        uVar4 = *(uint *)(iVar13 + 0x66);
        if (((int)uVar4 <= (int)puVar3[1]) && (((int)uVar4 < (int)puVar3[1] || (uVar5 < *local_44)))
           ) {
          uVar4 = puVar3[1];
          uVar5 = *local_44;
        }
        *local_44 = uVar5;
        puVar3[1] = uVar4;
        if (*(int *)((int)*(undefined4 *)(iVar10 + 0x5e) + local_24 * 2) == 0) {
          local_54 = (uint *)CONCAT22(local_12._2_2_,(uint *)local_12 + local_24);
          uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
          uVar5 = *(uint *)((int)uVar26 + 0x68);
          if ((int)uVar5 < (int)*local_54) {
            uVar5 = *local_54;
          }
          *local_54 = uVar5;
        }
      }
    }
    for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
      for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
        uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
        uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
        iVar13 = (int)uVar26;
        if ((((0 < *(int *)(iVar13 + 0x5e)) && (0 < *(int *)(iVar13 + 0x60))) &&
            (*(int *)(iVar13 + 0x56) != 0 || *(int *)(iVar13 + 0x54) != 0)) &&
           (uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar13 + 0x54) >> 0x10),
           iVar12 = (int)*(undefined4 *)(iVar13 + 0x54),
           *(int *)(iVar12 + 6) != 0 || *(int *)(iVar12 + 4) != 0)) {
          if (local_24 + *(int *)(iVar13 + 0x60) + -1 < *(int *)(iVar10 + 100)) {
            iVar13 = *(int *)(iVar13 + 0x60);
          }
          else {
            iVar13 = *(int *)(iVar10 + 100) - local_24;
          }
          uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
          local_30 = *(uint *)((int)uVar26 + 0x5e);
          if (*(int *)(iVar10 + 0x62) <= (int)(local_30 + local_22 + -1)) {
            local_30 = *(int *)(iVar10 + 0x62) - local_22;
          }
          bVar25 = true;
          uVar5 = 0;
          for (iVar12 = 0; iVar12 < iVar13; iVar12 = iVar12 + 1) {
            iVar15 = (iVar12 + local_24) * 2;
            uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x5e) >> 0x10);
            iVar16 = (int)*(undefined4 *)(iVar10 + 0x5e);
            if (*(int *)(iVar15 + iVar16) < 1) {
              iVar15 = (iVar12 + local_24) * 2;
              uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x5e) >> 0x10);
              iVar16 = (int)*(undefined4 *)(iVar10 + 0x5e);
              if (*(int *)(iVar15 + iVar16) < 0) {
                lVar27 = (long)-*(int *)(iVar15 + iVar16) * (long)(int)*param_3;
                uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),100,0);
                iVar15 = (int)uVar26;
                goto LAB_1020_2aac;
              }
              bVar25 = false;
            }
            else {
              iVar15 = *(int *)(iVar15 + iVar16);
LAB_1020_2aac:
              uVar5 = uVar5 + iVar15;
            }
          }
          if ((1 < iVar13) || (1 < (int)local_30)) {
            iVar12 = local_22 * 4;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
            iVar15 = local_24 * 4;
            puVar2 = (undefined2 *)
                     ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar15) + 0x70);
            (*(code *)*puVar2)();
            uVar20 = *(undefined2 *)(iVar11 + 0x25a);
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
            uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
            *(undefined2 *)(iVar11 + 0x25a) = *(undefined2 *)((int)uVar26 + 0x58);
            uVar22 = *(undefined2 *)(iVar11 + 0x254);
            *(undefined2 *)(iVar11 + 0x254) = 1;
            if ((bVar25) || (uVar4 = *param_3, (int)*param_3 < (int)uVar5)) {
              uVar4 = uVar5;
            }
            iVar15 = local_22 * 4;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar15);
            iVar16 = local_24 * 4;
            uVar26 = *(undefined4 *)((int)uVar26 + iVar16);
            uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
            iVar12 = (int)uVar26;
            FUN_1000_a3a4(param_6,(uint *)CONCAT22(unaff_SS,&local_2c),
                          (uint *)CONCAT22(unaff_SS,&local_28),0,uVar4,
                          CONCAT22(*(undefined2 *)(iVar12 + 0x56),*(undefined2 *)(iVar12 + 0x54)),
                          (undefined4 *)CONCAT22(param_5,param_4));
            *(undefined2 *)(iVar11 + 0x254) = uVar22;
            *(undefined2 *)(iVar11 + 0x25a) = uVar20;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar15);
            puVar2 = (undefined2 *)
                     ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar16) + 0x74);
            (*(code *)*puVar2)();
            if (1 < iVar13) {
              local_58 = 0;
              uStack_56 = 0;
              local_26 = 0;
              while( true ) {
                uVar20 = (undefined2)((ulong)local_16 >> 0x10);
                if (iVar13 <= local_26) break;
                uVar4 = ((uint *)local_16)[local_26 + local_24];
                bVar24 = CARRY2(local_58,uVar4);
                local_58 = local_58 + uVar4;
                uStack_56 = uStack_56 + ((int)uVar4 >> 0xf) + (uint)bVar24;
                local_26 = local_26 + 1;
              }
              uVar4 = (iVar13 + -1) * 5;
              uVar8 = local_28 + (iVar13 + -1) * -5;
              iVar12 = ((((int)local_28 >> 0xf) - ((int)uVar4 >> 0xf)) - (uint)(local_28 < uVar4)) +
                       (uint)(0xfffa < uVar8);
              if (((int)uStack_56 < iVar12) ||
                 (((int)uStack_56 <= iVar12 && (local_58 < uVar8 + 5)))) {
                for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                  if (uStack_56 == 0 && local_58 == 0) {
                    uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                    uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                    *(int *)((int)uVar26 + 0x62) = (int)((2 - iVar13) * 5 + local_28) / iVar13;
                  }
                  else {
                    iVar12 = local_26 + local_24;
                    uVar4 = ((uint *)local_16)[iVar12];
                    uVar6 = (2 - iVar13) * 5 + local_28;
                    uVar8 = local_58;
                    uVar9 = uStack_56;
                    lVar27 = FUN_1040_5224(uVar6 - local_58,
                                           (((int)uVar6 >> 0xf) - uStack_56) -
                                           (uint)(uVar6 < local_58),uVar4,(int)uVar4 >> 0xf);
                    uVar28 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar8,uVar9);
                    uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                    uVar26 = *(undefined4 *)((int)uVar26 + iVar12 * 4);
                    *(int *)((int)uVar26 + 0x62) = uVar4 + (int)uVar28;
                  }
                }
              }
              else {
                for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                  uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                  *(uint *)((int)uVar26 + 0x62) = ((uint *)local_16)[local_26 + local_24];
                }
              }
            }
            if (1 < (int)local_30) {
              local_58 = 0;
              uStack_56 = 0;
              local_26 = 0;
              while( true ) {
                puVar3 = (uint *)local_1a;
                uVar20 = (undefined2)((ulong)local_1a >> 0x10);
                if ((int)local_30 <= local_26) break;
                bVar24 = CARRY2(local_58,puVar3[(local_26 + local_22) * 2]);
                local_58 = local_58 + puVar3[(local_26 + local_22) * 2];
                uStack_56 = uStack_56 + puVar3[(local_26 + local_22) * 2 + 1] + (uint)bVar24;
                local_26 = local_26 + 1;
              }
              uVar4 = (local_30 - 1) * 5;
              uVar8 = local_2c + (local_30 - 1) * -5;
              iVar12 = ((local_2a - ((int)uVar4 >> 0xf)) - (uint)(local_2c < uVar4)) +
                       (uint)(0xfffa < uVar8);
              if (((int)uStack_56 < iVar12) ||
                 (((int)uStack_56 <= iVar12 && (local_58 < uVar8 + 5)))) {
                for (local_26 = 0; local_26 < (int)local_30; local_26 = local_26 + 1) {
                  if (uStack_56 == 0 && local_58 == 0) {
                    uVar4 = (local_30 - 1) * 5;
                    uVar8 = local_2c + (local_30 - 1) * -5;
                    uVar28 = FUN_1040_518a(uVar8 + 5,
                                           ((local_2a - ((int)uVar4 >> 0xf)) -
                                           (uint)(local_2c < uVar4)) + (uint)(0xfffa < uVar8),
                                           local_30,(int)local_30 >> 0xf);
                    uVar26 = *(undefined4 *)
                              ((local_26 + local_22) * 4 + (int)*(undefined4 *)(iVar10 + 0x74));
                    uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                    iVar12 = (int)uVar26;
                  }
                  else {
                    iVar12 = local_26 + local_22;
                    uVar20 = (undefined2)((ulong)local_1a >> 0x10);
                    uVar9 = (local_30 - 1) * 5;
                    uVar6 = local_2c + (local_30 - 1) * -5;
                    uVar7 = uVar6 - local_58;
                    uVar4 = local_58;
                    uVar8 = uStack_56;
                    lVar27 = FUN_1040_5224(uVar7 + 5,
                                           ((((local_2a - ((int)uVar9 >> 0xf)) -
                                             (uint)(local_2c < uVar9)) - uStack_56) -
                                           (uint)(uVar6 < local_58)) + (uint)(0xfffa < uVar7),
                                           ((uint *)local_1a)[iVar12 * 2],
                                           ((uint *)local_1a)[iVar12 * 2 + 1]);
                    uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar4,uVar8);
                    uVar20 = (undefined2)((ulong)local_1a >> 0x10);
                    puVar1 = (uint *)local_1a + iVar12 * 2;
                    uVar28 = CONCAT22((int)((ulong)uVar26 >> 0x10) +
                                      ((uint *)local_1a)[iVar12 * 2 + 1] +
                                      (uint)CARRY2((uint)uVar26,*puVar1),(uint)uVar26 + *puVar1);
                    uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12 * 4);
                    uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                    iVar12 = (int)uVar26;
                  }
                  uVar26 = *(undefined4 *)(iVar12 + local_24 * 4);
                  uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                  iVar12 = (int)uVar26;
                  *(undefined2 *)(iVar12 + 100) = (int)uVar28;
                  *(undefined2 *)(iVar12 + 0x66) = (int)((ulong)uVar28 >> 0x10);
                }
              }
              else {
                for (local_26 = 0; local_26 < (int)local_30; local_26 = local_26 + 1) {
                  iVar12 = local_26 + local_22;
                  if (((int)puVar3[iVar12 * 2 + 1] < local_2a) ||
                     (((int)puVar3[iVar12 * 2 + 1] <= local_2a && (puVar3[iVar12 * 2] <= local_2c)))
                     ) {
                    iVar12 = local_26 + local_22;
                    uVar4 = puVar3[iVar12 * 2 + 1];
                    uVar26 = *(undefined4 *)(iVar12 * 4 + (int)*(undefined4 *)(iVar10 + 0x74));
                    uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                    uVar22 = (undefined2)((ulong)uVar26 >> 0x10);
                    iVar15 = (int)uVar26;
                    *(uint *)(iVar15 + 100) = puVar3[iVar12 * 2];
                    *(uint *)(iVar15 + 0x66) = uVar4;
                    bVar24 = local_2c < puVar3[iVar12 * 2];
                    local_2c = local_2c - puVar3[iVar12 * 2];
                    local_2a = (local_2a - puVar3[iVar12 * 2 + 1]) - (uint)bVar24;
                  }
                  else {
                    uVar26 = *(undefined4 *)(iVar12 * 4 + (int)*(undefined4 *)(iVar10 + 0x74));
                    uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                    uVar22 = (undefined2)((ulong)uVar26 >> 0x10);
                    iVar12 = (int)uVar26;
                    *(uint *)(iVar12 + 100) = local_2c;
                    *(int *)(iVar12 + 0x66) = (int)local_2c >> 0xf;
                    local_2a = 0;
                    local_2c = 0;
                  }
                }
              }
            }
            if (1 < iVar13) {
              iVar12 = local_22 * 4;
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
              iVar15 = local_24 * 4;
              puVar2 = (undefined2 *)
                       ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar15) + 0x70);
              (*(code *)*puVar2)();
              uVar20 = *(undefined2 *)(iVar11 + 0x25a);
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
              uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
              *(undefined2 *)(iVar11 + 0x25a) = *(undefined2 *)((int)uVar26 + 0x58);
              uVar22 = *(undefined2 *)(iVar11 + 0x254);
              *(undefined2 *)(iVar11 + 0x254) = 1;
              local_3e = uVar5;
              if (!bVar25) {
                uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
                iVar12 = (int)uVar26;
                iVar12 = FUN_1000_a67c(param_6,CONCAT22(*(undefined2 *)(iVar12 + 0x56),
                                                        *(undefined2 *)(iVar12 + 0x54)),
                                       (undefined4 *)CONCAT22(param_5,param_4));
                local_3e = (2 - iVar13) * 5 + iVar12;
                if ((int)local_3e < (int)uVar5) {
                  local_3e = uVar5;
                }
              }
              local_5a = 0;
              local_5c = 0;
              local_26 = 0;
              while( true ) {
                uVar21 = (undefined2)((ulong)local_12 >> 0x10);
                if (iVar13 <= local_26) break;
                uVar5 = ((uint *)local_12)[local_26 + local_24];
                bVar25 = CARRY2(local_5c,uVar5);
                local_5c = local_5c + uVar5;
                local_5a = local_5a + ((int)uVar5 >> 0xf) + (uint)bVar25;
                local_26 = local_26 + 1;
              }
              iVar12 = (int)local_3e >> 0xf;
              if (((int)local_5a < iVar12) || (((int)local_5a <= iVar12 && (local_5c < local_3e))))
              {
                local_60._0_2_ = 0;
                local_60._2_2_ = 0;
                for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                  uVar5 = ((uint *)local_16)[local_26 + local_24];
                  bVar25 = CARRY2((uint)local_60,uVar5);
                  local_60._0_2_ = (uint)local_60 + uVar5;
                  local_60._2_2_ = local_60._2_2_ + ((int)uVar5 >> 0xf) + (uint)bVar25;
                }
                if ((iVar12 < local_60._2_2_) ||
                   ((iVar12 <= local_60._2_2_ && (local_3e < (uint)local_60)))) {
                  for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                    uVar8 = (uint)local_60 - local_5c;
                    uVar9 = (local_60._2_2_ - local_5a) - (uint)((uint)local_60 < local_5c);
                    iVar15 = local_26 + local_24;
                    uVar5 = ((uint *)local_12)[iVar15];
                    uVar4 = ((uint *)local_16)[iVar15] - uVar5;
                    lVar27 = FUN_1040_5224(uVar4,(int)uVar4 >> 0xf,local_3e - local_5c,
                                           (iVar12 - local_5a) - (uint)(local_3e < local_5c));
                    uVar28 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar8,uVar9);
                    uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                    uVar26 = *(undefined4 *)((int)uVar26 + iVar15 * 4);
                    *(int *)((int)uVar26 + 0x68) = uVar5 + (int)uVar28;
                  }
                }
                else {
                  for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                    if (local_5a == 0 && local_5c == 0) {
                      uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                      uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                      *(int *)((int)uVar26 + 0x68) = (int)local_3e / iVar13;
                    }
                    else {
                      iVar15 = local_26 + local_24;
                      uVar5 = ((uint *)local_12)[iVar15];
                      uVar4 = local_5c;
                      uVar8 = local_5a;
                      lVar27 = FUN_1040_5224(uVar5,(int)uVar5 >> 0xf,local_3e - local_5c,
                                             (iVar12 - local_5a) - (uint)(local_3e < local_5c));
                      uVar28 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar4,uVar8)
                      ;
                      uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                      uVar26 = *(undefined4 *)((int)uVar26 + iVar15 * 4);
                      *(int *)((int)uVar26 + 0x68) = uVar5 + (int)uVar28;
                    }
                  }
                }
              }
              else {
                for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                  uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                  *(uint *)((int)uVar26 + 0x68) = ((uint *)local_12)[local_26 + local_24];
                }
              }
              *(undefined2 *)(iVar11 + 0x254) = uVar22;
              *(undefined2 *)(iVar11 + 0x25a) = uVar20;
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              puVar2 = (undefined2 *)
                       ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + local_24 * 4) + 0x74);
              (*(code *)*puVar2)();
            }
          }
        }
        if (*(int *)((int)*(undefined4 *)(iVar10 + 0x5e) + local_24 * 2) == 0) {
          uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
          uVar5 = *(uint *)((int)uVar26 + 0x62);
          uVar20 = (undefined2)((ulong)local_16 >> 0x10);
          puVar3 = (uint *)local_16;
          if ((int)uVar5 < (int)puVar3[local_24]) {
            uVar5 = puVar3[local_24];
          }
          puVar3[local_24] = uVar5;
        }
        uVar20 = (undefined2)((ulong)local_1a >> 0x10);
        puVar3 = (uint *)local_1a + local_22 * 2;
        local_60 = (uint *)CONCAT22(uVar20,puVar3);
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
        uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
        uVar22 = (undefined2)((ulong)uVar26 >> 0x10);
        iVar13 = (int)uVar26;
        uVar5 = *(uint *)(iVar13 + 100);
        uVar4 = *(uint *)(iVar13 + 0x66);
        if (((int)uVar4 <= (int)puVar3[1]) && (((int)uVar4 < (int)puVar3[1] || (uVar5 < *local_60)))
           ) {
          uVar4 = puVar3[1];
          uVar5 = *local_60;
        }
        *local_60 = uVar5;
        puVar3[1] = uVar4;
        if (*(int *)((int)*(undefined4 *)(iVar10 + 0x5e) + local_24 * 2) == 0) {
          local_4c = (uint *)CONCAT22(local_12._2_2_,(uint *)local_12 + local_24);
          uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
          uVar5 = *(uint *)((int)uVar26 + 0x68);
          if ((int)uVar5 < (int)*local_4c) {
            uVar5 = *local_4c;
          }
          *local_4c = uVar5;
        }
      }
    }
    for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
      for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
        uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
        uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
        iVar13 = (int)uVar26;
        if ((((0 < *(int *)(iVar13 + 0x5e)) && (0 < *(int *)(iVar13 + 0x60))) &&
            (*(int *)(iVar13 + 0x56) != 0 || *(int *)(iVar13 + 0x54) != 0)) &&
           (uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar13 + 0x54) >> 0x10),
           iVar12 = (int)*(undefined4 *)(iVar13 + 0x54),
           *(int *)(iVar12 + 6) != 0 || *(int *)(iVar12 + 4) != 0)) {
          if (local_24 + *(int *)(iVar13 + 0x60) + -1 < *(int *)(iVar10 + 100)) {
            iVar13 = *(int *)(iVar13 + 0x60);
          }
          else {
            iVar13 = *(int *)(iVar10 + 100) - local_24;
          }
          uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
          local_30 = *(int *)((int)uVar26 + 0x5e);
          if (*(int *)(iVar10 + 0x62) <= (int)(local_30 + local_22 + -1)) {
            local_30 = *(int *)(iVar10 + 0x62) - local_22;
          }
          if (((int)local_30 < 2) || (iVar13 < 2)) {
            iVar12 = local_22 * 4;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
            iVar15 = local_24 * 4;
            puVar2 = (undefined2 *)
                     ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar15) + 0x70);
            (*(code *)*puVar2)();
            uVar20 = *(undefined2 *)(iVar11 + 0x25a);
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
            uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
            *(undefined2 *)(iVar11 + 0x25a) = *(undefined2 *)((int)uVar26 + 0x58);
            uVar22 = *(undefined2 *)(iVar11 + 0x254);
            *(undefined2 *)(iVar11 + 0x254) = 1;
            iVar12 = 0;
            for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
              iVar12 = iVar12 + ((uint *)local_12)[local_26 + local_24];
            }
            iVar16 = local_22 * 4;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
            iVar17 = local_24 * 4;
            uVar26 = *(undefined4 *)((int)uVar26 + iVar17);
            uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
            iVar15 = (int)uVar26;
            FUN_1000_a3a4(param_6,(uint *)CONCAT22(unaff_SS,&local_2c),
                          (uint *)CONCAT22(unaff_SS,&local_28),0,iVar12 + (iVar13 + -1) * 5,
                          CONCAT22(*(undefined2 *)(iVar15 + 0x56),*(undefined2 *)(iVar15 + 0x54)),
                          (undefined4 *)CONCAT22(param_5,param_4));
            *(undefined2 *)(iVar11 + 0x254) = uVar22;
            *(undefined2 *)(iVar11 + 0x25a) = uVar20;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
            puVar2 = (undefined2 *)
                     ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar17) + 0x74);
            (*(code *)*puVar2)();
            if (iVar13 == 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
              uVar26 = *(undefined4 *)((int)uVar26 + iVar17);
              *(int *)((int)uVar26 + 0x68) = local_28 + 5;
            }
            if (local_30 == 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar13 = (int)uVar26;
              *(int *)(iVar13 + 0x6a) = local_2c + 5;
              *(int *)(iVar13 + 0x6c) = local_2a + (uint)(0xfffa < local_2c);
            }
          }
        }
        uVar20 = (undefined2)((ulong)local_1e >> 0x10);
        puVar3 = (uint *)local_1e + local_22 * 2;
        local_60 = (uint *)CONCAT22(uVar20,puVar3);
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
        uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
        uVar22 = (undefined2)((ulong)uVar26 >> 0x10);
        iVar13 = (int)uVar26;
        uVar5 = *(uint *)(iVar13 + 0x6a);
        uVar4 = *(uint *)(iVar13 + 0x6c);
        if (((int)uVar4 <= (int)puVar3[1]) && (((int)uVar4 < (int)puVar3[1] || (uVar5 < *local_60)))
           ) {
          uVar4 = puVar3[1];
          uVar5 = *local_60;
        }
        *local_60 = uVar5;
        puVar3[1] = uVar4;
      }
    }
    for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
      for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
        uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
        uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
        iVar13 = (int)uVar26;
        if ((((0 < *(int *)(iVar13 + 0x5e)) && (0 < *(int *)(iVar13 + 0x60))) &&
            (*(int *)(iVar13 + 0x56) != 0 || *(int *)(iVar13 + 0x54) != 0)) &&
           (uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar13 + 0x54) >> 0x10),
           iVar12 = (int)*(undefined4 *)(iVar13 + 0x54),
           *(int *)(iVar12 + 6) != 0 || *(int *)(iVar12 + 4) != 0)) {
          if (local_24 + *(int *)(iVar13 + 0x60) + -1 < *(int *)(iVar10 + 100)) {
            iVar13 = *(int *)(iVar13 + 0x60);
          }
          else {
            iVar13 = *(int *)(iVar10 + 100) - local_24;
          }
          uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
          local_30 = *(uint *)((int)uVar26 + 0x5e);
          if (*(int *)(iVar10 + 0x62) <= (int)(local_30 + local_22 + -1)) {
            local_30 = *(int *)(iVar10 + 0x62) - local_22;
          }
          if ((1 < (int)local_30) || (1 < iVar13)) {
            iVar12 = local_22 * 4;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
            iVar15 = local_24 * 4;
            puVar2 = (undefined2 *)
                     ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar15) + 0x70);
            (*(code *)*puVar2)();
            uVar20 = *(undefined2 *)(iVar11 + 0x25a);
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
            uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
            *(undefined2 *)(iVar11 + 0x25a) = *(undefined2 *)((int)uVar26 + 0x58);
            uVar22 = *(undefined2 *)(iVar11 + 0x254);
            *(undefined2 *)(iVar11 + 0x254) = 1;
            iVar12 = 0;
            for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
              iVar12 = iVar12 + ((uint *)local_12)[local_26 + local_24];
            }
            iVar16 = local_22 * 4;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
            iVar17 = local_24 * 4;
            uVar26 = *(undefined4 *)((int)uVar26 + iVar17);
            uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
            iVar15 = (int)uVar26;
            FUN_1000_a3a4(param_6,(uint *)CONCAT22(unaff_SS,&local_2c),
                          (uint *)CONCAT22(unaff_SS,&local_28),0,iVar12 + (iVar13 + -1) * 5,
                          CONCAT22(*(undefined2 *)(iVar15 + 0x56),*(undefined2 *)(iVar15 + 0x54)),
                          (undefined4 *)CONCAT22(param_5,param_4));
            *(undefined2 *)(iVar11 + 0x254) = uVar22;
            *(undefined2 *)(iVar11 + 0x25a) = uVar20;
            uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
            puVar2 = (undefined2 *)
                     ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar17) + 0x74);
            (*(code *)*puVar2)();
            if (1 < iVar13) {
              local_54._0_2_ = 0;
              local_54._2_2_ = 0;
              local_26 = 0;
              while( true ) {
                uVar20 = (undefined2)((ulong)local_12 >> 0x10);
                if (iVar13 <= local_26) break;
                uVar5 = ((uint *)local_12)[local_26 + local_24];
                bVar25 = CARRY2((uint)local_54,uVar5);
                local_54._0_2_ = (uint)local_54 + uVar5;
                local_54._2_2_ = local_54._2_2_ + ((int)uVar5 >> 0xf) + (uint)bVar25;
                local_26 = local_26 + 1;
              }
              uVar5 = (iVar13 + -1) * 5;
              uVar4 = local_28 + (iVar13 + -1) * -5;
              iVar12 = ((((int)local_28 >> 0xf) - ((int)uVar5 >> 0xf)) - (uint)(local_28 < uVar5)) +
                       (uint)(0xfffa < uVar4);
              if (((int)local_54._2_2_ < iVar12) ||
                 (((int)local_54._2_2_ <= iVar12 && ((uint)local_54 < uVar4 + 5)))) {
                local_50 = 0;
                iStack_4e = 0;
                for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                  uVar5 = ((uint *)local_16)[local_26 + local_24];
                  bVar25 = CARRY2(local_50,uVar5);
                  local_50 = local_50 + uVar5;
                  iStack_4e = iStack_4e + ((int)uVar5 >> 0xf) + (uint)bVar25;
                }
                uVar5 = (iVar13 + -1) * 5;
                uVar4 = local_28 + (iVar13 + -1) * -5;
                iVar12 = ((((int)local_28 >> 0xf) - ((int)uVar5 >> 0xf)) - (uint)(local_28 < uVar5))
                         + (uint)(0xfffa < uVar4);
                if ((iVar12 < iStack_4e) || ((iVar12 <= iStack_4e && (uVar4 + 5 < local_50)))) {
                  for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                    uVar9 = local_50 - (uint)local_54;
                    uVar6 = (iStack_4e - local_54._2_2_) - (uint)(local_50 < (uint)local_54);
                    uVar4 = (2 - iVar13) * 5 + local_28;
                    iVar12 = local_26 + local_24;
                    uVar5 = ((uint *)local_12)[iVar12];
                    uVar8 = ((uint *)local_16)[iVar12] - uVar5;
                    lVar27 = FUN_1040_5224(uVar8,(int)uVar8 >> 0xf,uVar4 - (uint)local_54,
                                           (((int)uVar4 >> 0xf) - local_54._2_2_) -
                                           (uint)(uVar4 < (uint)local_54));
                    uVar28 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar9,uVar6);
                    uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                    uVar26 = *(undefined4 *)((int)uVar26 + iVar12 * 4);
                    *(int *)((int)uVar26 + 0x68) = uVar5 + (int)uVar28;
                  }
                }
                else {
                  for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                    if (local_54._2_2_ == 0 && (uint)local_54 == 0) {
                      uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                      uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                      *(int *)((int)uVar26 + 0x68) = (int)((2 - iVar13) * 5 + local_28) / iVar13;
                    }
                    else {
                      iVar12 = local_26 + local_24;
                      uVar5 = ((uint *)local_12)[iVar12];
                      uVar9 = (2 - iVar13) * 5 + local_28;
                      uVar4 = (uint)local_54;
                      uVar8 = local_54._2_2_;
                      lVar27 = FUN_1040_5224(uVar9 - (uint)local_54,
                                             (((int)uVar9 >> 0xf) - local_54._2_2_) -
                                             (uint)(uVar9 < (uint)local_54),uVar5,(int)uVar5 >> 0xf)
                      ;
                      uVar28 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar4,uVar8)
                      ;
                      uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                      uVar26 = *(undefined4 *)((int)uVar26 + iVar12 * 4);
                      *(int *)((int)uVar26 + 0x68) = uVar5 + (int)uVar28;
                    }
                  }
                }
              }
              else {
                for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                  uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                  *(uint *)((int)uVar26 + 0x68) = ((uint *)local_12)[local_26 + local_24];
                }
              }
            }
            if (1 < (int)local_30) {
              local_54._0_2_ = 0;
              local_54._2_2_ = 0;
              local_26 = 0;
              while( true ) {
                puVar3 = (uint *)local_1e;
                uVar20 = (undefined2)((ulong)local_1e >> 0x10);
                if ((int)local_30 <= local_26) break;
                bVar25 = CARRY2((uint)local_54,puVar3[(local_26 + local_22) * 2]);
                local_54._0_2_ = (uint)local_54 + puVar3[(local_26 + local_22) * 2];
                local_54._2_2_ =
                     local_54._2_2_ + puVar3[(local_26 + local_22) * 2 + 1] + (uint)bVar25;
                local_26 = local_26 + 1;
              }
              uVar5 = (local_30 - 1) * 5;
              uVar4 = local_2c + (local_30 - 1) * -5;
              iVar13 = ((local_2a - ((int)uVar5 >> 0xf)) - (uint)(local_2c < uVar5)) +
                       (uint)(0xfffa < uVar4);
              if (((int)local_54._2_2_ < iVar13) ||
                 (((int)local_54._2_2_ <= iVar13 && ((uint)local_54 < uVar4 + 5)))) {
                for (local_26 = 0; local_26 < (int)local_30; local_26 = local_26 + 1) {
                  if (local_54._2_2_ == 0 && (uint)local_54 == 0) {
                    uVar5 = (local_30 - 1) * 5;
                    uVar4 = local_2c + (local_30 - 1) * -5;
                    uVar28 = FUN_1040_518a(uVar4 + 5,
                                           ((local_2a - ((int)uVar5 >> 0xf)) -
                                           (uint)(local_2c < uVar5)) + (uint)(0xfffa < uVar4),
                                           local_30,(int)local_30 >> 0xf);
                    uVar26 = *(undefined4 *)
                              ((local_26 + local_22) * 4 + (int)*(undefined4 *)(iVar10 + 0x74));
                    uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                    iVar13 = (int)uVar26;
                  }
                  else {
                    iVar13 = local_26 + local_22;
                    uVar20 = (undefined2)((ulong)local_1e >> 0x10);
                    uVar8 = (local_30 - 1) * 5;
                    uVar9 = local_2c + (local_30 - 1) * -5;
                    uVar6 = uVar9 - (uint)local_54;
                    uVar5 = (uint)local_54;
                    uVar4 = local_54._2_2_;
                    lVar27 = FUN_1040_5224(uVar6 + 5,
                                           ((((local_2a - ((int)uVar8 >> 0xf)) -
                                             (uint)(local_2c < uVar8)) - local_54._2_2_) -
                                           (uint)(uVar9 < (uint)local_54)) + (uint)(0xfffa < uVar6),
                                           ((uint *)local_1e)[iVar13 * 2],
                                           ((uint *)local_1e)[iVar13 * 2 + 1]);
                    uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar5,uVar4);
                    uVar20 = (undefined2)((ulong)local_1e >> 0x10);
                    puVar1 = (uint *)local_1e + iVar13 * 2;
                    uVar28 = CONCAT22((int)((ulong)uVar26 >> 0x10) +
                                      ((uint *)local_1e)[iVar13 * 2 + 1] +
                                      (uint)CARRY2((uint)uVar26,*puVar1),(uint)uVar26 + *puVar1);
                    uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar13 * 4);
                    uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                    iVar13 = (int)uVar26;
                  }
                  uVar26 = *(undefined4 *)(iVar13 + local_24 * 4);
                  uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                  iVar13 = (int)uVar26;
                  *(undefined2 *)(iVar13 + 0x6a) = (int)uVar28;
                  *(undefined2 *)(iVar13 + 0x6c) = (int)((ulong)uVar28 >> 0x10);
                }
              }
              else {
                for (local_26 = 0; local_26 < (int)local_30; local_26 = local_26 + 1) {
                  iVar13 = local_26 + local_22;
                  if (((int)puVar3[iVar13 * 2 + 1] < local_2a) ||
                     (((int)puVar3[iVar13 * 2 + 1] <= local_2a && (puVar3[iVar13 * 2] <= local_2c)))
                     ) {
                    iVar13 = local_26 + local_22;
                    uVar5 = puVar3[iVar13 * 2 + 1];
                    uVar26 = *(undefined4 *)(iVar13 * 4 + (int)*(undefined4 *)(iVar10 + 0x74));
                    uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                    uVar22 = (undefined2)((ulong)uVar26 >> 0x10);
                    iVar12 = (int)uVar26;
                    *(uint *)(iVar12 + 0x6a) = puVar3[iVar13 * 2];
                    *(uint *)(iVar12 + 0x6c) = uVar5;
                    bVar25 = local_2c < puVar3[iVar13 * 2];
                    local_2c = local_2c - puVar3[iVar13 * 2];
                    local_2a = (local_2a - puVar3[iVar13 * 2 + 1]) - (uint)bVar25;
                  }
                  else {
                    uVar26 = *(undefined4 *)(iVar13 * 4 + (int)*(undefined4 *)(iVar10 + 0x74));
                    uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                    uVar22 = (undefined2)((ulong)uVar26 >> 0x10);
                    iVar13 = (int)uVar26;
                    *(uint *)(iVar13 + 0x6a) = local_2c;
                    *(int *)(iVar13 + 0x6c) = (int)local_2c >> 0xf;
                    local_2a = 0;
                    local_2c = 0;
                  }
                }
              }
            }
          }
        }
        uVar20 = (undefined2)((ulong)local_1e >> 0x10);
        puVar3 = (uint *)local_1e + local_22 * 2;
        local_60 = (uint *)CONCAT22(uVar20,puVar3);
        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
        uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
        uVar22 = (undefined2)((ulong)uVar26 >> 0x10);
        iVar13 = (int)uVar26;
        uVar5 = *(uint *)(iVar13 + 0x6a);
        uVar4 = *(uint *)(iVar13 + 0x6c);
        if (((int)uVar4 <= (int)puVar3[1]) && (((int)uVar4 < (int)puVar3[1] || (uVar5 < *local_60)))
           ) {
          uVar4 = puVar3[1];
          uVar5 = *local_60;
        }
        *local_60 = uVar5;
        puVar3[1] = uVar4;
      }
    }
    for (local_22 = 0; local_22 < *(int *)(iVar10 + 100); local_22 = local_22 + 1) {
      local_6 = local_6 + ((uint *)local_16)[local_22];
      local_4 = local_4 + ((uint *)local_12)[local_22];
    }
    for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
      uVar20 = (undefined2)((ulong)local_1a >> 0x10);
      uVar5 = ((uint *)local_1a)[local_22 * 2];
      bVar25 = CARRY2(local_a,uVar5);
      local_a = local_a + uVar5;
      local_8 = local_8 + ((uint *)local_1a)[local_22 * 2 + 1] + (uint)bVar25;
      uVar20 = (undefined2)((ulong)local_1e >> 0x10);
      uVar5 = ((uint *)local_1e)[local_22 * 2];
      bVar25 = CARRY2(local_e,uVar5);
      local_e = local_e + uVar5;
      local_c = local_c + ((uint *)local_1e)[local_22 * 2 + 1] + (uint)bVar25;
    }
    if (*(int *)(iVar10 + 0x5c) < 1) {
      if (*(int *)(iVar10 + 0x5c) < 0) {
        lVar27 = (long)(int)((-1 - *(int *)(iVar10 + 100)) * 5 + *(int *)(iVar10 + 0x5a) * -2 +
                            *param_3) * (long)-*(int *)(iVar10 + 0x5c);
        uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),100,0);
        local_20 = (int)uVar26;
      }
    }
    else {
      iVar13 = (-1 - *(int *)(iVar10 + 100)) * 5 + *(int *)(iVar10 + 0x5a) * -2 + *param_3;
      iVar12 = FUN_1040_6878();
      local_20 = iVar13;
      if (iVar12 < iVar13) {
        local_20 = iVar12;
      }
    }
    uVar20 = (undefined2)((ulong)local_16 >> 0x10);
    puVar3 = (uint *)local_1a;
    uVar22 = (undefined2)((ulong)local_1a >> 0x10);
    uVar21 = (undefined2)((ulong)local_12 >> 0x10);
    puVar14 = (uint *)local_1e;
    uVar23 = (undefined2)((ulong)local_1e >> 0x10);
    if (*(int *)(iVar10 + 0x5c) == 0) {
      if ((int)-(*(int *)(iVar10 + 0x5a) * 2 - *param_3) <
          (*(int *)(iVar10 + 100) + 1) * 5 + local_6) {
        if ((*(int *)(iVar10 + 100) + 1) * 5 + local_4 <
            (int)-(*(int *)(iVar10 + 0x5a) * 2 - *param_3)) {
          *(int *)(iVar10 + 0x66) =
               (-1 - *(int *)(iVar10 + 100)) * 5 + *(int *)(iVar10 + 0x5a) * -2 + *param_3;
          local_22 = 0;
          while( true ) {
            uVar20 = (undefined2)((ulong)local_16 >> 0x10);
            if (*(int *)(iVar10 + 100) <= local_22) break;
            iVar13 = local_22 * 2;
            uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x5e) >> 0x10);
            iVar12 = (int)*(undefined4 *)(iVar10 + 0x5e);
            if (*(int *)(iVar12 + iVar13) < 1) {
LAB_1020_4b00:
              uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x5e) >> 0x10);
              iVar12 = (int)*(undefined4 *)(iVar10 + 0x5e);
              iVar13 = local_22 * 2;
              if (*(int *)(iVar12 + iVar13) < 0) {
                local_60 = (uint *)CONCAT22((int)((ulong)*(undefined4 *)(iVar10 + 0x6c) >> 0x10),
                                            (undefined2 *)
                                            ((int)*(undefined4 *)(iVar10 + 0x6c) + iVar13));
                lVar27 = (long)-*(int *)(iVar12 + iVar13) * (long)*(int *)(iVar10 + 0x66);
                uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),100,0);
                *local_60 = (int)uVar26;
              }
              else {
                uVar8 = local_6 - local_4;
                uVar9 = (int)uVar8 >> 0xf;
                iVar13 = local_22 * 2;
                uVar5 = ((uint *)local_12)[local_22];
                uVar4 = ((uint *)local_16)[local_22];
                lVar27 = FUN_1040_5224(uVar4 - uVar5,
                                       (((int)uVar4 >> 0xf) - ((int)uVar5 >> 0xf)) -
                                       (uint)(uVar4 < uVar5),*(uint *)(iVar10 + 0x66),
                                       (int)*(uint *)(iVar10 + 0x66) >> 0xf);
                uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar8,uVar9);
                *(int *)((int)*(undefined4 *)(iVar10 + 0x6c) + iVar13) = uVar5 + (int)uVar26;
              }
            }
            else {
              uVar21 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x6c) >> 0x10);
              iVar15 = (int)*(undefined4 *)(iVar10 + 0x6c);
              if (*(int *)(iVar12 + iVar13) < *(int *)(iVar15 + iVar13)) goto LAB_1020_4b00;
              *(undefined2 *)(iVar15 + iVar13) = *(undefined2 *)(iVar12 + iVar13);
            }
            local_22 = local_22 + 1;
          }
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
            iVar13 = (int)*(undefined4 *)(iVar10 + 0x70);
            *(undefined2 *)(iVar13 + local_22 * 4 + 2) = 0;
            *(undefined2 *)(iVar13 + local_22 * 4) = 0;
            for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              *(undefined2 *)((int)uVar26 + 0x62) = 0;
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar22 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar13 = (int)uVar26;
              *(undefined2 *)(iVar13 + 0x66) = 0;
              *(undefined2 *)(iVar13 + 100) = 0;
            }
          }
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 100); local_22 = local_22 + 1) {
            ((uint *)local_16)[local_22] = 0;
          }
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar13 = (int)uVar26;
              if ((((0 < *(int *)(iVar13 + 0x5e)) && (0 < *(int *)(iVar13 + 0x60))) &&
                  (*(int *)(iVar13 + 0x56) != 0 || *(int *)(iVar13 + 0x54) != 0)) &&
                 (uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar13 + 0x54) >> 0x10),
                 iVar12 = (int)*(undefined4 *)(iVar13 + 0x54),
                 *(int *)(iVar12 + 6) != 0 || *(int *)(iVar12 + 4) != 0)) {
                if (local_24 + *(int *)(iVar13 + 0x60) + -1 < *(int *)(iVar10 + 100)) {
                  iVar13 = *(int *)(iVar13 + 0x60);
                }
                else {
                  iVar13 = *(int *)(iVar10 + 100) - local_24;
                }
                uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                local_30 = *(int *)((int)uVar26 + 0x5e);
                if (*(int *)(iVar10 + 0x62) <= (int)(local_30 + local_22 + -1)) {
                  local_30 = *(int *)(iVar10 + 0x62) - local_22;
                }
                if (((int)local_30 < 2) || (iVar13 < 2)) {
                  iVar12 = local_22 * 4;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
                  iVar15 = local_24 * 4;
                  puVar2 = (undefined2 *)
                           ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar15) + 0x70);
                  (*(code *)*puVar2)();
                  uVar20 = *(undefined2 *)(iVar11 + 0x25a);
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
                  uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
                  *(undefined2 *)(iVar11 + 0x25a) = *(undefined2 *)((int)uVar26 + 0x58);
                  uVar22 = *(undefined2 *)(iVar11 + 0x254);
                  *(undefined2 *)(iVar11 + 0x254) = 1;
                  iVar12 = 0;
                  for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                    iVar12 = iVar12 + *(int *)((local_26 + local_24) * 2 +
                                              (int)*(undefined4 *)(iVar10 + 0x6c));
                  }
                  iVar16 = local_22 * 4;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
                  iVar17 = local_24 * 4;
                  uVar26 = *(undefined4 *)((int)uVar26 + iVar17);
                  uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
                  iVar15 = (int)uVar26;
                  FUN_1000_a3a4(param_6,(uint *)CONCAT22(unaff_SS,&local_2c),
                                (uint *)CONCAT22(unaff_SS,&local_28),0,iVar12 + (iVar13 + -1) * 5,
                                CONCAT22(*(undefined2 *)(iVar15 + 0x56),
                                         *(undefined2 *)(iVar15 + 0x54)),
                                (undefined4 *)CONCAT22(param_5,param_4));
                  *(undefined2 *)(iVar11 + 0x254) = uVar22;
                  *(undefined2 *)(iVar11 + 0x25a) = uVar20;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
                  puVar2 = (undefined2 *)
                           ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar17) + 0x74);
                  (*(code *)*puVar2)();
                  if (iVar13 == 1) {
                    uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
                    uVar26 = *(undefined4 *)((int)uVar26 + iVar17);
                    *(int *)((int)uVar26 + 0x62) = local_28 + 5;
                  }
                  if (local_30 == 1) {
                    uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                    uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                    uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                    iVar13 = (int)uVar26;
                    *(int *)(iVar13 + 100) = local_2c + 5;
                    *(int *)(iVar13 + 0x66) = local_2a + (uint)(0xfffa < local_2c);
                  }
                }
              }
              local_60 = (uint *)CONCAT22((int)((ulong)local_16 >> 0x10),(uint *)local_16 + local_24
                                         );
              iVar13 = local_22 * 4;
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar13);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar5 = *(uint *)((int)uVar26 + 0x62);
              if ((int)uVar5 < (int)*local_60) {
                uVar5 = *local_60;
              }
              *local_60 = uVar5;
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar13);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar12 = (int)uVar26;
              uVar5 = *(uint *)(iVar12 + 100);
              iVar12 = *(int *)(iVar12 + 0x66);
              uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
              iVar16 = (int)*(undefined4 *)(iVar10 + 0x70);
              iVar15 = *(int *)(iVar16 + iVar13 + 2);
              if ((iVar12 <= iVar15) && ((iVar12 < iVar15 || (uVar5 < *(uint *)(iVar16 + iVar13)))))
              {
                iVar12 = *(int *)(iVar16 + iVar13 + 2);
                uVar5 = *(uint *)(iVar16 + iVar13);
              }
              *(uint *)(iVar16 + iVar13) = uVar5;
              *(int *)(iVar16 + iVar13 + 2) = iVar12;
            }
          }
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar13 = (int)uVar26;
              if ((((0 < *(int *)(iVar13 + 0x5e)) && (0 < *(int *)(iVar13 + 0x60))) &&
                  (*(int *)(iVar13 + 0x56) != 0 || *(int *)(iVar13 + 0x54) != 0)) &&
                 (uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar13 + 0x54) >> 0x10),
                 iVar12 = (int)*(undefined4 *)(iVar13 + 0x54),
                 *(int *)(iVar12 + 6) != 0 || *(int *)(iVar12 + 4) != 0)) {
                if (local_24 + *(int *)(iVar13 + 0x60) + -1 < *(int *)(iVar10 + 100)) {
                  iVar13 = *(int *)(iVar13 + 0x60);
                }
                else {
                  iVar13 = *(int *)(iVar10 + 100) - local_24;
                }
                uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                local_30 = *(uint *)((int)uVar26 + 0x5e);
                if (*(int *)(iVar10 + 0x62) <= (int)(local_30 + local_22 + -1)) {
                  local_30 = *(int *)(iVar10 + 0x62) - local_22;
                }
                if ((1 < iVar13) || (1 < (int)local_30)) {
                  iVar12 = local_22 * 4;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
                  iVar15 = local_24 * 4;
                  puVar2 = (undefined2 *)
                           ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar15) + 0x70);
                  (*(code *)*puVar2)();
                  uVar20 = *(undefined2 *)(iVar11 + 0x25a);
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
                  uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
                  *(undefined2 *)(iVar11 + 0x25a) = *(undefined2 *)((int)uVar26 + 0x58);
                  uVar22 = *(undefined2 *)(iVar11 + 0x254);
                  *(undefined2 *)(iVar11 + 0x254) = 1;
                  iVar12 = 0;
                  for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                    iVar12 = iVar12 + *(int *)((local_26 + local_24) * 2 +
                                              (int)*(undefined4 *)(iVar10 + 0x6c));
                  }
                  iVar16 = local_22 * 4;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
                  iVar17 = local_24 * 4;
                  uVar26 = *(undefined4 *)((int)uVar26 + iVar17);
                  uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
                  iVar15 = (int)uVar26;
                  FUN_1000_a3a4(param_6,(uint *)CONCAT22(unaff_SS,&local_2c),
                                (uint *)CONCAT22(unaff_SS,&local_28),0,iVar12 + (iVar13 + -1) * 5,
                                CONCAT22(*(undefined2 *)(iVar15 + 0x56),
                                         *(undefined2 *)(iVar15 + 0x54)),
                                (undefined4 *)CONCAT22(param_5,param_4));
                  *(undefined2 *)(iVar11 + 0x254) = uVar22;
                  *(undefined2 *)(iVar11 + 0x25a) = uVar20;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
                  puVar2 = (undefined2 *)
                           ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar17) + 0x74);
                  (*(code *)*puVar2)();
                  if (1 < iVar13) {
                    local_54._0_2_ = 0;
                    local_54._2_2_ = 0;
                    for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                      uVar5 = *(uint *)((local_26 + local_24) * 2 +
                                       (int)*(undefined4 *)(iVar10 + 0x6c));
                      bVar25 = CARRY2((uint)local_54,uVar5);
                      local_54._0_2_ = (uint)local_54 + uVar5;
                      local_54._2_2_ = local_54._2_2_ + ((int)uVar5 >> 0xf) + (uint)bVar25;
                    }
                    uVar5 = (iVar13 + -1) * 5;
                    uVar4 = local_28 + (iVar13 + -1) * -5;
                    iVar12 = ((((int)local_28 >> 0xf) - ((int)uVar5 >> 0xf)) -
                             (uint)(local_28 < uVar5)) + (uint)(0xfffa < uVar4);
                    if (((int)local_54._2_2_ < iVar12) ||
                       (((int)local_54._2_2_ <= iVar12 && ((uint)local_54 < uVar4 + 5)))) {
                      local_50 = 0;
                      iStack_4e = 0;
                      for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                        uVar5 = ((uint *)local_16)[local_26 + local_24];
                        bVar25 = CARRY2(local_50,uVar5);
                        local_50 = local_50 + uVar5;
                        iStack_4e = iStack_4e + ((int)uVar5 >> 0xf) + (uint)bVar25;
                      }
                      uVar5 = (iVar13 + -1) * 5;
                      uVar4 = local_28 + (iVar13 + -1) * -5;
                      iVar12 = ((((int)local_28 >> 0xf) - ((int)uVar5 >> 0xf)) -
                               (uint)(local_28 < uVar5)) + (uint)(0xfffa < uVar4);
                      if ((iVar12 < iStack_4e) || ((iVar12 <= iStack_4e && (uVar4 + 5 < local_50))))
                      {
                        for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                          uVar8 = local_50 - (uint)local_54;
                          uVar9 = (iStack_4e - local_54._2_2_) - (uint)(local_50 < (uint)local_54);
                          uVar5 = (2 - iVar13) * 5 + local_28;
                          iVar12 = local_26 + local_24;
                          uVar26 = *(undefined4 *)
                                    ((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                          uVar26 = *(undefined4 *)((int)uVar26 + iVar12 * 4);
                          uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x6c) >> 0x10);
                          iVar15 = (int)*(undefined4 *)(iVar10 + 0x6c);
                          uVar4 = ((uint *)local_16)[iVar12] - *(int *)(iVar12 * 2 + iVar15);
                          local_4c = (uint *)CONCAT22((int)((ulong)uVar26 >> 0x10),
                                                      (int *)((int)uVar26 + 0x62));
                          lVar27 = FUN_1040_5224(uVar4,(int)uVar4 >> 0xf,uVar5 - (uint)local_54,
                                                 (((int)uVar5 >> 0xf) - local_54._2_2_) -
                                                 (uint)(uVar5 < (uint)local_54));
                          uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar8,
                                                 uVar9);
                          *local_4c = (int)uVar26 + *(int *)(iVar15 + iVar12 * 2);
                        }
                      }
                      else {
                        for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                          if (local_54._2_2_ == 0 && (uint)local_54 == 0) {
                            uVar26 = *(undefined4 *)
                                      ((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                            uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                            *(int *)((int)uVar26 + 0x62) =
                                 (int)((2 - iVar13) * 5 + local_28) / iVar13;
                          }
                          else {
                            uVar9 = (2 - iVar13) * 5 + local_28;
                            uVar26 = *(undefined4 *)
                                      ((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                            uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                            uVar5 = *(uint *)((local_26 + local_24) * 2 +
                                             (int)*(undefined4 *)(iVar10 + 0x6c));
                            uVar4 = (uint)local_54;
                            uVar8 = local_54._2_2_;
                            lVar27 = FUN_1040_5224(uVar5,(int)uVar5 >> 0xf,uVar9 - (uint)local_54,
                                                   (((int)uVar9 >> 0xf) - local_54._2_2_) -
                                                   (uint)(uVar9 < (uint)local_54));
                            uVar28 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar4,
                                                   uVar8);
                            *(int *)((int)uVar26 + 0x62) = (int)uVar28 + uVar5;
                          }
                        }
                      }
                    }
                    else {
                      for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4)
                        ;
                        uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                        *(undefined2 *)((int)uVar26 + 0x62) =
                             *(undefined2 *)
                              ((local_26 + local_24) * 2 + (int)*(undefined4 *)(iVar10 + 0x6c));
                      }
                    }
                  }
                  if (1 < (int)local_30) {
                    local_54._0_2_ = 0;
                    local_54._2_2_ = 0;
                    for (local_26 = 0; local_26 < (int)local_30; local_26 = local_26 + 1) {
                      iVar13 = (local_26 + local_22) * 4;
                      uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
                      iVar12 = (int)*(undefined4 *)(iVar10 + 0x70);
                      uVar5 = *(uint *)(iVar13 + iVar12);
                      bVar25 = CARRY2((uint)local_54,uVar5);
                      local_54._0_2_ = (uint)local_54 + uVar5;
                      local_54._2_2_ = local_54._2_2_ + *(int *)(iVar13 + iVar12 + 2) + (uint)bVar25
                      ;
                    }
                    uVar5 = (local_30 - 1) * 5;
                    uVar4 = local_2c + (local_30 - 1) * -5;
                    iVar13 = ((local_2a - ((int)uVar5 >> 0xf)) - (uint)(local_2c < uVar5)) +
                             (uint)(0xfffa < uVar4);
                    if (((int)local_54._2_2_ < iVar13) ||
                       (((int)local_54._2_2_ <= iVar13 && ((uint)local_54 < uVar4 + 5)))) {
                      for (local_26 = 0; local_26 < (int)local_30; local_26 = local_26 + 1) {
                        if (local_54._2_2_ == 0 && (uint)local_54 == 0) {
                          uVar5 = (local_30 - 1) * 5;
                          uVar4 = local_2c + (local_30 - 1) * -5;
                          uVar28 = FUN_1040_518a(uVar4 + 5,
                                                 ((local_2a - ((int)uVar5 >> 0xf)) -
                                                 (uint)(local_2c < uVar5)) + (uint)(0xfffa < uVar4),
                                                 local_30,(int)local_30 >> 0xf);
                          uVar26 = *(undefined4 *)
                                    ((local_26 + local_22) * 4 + (int)*(undefined4 *)(iVar10 + 0x74)
                                    );
                          uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                          iVar13 = (int)uVar26;
                        }
                        else {
                          iVar12 = (local_26 + local_22) * 4;
                          uVar26 = *(undefined4 *)(iVar12 + (int)*(undefined4 *)(iVar10 + 0x74));
                          uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                          uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
                          iVar15 = (int)*(undefined4 *)(iVar10 + 0x70);
                          uVar8 = (local_30 - 1) * 5;
                          uVar9 = local_2c + (local_30 - 1) * -5;
                          uVar6 = uVar9 - (uint)local_54;
                          iVar13 = (int)uVar26;
                          uVar5 = (uint)local_54;
                          uVar4 = local_54._2_2_;
                          lVar27 = FUN_1040_5224(uVar6 + 5,
                                                 ((((local_2a - ((int)uVar8 >> 0xf)) -
                                                   (uint)(local_2c < uVar8)) - local_54._2_2_) -
                                                 (uint)(uVar9 < (uint)local_54)) +
                                                 (uint)(0xfffa < uVar6),*(uint *)(iVar12 + iVar15),
                                                 *(int *)(iVar12 + iVar15 + 2));
                          uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar5,
                                                 uVar4);
                          uVar28 = CONCAT22((int)((ulong)uVar26 >> 0x10) +
                                            *(int *)(iVar15 + iVar12 + 2) +
                                            (uint)CARRY2((uint)uVar26,*(uint *)(iVar15 + iVar12)),
                                            (uint)uVar26 + *(uint *)(iVar15 + iVar12));
                        }
                        uVar26 = *(undefined4 *)(iVar13 + local_24 * 4);
                        uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                        iVar13 = (int)uVar26;
                        *(undefined2 *)(iVar13 + 100) = (int)uVar28;
                        *(undefined2 *)(iVar13 + 0x66) = (int)((ulong)uVar28 >> 0x10);
                      }
                    }
                    else {
                      for (local_26 = 0; local_26 < (int)local_30; local_26 = local_26 + 1) {
                        iVar12 = (local_26 + local_22) * 4;
                        uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
                        iVar15 = (int)*(undefined4 *)(iVar10 + 0x70);
                        iVar13 = *(int *)(iVar12 + iVar15 + 2);
                        if ((iVar13 < local_2a) ||
                           ((iVar13 <= local_2a && (*(uint *)(iVar12 + iVar15) <= local_2c)))) {
                          iVar13 = (local_26 + local_22) * 4;
                          uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
                          iVar15 = (int)*(undefined4 *)(iVar10 + 0x70);
                          uVar20 = *(undefined2 *)(iVar13 + iVar15 + 2);
                          uVar26 = *(undefined4 *)(iVar13 + (int)*(undefined4 *)(iVar10 + 0x74));
                          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                          uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
                          iVar12 = (int)uVar26;
                          *(undefined2 *)(iVar12 + 100) = *(undefined2 *)(iVar13 + iVar15);
                          *(undefined2 *)(iVar12 + 0x66) = uVar20;
                          uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
                          iVar12 = (int)*(undefined4 *)(iVar10 + 0x70);
                          uVar5 = *(uint *)(iVar13 + iVar12);
                          bVar25 = local_2c < uVar5;
                          local_2c = local_2c - uVar5;
                          local_2a = (local_2a - *(int *)(iVar13 + iVar12 + 2)) - (uint)bVar25;
                        }
                        else {
                          uVar26 = *(undefined4 *)(iVar12 + (int)*(undefined4 *)(iVar10 + 0x74));
                          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                          uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                          iVar13 = (int)uVar26;
                          *(uint *)(iVar13 + 100) = local_2c;
                          *(int *)(iVar13 + 0x66) = (int)local_2c >> 0xf;
                          local_2a = 0;
                          local_2c = 0;
                        }
                      }
                    }
                  }
                }
              }
              local_60 = (uint *)CONCAT22((int)((ulong)local_16 >> 0x10),(uint *)local_16 + local_24
                                         );
              iVar13 = local_22 * 4;
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar13);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar5 = *(uint *)((int)uVar26 + 0x62);
              if ((int)uVar5 < (int)*local_60) {
                uVar5 = *local_60;
              }
              *local_60 = uVar5;
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar13);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar12 = (int)uVar26;
              uVar5 = *(uint *)(iVar12 + 100);
              iVar12 = *(int *)(iVar12 + 0x66);
              uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
              iVar16 = (int)*(undefined4 *)(iVar10 + 0x70);
              iVar15 = *(int *)(iVar16 + iVar13 + 2);
              if ((iVar12 <= iVar15) && ((iVar12 < iVar15 || (uVar5 < *(uint *)(iVar16 + iVar13)))))
              {
                iVar12 = *(int *)(iVar16 + iVar13 + 2);
                uVar5 = *(uint *)(iVar16 + iVar13);
              }
              *(uint *)(iVar16 + iVar13) = uVar5;
              *(int *)(iVar16 + iVar13 + 2) = iVar12;
            }
          }
          *(undefined2 *)(iVar10 + 0x66) = 0;
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 100); local_22 = local_22 + 1) {
            local_60 = (uint *)CONCAT22((int)((ulong)*(undefined4 *)(iVar10 + 0x6c) >> 0x10),
                                        (uint *)((int)*(undefined4 *)(iVar10 + 0x6c) + local_22 * 2)
                                       );
            if ((int)((uint *)local_16)[local_22] < (int)*local_60) {
              *local_60 = ((uint *)local_16)[local_22];
            }
            *(int *)(iVar10 + 0x66) =
                 *(int *)(iVar10 + 0x66) +
                 *(int *)((int)*(undefined4 *)(iVar10 + 0x6c) + local_22 * 2);
          }
          *(undefined2 *)(iVar10 + 0x6a) = 0;
          *(undefined2 *)(iVar10 + 0x68) = 0;
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
            iVar11 = (int)*(undefined4 *)(iVar10 + 0x70);
            uVar4 = *(uint *)(iVar11 + local_22 * 4);
            iVar11 = *(int *)(iVar11 + local_22 * 4 + 2);
            puVar1 = (uint *)(iVar10 + 0x68);
            uVar5 = *puVar1;
            *puVar1 = *puVar1 + uVar4;
            *(int *)(iVar10 + 0x6a) = *(int *)(iVar10 + 0x6a) + iVar11 + (uint)CARRY2(uVar5,uVar4);
          }
        }
        else {
          *(int *)(iVar10 + 0x66) = local_4;
          *(uint *)(iVar10 + 0x68) = local_e;
          *(int *)(iVar10 + 0x6a) = local_c;
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 100); local_22 = local_22 + 1) {
            *(uint *)((int)*(undefined4 *)(iVar10 + 0x6c) + local_22 * 2) =
                 ((uint *)local_12)[local_22];
          }
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            uVar5 = puVar14[local_22 * 2 + 1];
            uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
            iVar11 = (int)*(undefined4 *)(iVar10 + 0x70);
            *(uint *)(iVar11 + local_22 * 4) = puVar14[local_22 * 2];
            *(uint *)(iVar11 + local_22 * 4 + 2) = uVar5;
          }
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar19 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar11 = (int)uVar26;
              *(undefined2 *)(iVar11 + 0x62) = *(undefined2 *)(iVar11 + 0x68);
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar11 = (int)uVar26;
              uVar19 = *(undefined2 *)(iVar11 + 0x6c);
              *(undefined2 *)(iVar11 + 100) = *(undefined2 *)(iVar11 + 0x6a);
              *(undefined2 *)(iVar11 + 0x66) = uVar19;
            }
          }
        }
      }
      else {
        *(int *)(iVar10 + 0x66) = local_6;
        *(uint *)(iVar10 + 0x68) = local_a;
        *(int *)(iVar10 + 0x6a) = local_8;
        for (local_22 = 0; local_22 < *(int *)(iVar10 + 100); local_22 = local_22 + 1) {
          *(uint *)((int)*(undefined4 *)(iVar10 + 0x6c) + local_22 * 2) =
               ((uint *)local_16)[local_22];
        }
        for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
          uVar5 = puVar3[local_22 * 2 + 1];
          uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
          iVar11 = (int)*(undefined4 *)(iVar10 + 0x70);
          *(uint *)(iVar11 + local_22 * 4) = puVar3[local_22 * 2];
          *(uint *)(iVar11 + local_22 * 4 + 2) = uVar5;
        }
      }
    }
    else {
      *(int *)(iVar10 + 0x66) = local_20;
      if (local_20 < local_6) {
        if (local_4 < local_20) {
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 100); local_22 = local_22 + 1) {
            iVar13 = local_22 * 2;
            uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x5e) >> 0x10);
            iVar12 = (int)*(undefined4 *)(iVar10 + 0x5e);
            if (*(int *)(iVar12 + iVar13) < 1) {
LAB_1020_3ed5:
              uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x5e) >> 0x10);
              iVar12 = (int)*(undefined4 *)(iVar10 + 0x5e);
              iVar13 = local_22 * 2;
              if (*(int *)(iVar12 + iVar13) < 0) {
                lVar27 = (long)-*(int *)(iVar12 + iVar13) * (long)local_20;
                uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),100,0);
                *(undefined2 *)((int)*(undefined4 *)(iVar10 + 0x6c) + iVar13) = (int)uVar26;
              }
              else {
                uVar8 = local_6 - local_4;
                uVar9 = (int)uVar8 >> 0xf;
                iVar13 = local_22 * 2;
                uVar5 = ((uint *)local_12)[local_22];
                uVar4 = ((uint *)local_16)[local_22];
                lVar27 = FUN_1040_5224(uVar4 - uVar5,
                                       (((int)uVar4 >> 0xf) - ((int)uVar5 >> 0xf)) -
                                       (uint)(uVar4 < uVar5),local_20 - local_4,
                                       local_20 - local_4 >> 0xf);
                uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar8,uVar9);
                *(int *)((int)*(undefined4 *)(iVar10 + 0x6c) + iVar13) = uVar5 + (int)uVar26;
              }
            }
            else {
              uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x6c) >> 0x10);
              iVar15 = (int)*(undefined4 *)(iVar10 + 0x6c);
              if (*(int *)(iVar12 + iVar13) < *(int *)(iVar15 + iVar13)) goto LAB_1020_3ed5;
              *(undefined2 *)(iVar15 + iVar13) = *(undefined2 *)(iVar12 + iVar13);
            }
          }
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
            iVar13 = (int)*(undefined4 *)(iVar10 + 0x70);
            *(undefined2 *)(iVar13 + local_22 * 4 + 2) = 0;
            *(undefined2 *)(iVar13 + local_22 * 4) = 0;
            for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar13 = (int)uVar26;
              *(undefined2 *)(iVar13 + 0x66) = 0;
              *(undefined2 *)(iVar13 + 100) = 0;
            }
          }
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar13 = (int)uVar26;
              if ((((0 < *(int *)(iVar13 + 0x5e)) && (0 < *(int *)(iVar13 + 0x60))) &&
                  (*(int *)(iVar13 + 0x56) != 0 || *(int *)(iVar13 + 0x54) != 0)) &&
                 (uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar13 + 0x54) >> 0x10),
                 iVar12 = (int)*(undefined4 *)(iVar13 + 0x54),
                 *(int *)(iVar12 + 6) != 0 || *(int *)(iVar12 + 4) != 0)) {
                if (local_24 + *(int *)(iVar13 + 0x60) + -1 < *(int *)(iVar10 + 100)) {
                  iVar13 = *(int *)(iVar13 + 0x60);
                }
                else {
                  iVar13 = *(int *)(iVar10 + 100) - local_24;
                }
                uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                local_30 = *(int *)((int)uVar26 + 0x5e);
                if (*(int *)(iVar10 + 0x62) <= (int)(local_30 + local_22 + -1)) {
                  local_30 = *(int *)(iVar10 + 0x62) - local_22;
                }
                if (((int)local_30 < 2) || (iVar13 < 2)) {
                  iVar12 = local_22 * 4;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
                  iVar15 = local_24 * 4;
                  puVar2 = (undefined2 *)
                           ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar15) + 0x70);
                  (*(code *)*puVar2)();
                  uVar20 = *(undefined2 *)(iVar11 + 0x25a);
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
                  uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
                  *(undefined2 *)(iVar11 + 0x25a) = *(undefined2 *)((int)uVar26 + 0x58);
                  uVar22 = *(undefined2 *)(iVar11 + 0x254);
                  *(undefined2 *)(iVar11 + 0x254) = 1;
                  iVar12 = 0;
                  for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                    iVar12 = iVar12 + *(int *)((local_26 + local_24) * 2 +
                                              (int)*(undefined4 *)(iVar10 + 0x6c));
                  }
                  iVar16 = local_22 * 4;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
                  iVar17 = local_24 * 4;
                  uVar26 = *(undefined4 *)((int)uVar26 + iVar17);
                  uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
                  iVar15 = (int)uVar26;
                  FUN_1000_a3a4(param_6,(uint *)CONCAT22(unaff_SS,&local_2c),
                                (uint *)CONCAT22(unaff_SS,&local_28),0,iVar12 + (iVar13 + -1) * 5,
                                CONCAT22(*(undefined2 *)(iVar15 + 0x56),
                                         *(undefined2 *)(iVar15 + 0x54)),
                                (undefined4 *)CONCAT22(param_5,param_4));
                  *(undefined2 *)(iVar11 + 0x254) = uVar22;
                  *(undefined2 *)(iVar11 + 0x25a) = uVar20;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
                  puVar2 = (undefined2 *)
                           ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar17) + 0x74);
                  (*(code *)*puVar2)();
                  if (iVar13 == 1) {
                    uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
                    uVar26 = *(undefined4 *)((int)uVar26 + iVar17);
                    *(int *)((int)uVar26 + 0x62) = local_28 + 5;
                  }
                  if (local_30 == 1) {
                    uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                    uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                    uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                    iVar13 = (int)uVar26;
                    *(int *)(iVar13 + 100) = local_2c + 5;
                    *(int *)(iVar13 + 0x66) = local_2a + (uint)(0xfffa < local_2c);
                  }
                }
              }
              iVar16 = local_22 * 4;
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar13 = (int)uVar26;
              uVar5 = *(uint *)(iVar13 + 100);
              iVar13 = *(int *)(iVar13 + 0x66);
              uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
              iVar15 = (int)*(undefined4 *)(iVar10 + 0x70);
              iVar12 = *(int *)(iVar15 + iVar16 + 2);
              if ((iVar13 <= iVar12) && ((iVar13 < iVar12 || (uVar5 < *(uint *)(iVar15 + iVar16)))))
              {
                iVar13 = *(int *)(iVar15 + iVar16 + 2);
                uVar5 = *(uint *)(iVar15 + iVar16);
              }
              *(uint *)(iVar15 + iVar16) = uVar5;
              *(int *)(iVar15 + iVar16 + 2) = iVar13;
            }
          }
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar13 = (int)uVar26;
              if ((((0 < *(int *)(iVar13 + 0x5e)) && (0 < *(int *)(iVar13 + 0x60))) &&
                  (*(int *)(iVar13 + 0x56) != 0 || *(int *)(iVar13 + 0x54) != 0)) &&
                 (uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar13 + 0x54) >> 0x10),
                 iVar12 = (int)*(undefined4 *)(iVar13 + 0x54),
                 *(int *)(iVar12 + 6) != 0 || *(int *)(iVar12 + 4) != 0)) {
                if (local_24 + *(int *)(iVar13 + 0x60) + -1 < *(int *)(iVar10 + 100)) {
                  iVar13 = *(int *)(iVar13 + 0x60);
                }
                else {
                  iVar13 = *(int *)(iVar10 + 100) - local_24;
                }
                uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                local_30 = *(uint *)((int)uVar26 + 0x5e);
                if (*(int *)(iVar10 + 0x62) <= (int)(local_30 + local_22 + -1)) {
                  local_30 = *(int *)(iVar10 + 0x62) - local_22;
                }
                if ((1 < iVar13) || (1 < (int)local_30)) {
                  iVar12 = local_22 * 4;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
                  iVar15 = local_24 * 4;
                  puVar2 = (undefined2 *)
                           ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar15) + 0x70);
                  (*(code *)*puVar2)();
                  uVar20 = *(undefined2 *)(iVar11 + 0x25a);
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar12);
                  uVar26 = *(undefined4 *)((int)uVar26 + iVar15);
                  *(undefined2 *)(iVar11 + 0x25a) = *(undefined2 *)((int)uVar26 + 0x58);
                  uVar22 = *(undefined2 *)(iVar11 + 0x254);
                  *(undefined2 *)(iVar11 + 0x254) = 1;
                  iVar12 = 0;
                  for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                    iVar12 = iVar12 + *(int *)((local_26 + local_24) * 2 +
                                              (int)*(undefined4 *)(iVar10 + 0x6c));
                  }
                  iVar16 = local_22 * 4;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
                  iVar17 = local_24 * 4;
                  uVar26 = *(undefined4 *)((int)uVar26 + iVar17);
                  uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
                  iVar15 = (int)uVar26;
                  FUN_1000_a3a4(param_6,(uint *)CONCAT22(unaff_SS,&local_2c),
                                (uint *)CONCAT22(unaff_SS,&local_28),0,iVar12 + (iVar13 + -1) * 5,
                                CONCAT22(*(undefined2 *)(iVar15 + 0x56),
                                         *(undefined2 *)(iVar15 + 0x54)),
                                (undefined4 *)CONCAT22(param_5,param_4));
                  *(undefined2 *)(iVar11 + 0x254) = uVar22;
                  *(undefined2 *)(iVar11 + 0x25a) = uVar20;
                  uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
                  puVar2 = (undefined2 *)
                           ((int)*(undefined4 *)*(undefined4 *)((int)uVar26 + iVar17) + 0x74);
                  (*(code *)*puVar2)();
                  if (1 < iVar13) {
                    local_54._0_2_ = 0;
                    local_54._2_2_ = 0;
                    for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                      uVar5 = *(uint *)((local_26 + local_24) * 2 +
                                       (int)*(undefined4 *)(iVar10 + 0x6c));
                      bVar25 = CARRY2((uint)local_54,uVar5);
                      local_54._0_2_ = (uint)local_54 + uVar5;
                      local_54._2_2_ = local_54._2_2_ + ((int)uVar5 >> 0xf) + (uint)bVar25;
                    }
                    uVar5 = (iVar13 + -1) * 5;
                    uVar4 = local_28 + (iVar13 + -1) * -5;
                    iVar12 = ((((int)local_28 >> 0xf) - ((int)uVar5 >> 0xf)) -
                             (uint)(local_28 < uVar5)) + (uint)(0xfffa < uVar4);
                    if (((int)local_54._2_2_ < iVar12) ||
                       (((int)local_54._2_2_ <= iVar12 && ((uint)local_54 < uVar4 + 5)))) {
                      local_50 = 0;
                      iStack_4e = 0;
                      for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                        uVar5 = ((uint *)local_16)[local_26 + local_24];
                        bVar25 = CARRY2(local_50,uVar5);
                        local_50 = local_50 + uVar5;
                        iStack_4e = iStack_4e + ((int)uVar5 >> 0xf) + (uint)bVar25;
                      }
                      uVar5 = (iVar13 + -1) * 5;
                      uVar4 = local_28 + (iVar13 + -1) * -5;
                      iVar12 = ((((int)local_28 >> 0xf) - ((int)uVar5 >> 0xf)) -
                               (uint)(local_28 < uVar5)) + (uint)(0xfffa < uVar4);
                      if ((iVar12 < iStack_4e) || ((iVar12 <= iStack_4e && (uVar4 + 5 < local_50))))
                      {
                        for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                          uVar8 = local_50 - (uint)local_54;
                          uVar9 = (iStack_4e - local_54._2_2_) - (uint)(local_50 < (uint)local_54);
                          uVar5 = (2 - iVar13) * 5 + local_28;
                          iVar12 = local_26 + local_24;
                          uVar26 = *(undefined4 *)
                                    ((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                          uVar26 = *(undefined4 *)((int)uVar26 + iVar12 * 4);
                          uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x6c) >> 0x10);
                          iVar15 = (int)*(undefined4 *)(iVar10 + 0x6c);
                          uVar4 = ((uint *)local_16)[iVar12] - *(int *)(iVar12 * 2 + iVar15);
                          local_4c = (uint *)CONCAT22((int)((ulong)uVar26 >> 0x10),
                                                      (int *)((int)uVar26 + 0x62));
                          lVar27 = FUN_1040_5224(uVar4,(int)uVar4 >> 0xf,uVar5 - (uint)local_54,
                                                 (((int)uVar5 >> 0xf) - local_54._2_2_) -
                                                 (uint)(uVar5 < (uint)local_54));
                          uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar8,
                                                 uVar9);
                          *local_4c = (int)uVar26 + *(int *)(iVar15 + iVar12 * 2);
                        }
                      }
                      else {
                        for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                          if (local_54._2_2_ == 0 && (uint)local_54 == 0) {
                            uVar26 = *(undefined4 *)
                                      ((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                            uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                            *(int *)((int)uVar26 + 0x62) =
                                 (int)((2 - iVar13) * 5 + local_28) / iVar13;
                          }
                          else {
                            uVar9 = (2 - iVar13) * 5 + local_28;
                            uVar26 = *(undefined4 *)
                                      ((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
                            uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                            uVar5 = *(uint *)((local_26 + local_24) * 2 +
                                             (int)*(undefined4 *)(iVar10 + 0x6c));
                            uVar4 = (uint)local_54;
                            uVar8 = local_54._2_2_;
                            lVar27 = FUN_1040_5224(uVar5,(int)uVar5 >> 0xf,uVar9 - (uint)local_54,
                                                   (((int)uVar9 >> 0xf) - local_54._2_2_) -
                                                   (uint)(uVar9 < (uint)local_54));
                            uVar28 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar4,
                                                   uVar8);
                            *(int *)((int)uVar26 + 0x62) = (int)uVar28 + uVar5;
                          }
                        }
                      }
                    }
                    else {
                      for (local_26 = 0; local_26 < iVar13; local_26 = local_26 + 1) {
                        uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4)
                        ;
                        uVar26 = *(undefined4 *)((int)uVar26 + (local_26 + local_24) * 4);
                        *(undefined2 *)((int)uVar26 + 0x62) =
                             *(undefined2 *)
                              ((local_26 + local_24) * 2 + (int)*(undefined4 *)(iVar10 + 0x6c));
                      }
                    }
                  }
                  if (1 < (int)local_30) {
                    local_54._0_2_ = 0;
                    local_54._2_2_ = 0;
                    for (local_26 = 0; local_26 < (int)local_30; local_26 = local_26 + 1) {
                      iVar13 = (local_26 + local_22) * 4;
                      uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
                      iVar12 = (int)*(undefined4 *)(iVar10 + 0x70);
                      uVar5 = *(uint *)(iVar13 + iVar12);
                      bVar25 = CARRY2((uint)local_54,uVar5);
                      local_54._0_2_ = (uint)local_54 + uVar5;
                      local_54._2_2_ = local_54._2_2_ + *(int *)(iVar13 + iVar12 + 2) + (uint)bVar25
                      ;
                    }
                    uVar5 = (local_30 - 1) * 5;
                    uVar4 = local_2c + (local_30 - 1) * -5;
                    iVar13 = ((local_2a - ((int)uVar5 >> 0xf)) - (uint)(local_2c < uVar5)) +
                             (uint)(0xfffa < uVar4);
                    if (((int)local_54._2_2_ < iVar13) ||
                       (((int)local_54._2_2_ <= iVar13 && ((uint)local_54 < uVar4 + 5)))) {
                      for (local_26 = 0; local_26 < (int)local_30; local_26 = local_26 + 1) {
                        if (local_54._2_2_ == 0 && (uint)local_54 == 0) {
                          uVar5 = (local_30 - 1) * 5;
                          uVar4 = local_2c + (local_30 - 1) * -5;
                          uVar28 = FUN_1040_518a(uVar4 + 5,
                                                 ((local_2a - ((int)uVar5 >> 0xf)) -
                                                 (uint)(local_2c < uVar5)) + (uint)(0xfffa < uVar4),
                                                 local_30,(int)local_30 >> 0xf);
                          uVar26 = *(undefined4 *)
                                    ((local_26 + local_22) * 4 + (int)*(undefined4 *)(iVar10 + 0x74)
                                    );
                          uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                          iVar13 = (int)uVar26;
                        }
                        else {
                          iVar12 = (local_26 + local_22) * 4;
                          uVar26 = *(undefined4 *)(iVar12 + (int)*(undefined4 *)(iVar10 + 0x74));
                          uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                          uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
                          iVar15 = (int)*(undefined4 *)(iVar10 + 0x70);
                          uVar8 = (local_30 - 1) * 5;
                          uVar9 = local_2c + (local_30 - 1) * -5;
                          uVar6 = uVar9 - (uint)local_54;
                          iVar13 = (int)uVar26;
                          uVar5 = (uint)local_54;
                          uVar4 = local_54._2_2_;
                          lVar27 = FUN_1040_5224(uVar6 + 5,
                                                 ((((local_2a - ((int)uVar8 >> 0xf)) -
                                                   (uint)(local_2c < uVar8)) - local_54._2_2_) -
                                                 (uint)(uVar9 < (uint)local_54)) +
                                                 (uint)(0xfffa < uVar6),*(uint *)(iVar12 + iVar15),
                                                 *(int *)(iVar12 + iVar15 + 2));
                          uVar26 = FUN_1040_518a((uint)lVar27,(uint)((ulong)lVar27 >> 0x10),uVar5,
                                                 uVar4);
                          uVar28 = CONCAT22((int)((ulong)uVar26 >> 0x10) +
                                            *(int *)(iVar15 + iVar12 + 2) +
                                            (uint)CARRY2((uint)uVar26,*(uint *)(iVar15 + iVar12)),
                                            (uint)uVar26 + *(uint *)(iVar15 + iVar12));
                        }
                        uVar26 = *(undefined4 *)(iVar13 + local_24 * 4);
                        uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                        iVar13 = (int)uVar26;
                        *(undefined2 *)(iVar13 + 100) = (int)uVar28;
                        *(undefined2 *)(iVar13 + 0x66) = (int)((ulong)uVar28 >> 0x10);
                      }
                    }
                    else {
                      for (local_26 = 0; local_26 < (int)local_30; local_26 = local_26 + 1) {
                        iVar12 = (local_26 + local_22) * 4;
                        uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
                        iVar15 = (int)*(undefined4 *)(iVar10 + 0x70);
                        iVar13 = *(int *)(iVar12 + iVar15 + 2);
                        if ((iVar13 < local_2a) ||
                           ((iVar13 <= local_2a && (*(uint *)(iVar12 + iVar15) <= local_2c)))) {
                          iVar13 = (local_26 + local_22) * 4;
                          uVar22 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
                          iVar15 = (int)*(undefined4 *)(iVar10 + 0x70);
                          uVar20 = *(undefined2 *)(iVar13 + iVar15 + 2);
                          uVar26 = *(undefined4 *)(iVar13 + (int)*(undefined4 *)(iVar10 + 0x74));
                          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                          uVar21 = (undefined2)((ulong)uVar26 >> 0x10);
                          iVar12 = (int)uVar26;
                          *(undefined2 *)(iVar12 + 100) = *(undefined2 *)(iVar13 + iVar15);
                          *(undefined2 *)(iVar12 + 0x66) = uVar20;
                          uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
                          iVar12 = (int)*(undefined4 *)(iVar10 + 0x70);
                          uVar5 = *(uint *)(iVar13 + iVar12);
                          bVar25 = local_2c < uVar5;
                          local_2c = local_2c - uVar5;
                          local_2a = (local_2a - *(int *)(iVar13 + iVar12 + 2)) - (uint)bVar25;
                        }
                        else {
                          uVar26 = *(undefined4 *)(iVar12 + (int)*(undefined4 *)(iVar10 + 0x74));
                          uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
                          uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
                          iVar13 = (int)uVar26;
                          *(uint *)(iVar13 + 100) = local_2c;
                          *(int *)(iVar13 + 0x66) = (int)local_2c >> 0xf;
                          local_2a = 0;
                          local_2c = 0;
                        }
                      }
                    }
                  }
                }
              }
              iVar16 = local_22 * 4;
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + iVar16);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar13 = (int)uVar26;
              uVar5 = *(uint *)(iVar13 + 100);
              iVar13 = *(int *)(iVar13 + 0x66);
              uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
              iVar15 = (int)*(undefined4 *)(iVar10 + 0x70);
              iVar12 = *(int *)(iVar15 + iVar16 + 2);
              if ((iVar13 <= iVar12) && ((iVar13 < iVar12 || (uVar5 < *(uint *)(iVar15 + iVar16)))))
              {
                iVar13 = *(int *)(iVar15 + iVar16 + 2);
                uVar5 = *(uint *)(iVar15 + iVar16);
              }
              *(uint *)(iVar15 + iVar16) = uVar5;
              *(int *)(iVar15 + iVar16 + 2) = iVar13;
            }
          }
          *(undefined2 *)(iVar10 + 0x6a) = 0;
          *(undefined2 *)(iVar10 + 0x68) = 0;
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
            iVar11 = (int)*(undefined4 *)(iVar10 + 0x70);
            uVar4 = *(uint *)(iVar11 + local_22 * 4);
            iVar11 = *(int *)(iVar11 + local_22 * 4 + 2);
            puVar1 = (uint *)(iVar10 + 0x68);
            uVar5 = *puVar1;
            *puVar1 = *puVar1 + uVar4;
            *(int *)(iVar10 + 0x6a) = *(int *)(iVar10 + 0x6a) + iVar11 + (uint)CARRY2(uVar5,uVar4);
          }
        }
        else {
          *(int *)(iVar10 + 0x66) = local_4;
          *(uint *)(iVar10 + 0x68) = local_e;
          *(int *)(iVar10 + 0x6a) = local_c;
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 100); local_22 = local_22 + 1) {
            *(uint *)((int)*(undefined4 *)(iVar10 + 0x6c) + local_22 * 2) =
                 ((uint *)local_12)[local_22];
          }
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            uVar5 = puVar14[local_22 * 2 + 1];
            uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
            iVar11 = (int)*(undefined4 *)(iVar10 + 0x70);
            *(uint *)(iVar11 + local_22 * 4) = puVar14[local_22 * 2];
            *(uint *)(iVar11 + local_22 * 4 + 2) = uVar5;
          }
          for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
            for (local_24 = 0; local_24 < *(int *)(iVar10 + 100); local_24 = local_24 + 1) {
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar19 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar11 = (int)uVar26;
              *(undefined2 *)(iVar11 + 0x62) = *(undefined2 *)(iVar11 + 0x68);
              uVar26 = *(undefined4 *)((int)*(undefined4 *)(iVar10 + 0x74) + local_22 * 4);
              uVar26 = *(undefined4 *)((int)uVar26 + local_24 * 4);
              uVar20 = (undefined2)((ulong)uVar26 >> 0x10);
              iVar11 = (int)uVar26;
              uVar19 = *(undefined2 *)(iVar11 + 0x6c);
              *(undefined2 *)(iVar11 + 100) = *(undefined2 *)(iVar11 + 0x6a);
              *(undefined2 *)(iVar11 + 0x66) = uVar19;
            }
          }
        }
      }
      else {
        *(uint *)(iVar10 + 0x68) = local_a;
        *(int *)(iVar10 + 0x6a) = local_8;
        for (local_22 = 0; local_22 < *(int *)(iVar10 + 100); local_22 = local_22 + 1) {
          iVar11 = local_22 * 2;
          uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x5e) >> 0x10);
          iVar13 = (int)*(undefined4 *)(iVar10 + 0x5e);
          if (*(int *)(iVar13 + iVar11) < 1) {
LAB_1020_3d0b:
            uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x5e) >> 0x10);
            iVar11 = (int)*(undefined4 *)(iVar10 + 0x5e);
            if (*(int *)(iVar11 + local_22 * 2) < 0) {
              iVar11 = (*(int *)(iVar11 + local_22 * 2) * local_20) / -100;
              uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x6c) >> 0x10);
              iVar13 = (int)*(undefined4 *)(iVar10 + 0x6c);
            }
            else {
              uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x6c) >> 0x10);
              iVar13 = (int)*(undefined4 *)(iVar10 + 0x6c);
              iVar11 = (local_20 - local_6) / *(int *)(iVar10 + 100) + ((uint *)local_16)[local_22];
            }
            *(int *)(iVar13 + local_22 * 2) = iVar11;
          }
          else {
            uVar21 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x6c) >> 0x10);
            iVar12 = (int)*(undefined4 *)(iVar10 + 0x6c);
            if (*(int *)(iVar13 + iVar11) < *(int *)(iVar12 + iVar11)) goto LAB_1020_3d0b;
            *(undefined2 *)(iVar12 + iVar11) = *(undefined2 *)(iVar13 + iVar11);
          }
        }
        for (local_22 = 0; local_22 < *(int *)(iVar10 + 0x62); local_22 = local_22 + 1) {
          uVar5 = puVar3[local_22 * 2 + 1];
          uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar10 + 0x70) >> 0x10);
          iVar11 = (int)*(undefined4 *)(iVar10 + 0x70);
          *(uint *)(iVar11 + local_22 * 4) = puVar3[local_22 * 2];
          *(uint *)(iVar11 + local_22 * 4 + 2) = uVar5;
        }
      }
    }
  }
  if (local_12._2_2_ != 0 || (uint *)local_12 != (uint *)0x0) {
    FUN_1040_2858(local_12);
  }
  if (local_16._2_2_ != 0 || (uint *)local_16 != (uint *)0x0) {
    FUN_1040_2858(local_16);
  }
  if (local_1a._2_2_ != 0 || (uint *)local_1a != (uint *)0x0) {
    FUN_1040_2858(local_1a);
  }
  if (local_1e._2_2_ != 0 || (uint *)local_1e != (uint *)0x0) {
    FUN_1040_2858(local_1e);
  }
  uVar4 = *(int *)(iVar10 + 0x5a) * 2;
  puVar1 = (uint *)(iVar10 + 0x68);
  uVar5 = *puVar1;
  *puVar1 = *puVar1 + uVar4;
  *(int *)(iVar10 + 0x6a) =
       *(int *)(iVar10 + 0x6a) + ((int)uVar4 >> 0xf) + (uint)CARRY2(uVar5,uVar4);
  *(int *)(iVar10 + 0x66) = *(int *)(iVar10 + 0x66) + *(int *)(iVar10 + 0x5a) * 2;
  return;
}


