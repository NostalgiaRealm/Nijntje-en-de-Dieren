
/* ==== FUN_1008_13aa @ 1008:13aa ==== 
 * signature: undefined2 __cdecl16far FUN_1008_13aa(undefined4 param_1, undefined4 param_2)
 * body: 1008:13aa-1008:1b7a
 */

undefined2 __cdecl16far FUN_1008_13aa(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  uint *puVar10;
  int *piVar11;
  int *piVar12;
  undefined2 uVar13;
  char *unaff_CS;
  undefined2 unaff_SS;
  bool bVar14;
  undefined4 uVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  undefined2 local_e6;
  int local_e4;
  int local_e2;
  int local_d6;
  int local_d4;
  int local_c6;
  uint local_66;
  undefined2 local_64;
  undefined2 uStack_62;
  code *local_60;
  code *local_5e;
  int local_5c;
  int local_5a;
  undefined2 uStack_58;
  uint local_56;
  int local_54;
  undefined4 local_52;
  int local_4e;
  uint local_4c;
  int local_4a;
  int local_48;
  int local_46;
  int *local_44;
  undefined2 uStack_42;
  int local_40;
  int local_3e;
  int *local_3c;
  undefined2 uStack_3a;
  int local_38;
  undefined2 uStack_36;
  uint local_34;
  uint local_32;
  uint local_30;
  uint local_2e;
  uint local_2c;
  uint local_2a;
  uint local_28;
  uint local_26;
  uint local_24;
  uint local_22;
  uint local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  uint local_18;
  undefined4 local_16;
  int local_12;
  int local_10;
  uint local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  _local_64 = CONCAT22(*(undefined2 *)((int)param_1 + 0x126),*(undefined2 *)((int)param_1 + 0x124));
  local_66 = *(int *)((int)param_1 + 0xe0) - 1;
  while (((uVar15 = CONCAT22(local_52._2_2_,(int)local_52),
          *(int *)((int)param_1 + 0x54) <= *(int *)((int)param_1 + 0x58) &&
          (*(int *)((int)*(undefined4 *)((int)param_1 + 300) + 0x12) == 0)) &&
         ((*(int *)((int)param_1 + 0x54) != *(int *)((int)param_1 + 0x58) ||
          (*(uint *)((int)param_1 + 0x56) <=
           (uint)(*(int *)((int)param_1 + 0x112) == 0) + *(int *)((int)param_1 + 0x5a)))))) {
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)((int)param_1 + 300);
    iVar3 = (*(code *)*puVar1)();
    if (iVar3 == 0) {
      return 0;
    }
  }
  local_5c = 0;
  iVar3 = *(int *)((int)param_1 + 0x92);
  uStack_36 = *(undefined2 *)((int)param_1 + 0x94);
  for (; local_5c < *(int *)((int)param_1 + 0x18); local_5c = local_5c + 1) {
    if (*(int *)(iVar3 + 0x18) != 0) {
      if (*(uint *)((int)param_1 + 0x5a) < local_66) {
        local_4c = *(uint *)(iVar3 + 6);
        local_54 = 0;
        local_6._2_2_ = local_4c * 2;
      }
      else {
        local_4c = *(uint *)(iVar3 + 0x10) % *(uint *)(iVar3 + 6);
        if (local_4c == 0) {
          local_4c = *(uint *)(iVar3 + 6);
        }
        local_54 = 1;
        local_6._2_2_ = local_4c;
      }
      bVar14 = *(int *)((int)param_1 + 0x5a) == 0;
      uVar13 = (undefined2)((ulong)_local_64 >> 0x10);
      local_52 = uVar15;
      if (bVar14) {
        puVar9 = (undefined2 *)((int)_local_64 + 0x42 + local_5c * 4);
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 4) + 0x20);
        uVar15 = (*(code *)*puVar1)(unaff_CS,param_1,*puVar9,puVar9[1],0,local_6._2_2_,0);
      }
      else {
        local_6._2_2_ = local_6._2_2_ + *(int *)(iVar3 + 6);
        puVar9 = (undefined2 *)((int)_local_64 + 0x42 + local_5c * 4);
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 4) + 0x20);
        uVar15 = (*(code *)*puVar1)(unaff_CS,param_1,*puVar9,puVar9[1],
                                    (*(int *)((int)param_1 + 0x5a) + -1) * *(int *)(iVar3 + 6),
                                    local_6._2_2_,0);
        uVar15 = CONCAT22((int)((ulong)uVar15 >> 0x10),(int)uVar15 + *(int *)(iVar3 + 6) * 4);
      }
      local_56 = (uint)bVar14;
      uVar13 = (undefined2)((ulong)_local_64 >> 0x10);
      _local_5a = CONCAT22(*(undefined2 *)((int)_local_64 + 0x6c),
                           *(int *)((int)_local_64 + 0x6a) + local_5c * 0xc);
      puVar2 = (uint *)*(undefined4 *)(iVar3 + 0x26);
      uVar13 = (undefined2)((ulong)puVar2 >> 0x10);
      puVar10 = (uint *)puVar2;
      local_20 = *puVar2;
      local_1e = 0;
      local_24 = puVar10[1];
      local_22 = 0;
      local_28 = puVar10[2];
      local_26 = 0;
      local_2c = puVar10[3];
      local_2a = 0;
      local_30 = puVar10[4];
      local_2e = 0;
      local_34 = puVar10[5];
      local_32 = 0;
      uVar13 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x138) >> 0x10);
      puVar9 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x138) + 4 + local_5c * 4);
      local_60 = (code *)*puVar9;
      local_5e = (code *)puVar9[1];
      uVar13 = (undefined2)((ulong)param_2 >> 0x10);
      piVar11 = (int *)((int)param_2 + local_5c * 4);
      local_40 = *piVar11;
      local_3e = piVar11[1];
      local_4e = 0;
      iVar18 = 0;
      local_38 = iVar3;
      while( true ) {
        local_52._2_2_ = (undefined2)((ulong)uVar15 >> 0x10);
        local_52._0_2_ = (int)uVar15;
        iVar3 = local_38;
        if ((int)local_4c <= iVar18) break;
        puVar9 = (undefined2 *)(iVar18 * 4 + (int)local_52);
        piVar11 = (int *)*puVar9;
        uVar13 = puVar9[1];
        if ((local_56 == 0) || (uVar8 = uVar13, piVar12 = piVar11, iVar18 != 0)) {
          iVar3 = iVar18 * 4 + (int)local_52;
          uVar8 = *(undefined2 *)(iVar3 + -2);
          piVar12 = (int *)*(undefined2 *)(iVar3 + -4);
        }
        local_16 = (int *)CONCAT22(uVar8,piVar12);
        if ((local_54 == 0) || (piVar12 = piVar11, uStack_3a = uVar13, local_4c - iVar18 != 1)) {
          iVar3 = iVar18 * 4 + (int)local_52;
          piVar12 = (int *)*(undefined2 *)(iVar3 + 4);
          uStack_3a = *(undefined2 *)(iVar3 + 6);
        }
        local_48 = *local_16;
        local_46 = *piVar11;
        local_4a = *piVar12;
        local_18 = *(int *)(local_38 + 0xe) - 1;
        local_10 = 0;
        _local_3c = (int *)CONCAT22(uStack_3a,piVar12);
        _local_44 = (int *)CONCAT22(uVar13,piVar11);
        local_4e = iVar18;
        local_1c = local_48;
        local_1a = local_4a;
        local_12 = local_46;
        for (local_e = 0; local_c = local_4a, local_a = local_46, local_8 = local_48,
            local_e <= local_18; local_e = local_e + 1) {
          unaff_CS = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7;
          local_52 = uVar15;
          FUN_1010_1f2c(local_44,uStack_42,&local_e6,unaff_SS,1);
          if (local_e < local_18) {
            local_48 = ((int *)local_16)[0x40];
            local_46 = ((int *)_local_44)[0x40];
            local_4a = ((int *)_local_3c)[0x40];
          }
          iVar3 = *(int *)((int)_local_5a + 2);
          if ((iVar3 != 0) && (local_e4 == 0)) {
            iVar18 = 0;
            uVar4 = 0x24;
            lVar16 = FUN_1000_0764(local_12 - local_46,local_12 - local_46 >> 0xf,local_20,local_1e)
            ;
            lVar16 = FUN_1000_0764((uint)lVar16,(int)((ulong)lVar16 >> 0x10),uVar4,iVar18);
            bVar7 = (byte)iVar3;
            local_6 = lVar16;
            if (lVar16 < 0) {
              uVar4 = local_22;
              uVar5 = FUN_1000_0836();
              uVar17 = local_22;
              uVar6 = FUN_1000_0836();
              uVar15 = FUN_1000_06ca(uVar6 - (uint)local_6,
                                     (uVar17 - local_6._2_2_) - (uint)(uVar6 < (uint)local_6),uVar5,
                                     uVar4);
              local_e4 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_e4)) {
                local_e4 = (1 << (bVar7 & 0x1f)) + -1;
              }
              local_e4 = -local_e4;
            }
            else {
              uVar4 = local_22;
              uVar5 = FUN_1000_0836();
              uVar17 = local_22;
              uVar13 = FUN_1000_0836();
              lVar16 = local_6 + CONCAT22(uVar17,uVar13);
              uVar15 = FUN_1000_06ca((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar5,uVar4);
              local_e4 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_e4)) {
                local_e4 = (1 << (bVar7 & 0x1f)) + -1;
              }
            }
            unaff_CS = (char *)0x1000;
          }
          iVar3 = *(int *)((int)_local_5a + 4);
          if ((iVar3 != 0) && (local_d6 == 0)) {
            iVar18 = 0;
            uVar4 = 0x24;
            lVar16 = FUN_1000_0764(local_8 - local_c,local_8 - local_c >> 0xf,local_20,local_1e);
            lVar16 = FUN_1000_0764((uint)lVar16,(int)((ulong)lVar16 >> 0x10),uVar4,iVar18);
            bVar7 = (byte)iVar3;
            local_6 = lVar16;
            if (lVar16 < 0) {
              uVar4 = local_26;
              uVar5 = FUN_1000_0836();
              uVar17 = local_26;
              uVar6 = FUN_1000_0836();
              uVar15 = FUN_1000_06ca(uVar6 - (uint)local_6,
                                     (uVar17 - local_6._2_2_) - (uint)(uVar6 < (uint)local_6),uVar5,
                                     uVar4);
              local_d6 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_d6)) {
                local_d6 = (1 << (bVar7 & 0x1f)) + -1;
              }
              local_d6 = -local_d6;
            }
            else {
              uVar4 = local_26;
              uVar5 = FUN_1000_0836();
              uVar17 = local_26;
              uVar13 = FUN_1000_0836();
              lVar16 = local_6 + CONCAT22(uVar17,uVar13);
              uVar15 = FUN_1000_06ca((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar5,uVar4);
              local_d6 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_d6)) {
                local_d6 = (1 << (bVar7 & 0x1f)) + -1;
              }
            }
            unaff_CS = (char *)0x1000;
          }
          iVar3 = *(int *)((int)_local_5a + 6);
          if ((iVar3 != 0) && (local_c6 == 0)) {
            iVar18 = 0;
            uVar17 = 9;
            uVar4 = local_c + local_a * -2 + local_8;
            lVar16 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,local_20,local_1e);
            lVar16 = FUN_1000_0764((uint)lVar16,(int)((ulong)lVar16 >> 0x10),uVar17,iVar18);
            bVar7 = (byte)iVar3;
            local_6 = lVar16;
            if (lVar16 < 0) {
              uVar4 = local_2a;
              uVar5 = FUN_1000_0836();
              uVar17 = local_2a;
              uVar6 = FUN_1000_0836();
              uVar15 = FUN_1000_06ca(uVar6 - (uint)local_6,
                                     (uVar17 - local_6._2_2_) - (uint)(uVar6 < (uint)local_6),uVar5,
                                     uVar4);
              local_c6 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_c6)) {
                local_c6 = (1 << (bVar7 & 0x1f)) + -1;
              }
              local_c6 = -local_c6;
            }
            else {
              uVar4 = local_2a;
              uVar5 = FUN_1000_0836();
              uVar17 = local_2a;
              uVar13 = FUN_1000_0836();
              lVar16 = local_6 + CONCAT22(uVar17,uVar13);
              uVar15 = FUN_1000_06ca((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar5,uVar4);
              local_c6 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_c6)) {
                local_c6 = (1 << (bVar7 & 0x1f)) + -1;
              }
            }
            unaff_CS = (char *)0x1000;
          }
          iVar3 = *(int *)((int)_local_5a + 8);
          if ((iVar3 != 0) && (local_d4 == 0)) {
            iVar18 = 0;
            uVar17 = 5;
            uVar4 = ((local_4a - local_1a) - local_48) + local_1c;
            lVar16 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,local_20,local_1e);
            lVar16 = FUN_1000_0764((uint)lVar16,(int)((ulong)lVar16 >> 0x10),uVar17,iVar18);
            bVar7 = (byte)iVar3;
            local_6 = lVar16;
            if (lVar16 < 0) {
              uVar4 = local_2e;
              uVar5 = FUN_1000_0836();
              uVar17 = local_2e;
              uVar6 = FUN_1000_0836();
              uVar15 = FUN_1000_06ca(uVar6 - (uint)local_6,
                                     (uVar17 - local_6._2_2_) - (uint)(uVar6 < (uint)local_6),uVar5,
                                     uVar4);
              local_d4 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_d4)) {
                local_d4 = (1 << (bVar7 & 0x1f)) + -1;
              }
              local_d4 = -local_d4;
            }
            else {
              uVar4 = local_2e;
              uVar5 = FUN_1000_0836();
              uVar17 = local_2e;
              uVar13 = FUN_1000_0836();
              lVar16 = local_6 + CONCAT22(uVar17,uVar13);
              uVar15 = FUN_1000_06ca((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar5,uVar4);
              local_d4 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_d4)) {
                local_d4 = (1 << (bVar7 & 0x1f)) + -1;
              }
            }
            unaff_CS = (char *)0x1000;
          }
          iVar3 = *(int *)((int)_local_5a + 10);
          if ((iVar3 != 0) && (local_e2 == 0)) {
            iVar18 = 0;
            uVar17 = 9;
            uVar4 = local_46 + local_a * -2 + local_12;
            lVar16 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,local_20,local_1e);
            lVar16 = FUN_1000_0764((uint)lVar16,(int)((ulong)lVar16 >> 0x10),uVar17,iVar18);
            bVar7 = (byte)iVar3;
            local_6 = lVar16;
            if (lVar16 < 0) {
              uVar4 = local_32;
              uVar5 = FUN_1000_0836();
              uVar17 = local_32;
              uVar6 = FUN_1000_0836();
              uVar15 = FUN_1000_06ca(uVar6 - (uint)local_6,
                                     (uVar17 - local_6._2_2_) - (uint)(uVar6 < (uint)local_6),uVar5,
                                     uVar4);
              local_e2 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_e2)) {
                local_e2 = (1 << (bVar7 & 0x1f)) + -1;
              }
              local_e2 = -local_e2;
            }
            else {
              uVar4 = local_32;
              uVar5 = FUN_1000_0836();
              uVar17 = local_32;
              uVar13 = FUN_1000_0836();
              lVar16 = local_6 + CONCAT22(uVar17,uVar13);
              uVar15 = FUN_1000_06ca((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar5,uVar4);
              local_e2 = (int)uVar15;
              if ((0 < iVar3) && (1 << (bVar7 & 0x1f) <= local_e2)) {
                local_e2 = (1 << (bVar7 & 0x1f)) + -1;
              }
            }
            unaff_CS = (char *)0x1000;
          }
          (*local_60)(unaff_CS,param_1,local_38,uStack_36,&local_e6);
          local_1c = local_8;
          local_12 = local_a;
          local_1a = local_c;
          _local_44 = (int *)CONCAT22(uStack_42,local_44 + 0x40);
          local_16 = (int *)CONCAT22(local_16._2_2_,(int *)local_16 + 0x40);
          _local_3c = (int *)CONCAT22(uStack_3a,local_3c + 0x40);
          local_10 = local_10 + *(int *)(local_38 + 0x12);
          uVar15 = local_52;
        }
        local_40 = local_40 + *(int *)(local_38 + 0x12) * 4;
        iVar18 = local_4e + 1;
      }
    }
    iVar3 = iVar3 + 0x2e;
  }
  *(int *)((int)param_1 + 0x5a) = *(int *)((int)param_1 + 0x5a) + 1;
  if (*(uint *)((int)param_1 + 0x5a) < *(uint *)((int)param_1 + 0xe0)) {
    return 3;
  }
  return 4;
}


