
/* ==== FUN_1000_6760 @ 1000:6760 ==== 
 * signature: uint * __stdcall16far FUN_1000_6760(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11)
 * body: 1000:6760-1000:6c5f
 */

uint * __stdcall16far
FUN_1000_6760(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11)

{
  double dVar1;
  double dVar2;
  bool bVar3;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  byte *pbVar4;
  uint in_DX;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  char *pcVar10;
  byte local_b7c [10];
  byte local_b72 [256];
  byte local_a72 [256];
  uint *local_972;
  uint local_970;
  int local_96e;
  undefined2 local_96c;
  undefined2 uStack_96a;
  undefined2 uStack_968;
  undefined2 uStack_966;
  undefined8 local_964;
  int *local_95c;
  uint local_95a;
  int local_958;
  int local_956;
  int local_954;
  undefined8 local_952;
  double local_94a [199];
  undefined2 local_312;
  undefined2 uStack_310;
  undefined2 uStack_30e;
  undefined2 uStack_30c;
  undefined2 local_30a;
  undefined2 uStack_308;
  undefined2 uStack_306;
  undefined2 uStack_304;
  undefined1 local_302 [256];
  byte local_202 [256];
  byte local_102 [256];
  
  local_96e = 0;
  local_970 = 0;
  local_972 = (uint *)0x0;
  local_312 = param_6;
  uStack_310 = param_7;
  uStack_30e = param_8;
  uStack_30c = param_9;
  local_30a = param_2;
  uStack_308 = param_3;
  uStack_306 = param_4;
  uStack_304 = param_5;
  local_95c = (int *)FUN_1040_0856(param_10,param_11,(byte *)0x1693,
                                   (char *)s_Sound_Files____wav__1058_1053 + 5);
  uVar5 = in_DX | (uint)local_95c;
  local_95a = in_DX;
  if (uVar5 == 0) {
    FUN_1040_32be(local_302,unaff_SS,(char *)s_Couldn_t_open_file___s_1058_1695,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1030_ce32();
    local_972 = (uint *)0x0;
    local_970 = 0;
  }
  else {
LAB_1000_68af:
    bVar3 = FUN_1028_0018((byte *)CONCAT22(unaff_SS,local_102),0x100,
                          (int *)CONCAT22(local_95a,local_95c));
    iVar7 = (int)param_1;
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    if (CONCAT11(extraout_AH_01,bVar3) == 0) {
      if ((local_102[0] != 0x23) && (local_102[0] != 0)) {
        local_a72[0] = 0;
        local_b72[0] = 0;
        for (local_954 = 0;
            (iVar6 = local_954, bVar3 = FUN_1028_0000(local_102[local_954]),
            CONCAT11(extraout_AH,bVar3) != 0 && (local_102[iVar6] != 0)); local_954 = local_954 + 1)
        {
          if ((*(byte *)((char)local_102[iVar6] + 0x6975) & 1) == 0) {
            local_a72[local_954] = local_102[local_954];
          }
          else {
            local_a72[iVar6] = local_102[iVar6] + 0x20;
          }
        }
        local_a72[local_954] = 0;
        while ((*(byte *)((char)local_102[local_954] + 0x6975) & 8) != 0) {
          local_954 = local_954 + 1;
        }
        local_956 = 0;
        while ((iVar6 = local_954, local_102[local_954] != 0 &&
               (bVar3 = FUN_1028_0000(local_102[local_954]), CONCAT11(extraout_AH_00,bVar3) != 0)))
        {
          local_b72[local_956] = local_102[iVar6];
          local_954 = local_954 + 1;
          local_956 = local_956 + 1;
        }
        local_b72[local_956] = 0;
        iVar6 = FUN_1040_2c8e((byte *)CONCAT22(unaff_SS,local_a72),s_default_1058_16ac);
        if ((iVar6 != 0) || (local_96e != 0)) {
          local_958 = 0;
          while (local_102[local_954] != 0) {
            for (; ((*(byte *)((char)local_102[local_954] + 0x6975) & 8) != 0 ||
                   (local_102[local_954] == 0x2c)); local_954 = local_954 + 1) {
            }
            local_956 = 0;
            while ((*(byte *)((char)local_102[local_954] + 0x6975) & 4) != 0) {
              local_b7c[local_956] = local_102[local_954];
              local_954 = local_954 + 1;
              local_956 = local_956 + 1;
            }
            local_b7c[local_956] = 0;
            if (local_b7c[0] == 0) break;
            iVar6 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_b7c));
            local_94a[local_958 * 2 + -1] = (double)iVar6;
            for (; ((*(byte *)((char)local_102[local_954] + 0x6975) & 8) != 0 ||
                   (local_102[local_954] == 0x2c)); local_954 = local_954 + 1) {
            }
            local_956 = 0;
            while ((*(byte *)((char)local_102[local_954] + 0x6975) & 4) != 0) {
              local_b7c[local_956] = local_102[local_954];
              local_954 = local_954 + 1;
              local_956 = local_956 + 1;
            }
            local_b7c[local_956] = 0;
            if (local_b7c[0] == 0) {
              FUN_1040_071a(local_95c);
              goto LAB_1000_6abd;
            }
            iVar6 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_b7c));
            local_94a[local_958 * 2] = (double)iVar6;
            local_958 = local_958 + 1;
          }
          iVar6 = local_958 * 0x10;
          *(undefined2 *)(local_94a + local_958 * 2 + -1) = DAT_1058_6f78;
          *(undefined2 *)((int)local_94a + iVar6 + -6) = DAT_1058_6f7a;
          *(undefined2 *)((int)local_94a + iVar6 + -4) = DAT_1058_6f7c;
          *(undefined2 *)((int)local_94a + iVar6 + -2) = DAT_1058_6f7e;
          iVar6 = FUN_1040_2c8e((byte *)CONCAT22(unaff_SS,local_a72),(char *)0x105816c9);
          if ((iVar6 == 0) &&
             (iVar6 = FUN_1028_0170((undefined2 *)CONCAT22(unaff_SS,&local_312),
                                    (undefined8 *)CONCAT22(unaff_SS,&local_952)), iVar6 != 0)) {
LAB_1000_69eb:
            FUN_1040_071a(local_95c);
            if ((*(int *)(iVar7 + 0x5e) == 0 && *(int *)(iVar7 + 0x5c) == 0) ||
               (uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x5c) >> 0x10),
               iVar6 = (int)*(undefined4 *)(iVar7 + 0x5c),
               *(int *)(iVar6 + 0x56) == 0 && *(int *)(iVar6 + 0x54) == 0)) goto LAB_1000_6b2d;
LAB_1000_6a19:
            uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x5c) >> 0x10);
            iVar7 = (int)*(undefined4 *)(iVar7 + 0x5c);
            pcVar10 = (char *)CONCAT22(*(undefined2 *)(iVar7 + 0x56),
                                       (char *)*(undefined2 *)(iVar7 + 0x54));
          }
          else {
            iVar6 = FUN_1040_2c8e((byte *)CONCAT22(unaff_SS,local_a72),s_circle_1058_16ce);
            if ((iVar6 != 0) ||
               (iVar6 = FUN_1028_00ee((double *)CONCAT22(unaff_SS,&local_312),
                                      (double *)CONCAT22(unaff_SS,&local_952)), iVar6 == 0)) {
              iVar6 = FUN_1040_2c8e((byte *)CONCAT22(unaff_SS,local_a72),(char *)0x105816d5);
              if ((iVar6 == 0) &&
                 (iVar6 = FUN_1028_007a((double *)CONCAT22(unaff_SS,&local_312),
                                        (double *)CONCAT22(unaff_SS,&local_952)), iVar6 != 0))
              goto LAB_1000_69eb;
              iVar7 = FUN_1040_2c8e((byte *)CONCAT22(unaff_SS,local_a72),s_point_1058_16da);
              if (iVar7 == 0) {
                dVar1 = (double)CONCAT26(uStack_304,
                                         CONCAT24(uStack_306,CONCAT22(uStack_308,local_30a))) -
                        local_94a[0];
                dVar2 = (double)CONCAT26(uStack_30c,
                                         CONCAT24(uStack_30e,CONCAT22(uStack_310,local_312))) -
                        local_952;
                dVar1 = dVar2 * dVar2 + dVar1 * dVar1;
                local_964 = dVar1;
                if ((local_96e == 0) ||
                   (dVar1 < (double)CONCAT26(uStack_966,
                                             CONCAT24(uStack_968,CONCAT22(uStack_96a,local_96c)))))
                {
                  local_964._0_2_ = SUB82(dVar1,0);
                  local_96c = (undefined2)local_964;
                  local_964._2_2_ = (undefined2)((qword)dVar1 >> 0x10);
                  uStack_96a = local_964._2_2_;
                  local_964._4_2_ = (undefined2)((qword)dVar1 >> 0x20);
                  uStack_968 = local_964._4_2_;
                  local_964._6_2_ = (undefined2)((qword)dVar1 >> 0x30);
                  uStack_966 = local_964._6_2_;
                  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_202),
                                (char *)CONCAT22(unaff_SS,local_b72));
                }
                local_96e = local_96e + 1;
              }
              goto LAB_1000_68af;
            }
            FUN_1040_071a(local_95c);
            if ((*(int *)(iVar7 + 0x5e) != 0 || *(int *)(iVar7 + 0x5c) != 0) &&
               (uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x5c) >> 0x10),
               iVar6 = (int)*(undefined4 *)(iVar7 + 0x5c),
               *(int *)(iVar6 + 0x56) != 0 || *(int *)(iVar6 + 0x54) != 0)) goto LAB_1000_6a19;
LAB_1000_6b2d:
            pcVar10 = (char *)CONCAT22(*(undefined2 *)(iVar7 + 0x4a),
                                       (char *)*(undefined2 *)(iVar7 + 0x48));
          }
          pbVar4 = local_b72;
          goto LAB_1000_6a2c;
        }
        FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_202),(char *)CONCAT22(unaff_SS,local_b72));
      }
      goto LAB_1000_68af;
    }
    FUN_1040_071a(local_95c);
    if (local_202[0] == 0) {
LAB_1000_6abd:
      FUN_1030_ce32();
    }
    else {
      if ((*(int *)(iVar7 + 0x5e) == 0 && *(int *)(iVar7 + 0x5c) == 0) ||
         (uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x5c) >> 0x10),
         iVar6 = (int)*(undefined4 *)(iVar7 + 0x5c),
         *(int *)(iVar6 + 0x56) == 0 && *(int *)(iVar6 + 0x54) == 0)) {
        pcVar10 = (char *)CONCAT22(*(undefined2 *)(iVar7 + 0x4a),
                                   (char *)*(undefined2 *)(iVar7 + 0x48));
      }
      else {
        uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x5c) >> 0x10);
        iVar7 = (int)*(undefined4 *)(iVar7 + 0x5c);
        pcVar10 = (char *)CONCAT22(*(undefined2 *)(iVar7 + 0x56),
                                   (char *)*(undefined2 *)(iVar7 + 0x54));
      }
      pbVar4 = local_202;
LAB_1000_6a2c:
      local_972 = FUN_1010_12d2((char *)CONCAT22(unaff_SS,pbVar4),pcVar10);
      local_970 = uVar5;
    }
  }
  return (uint *)CONCAT22(local_970,local_972);
}


