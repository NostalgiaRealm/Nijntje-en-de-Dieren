
/* ==== FUN_1020_56ee @ 1020:56ee ==== 
 * signature: long __stdcall16far FUN_1020_56ee(undefined2 param_1, undefined4 * param_2, undefined4 param_3, uint param_4, int param_5, int param_6, undefined2 param_7, uint param_8, uint param_9)
 * body: 1020:56ee-1020:7420
 */

/* WARNING: Removing unreachable block (ram,0x1020615b) */
/* WARNING: Removing unreachable block (ram,0x10205df4) */
/* WARNING: Removing unreachable block (ram,0x10205d77) */
/* WARNING: Removing unreachable block (ram,0x102060c9) */
/* WARNING: Removing unreachable block (ram,0x10207395) */
/* WARNING: Removing unreachable block (ram,0x10206e41) */
/* WARNING: Removing unreachable block (ram,0x10205e37) */
/* WARNING: Removing unreachable block (ram,0x10206327) */
/* WARNING: Removing unreachable block (ram,0x10206fe1) */

long __stdcall16far
FUN_1020_56ee(undefined2 param_1,undefined4 *param_2,undefined4 param_3,uint param_4,int param_5,
             int param_6,int param_7,uint param_8,uint param_9)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined2 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  int unaff_SS;
  bool bVar21;
  long lVar22;
  undefined4 *puVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined2 *puVar27;
  long lVar28;
  char *pcVar29;
  char *pcVar30;
  uint uVar31;
  int local_240;
  undefined2 local_23c;
  int local_228;
  int local_222;
  undefined4 local_220;
  undefined2 local_210;
  byte local_20e [512];
  undefined4 local_e;
  int local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  lVar28 = CONCAT22(param_5,param_4);
  lVar22 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar5 = (uint *)((int)lVar22 + param_6);
  uVar6 = *puVar5 + 1;
  local_210 = puVar5[1] + (uint)(0xfffe < *puVar5);
  uVar7 = FUN_1040_2cb8(s_table_1058_3c98);
  uVar11 = uVar6 + uVar7;
  local_210 = local_210 + (uint)CARRY2(uVar6,uVar7);
  uVar6 = puVar5[2] + *puVar5;
  iVar8 = uVar6 - uVar11;
  iVar13 = ((puVar5[3] + puVar5[1] + (uint)CARRY2(puVar5[2],*puVar5)) - local_210) -
           (uint)(uVar6 < uVar11);
  iVar10 = iVar13;
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x7a);
  if (iVar10 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar23 = (undefined4 *)0x0;
  }
  else {
    puVar23 = (undefined4 *)FUN_1020_0aac((undefined2 *)CONCAT22(iVar10,puVar9));
  }
  uVar14 = (undefined2)((ulong)puVar23 >> 0x10);
  puVar4 = (undefined4 *)puVar23;
  *(uint *)(puVar4 + 2) = uVar11;
  *(int *)((int)puVar4 + 10) = local_210;
  *(undefined4 **)(puVar4 + 1) = (undefined4 *)param_2;
  *(undefined2 *)((int)puVar4 + 6) = param_2._2_2_;
  FUN_1010_4bbe(param_3,puVar23);
  iVar10 = *(int *)((int)param_3 + 4);
  iVar17 = *(int *)((int)param_3 + 6);
  *(int *)(puVar4 + 9) = iVar10 + -1;
  *(int *)((int)puVar4 + 0x26) = iVar17 - (uint)(iVar10 == 0);
  iVar10 = FUN_1010_19d6((undefined4 *)param_2,param_2._2_2_,(byte *)CONCAT22(unaff_SS,local_20e),
                         iVar8,iVar13,(char *)s_border_1058_3c9e,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar11 + *(int *)((undefined4 *)param_2 + 0x20),
                         *(int *)((int)(undefined4 *)param_2 + 0x82));
  if (iVar10 == 1) {
    iVar10 = FUN_1040_2c8e((byte *)CONCAT22(unaff_SS,local_20e),(char *)0x10583ca5);
    if ((iVar10 == 0) ||
       (iVar10 = FUN_1040_2c8e((byte *)CONCAT22(unaff_SS,local_20e),(char *)0x10583ca7), iVar10 == 0
       )) {
      *(undefined2 *)((int)puVar4 + 0x5a) = 0;
    }
    else {
      *(undefined2 *)((int)puVar4 + 0x5a) = 0;
      local_4 = 0;
      while (uVar6 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_20e)), local_4 < uVar6) {
        if (('/' < (char)local_20e[local_4]) && ((char)local_20e[local_4] < ':')) {
          *(int *)((int)puVar4 + 0x5a) =
               *(int *)((int)puVar4 + 0x5a) * 10 + (int)(char)local_20e[local_4] + -0x30;
        }
        local_4 = local_4 + 1;
      }
    }
  }
  else if (iVar10 == 0) {
    *(undefined2 *)((int)puVar4 + 0x5a) = 1;
  }
  FUN_1028_509e(puVar23,iVar8,iVar13,*(int *)((undefined4 *)param_2 + 0x20),
                *(int *)((int)(undefined4 *)param_2 + 0x82),uVar11,local_210,
                (char *)s_table_1058_3cab,(char *)s_Sound_Files____wav__1058_1053 + 5,param_2);
  iVar10 = FUN_1010_19d6((undefined4 *)param_2,param_2._2_2_,(byte *)CONCAT22(unaff_SS,local_20e),
                         iVar8,iVar13,(char *)s_align_1058_3cb1,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar11 + *(int *)((undefined4 *)param_2 + 0x20),
                         *(int *)((int)(undefined4 *)param_2 + 0x82));
  if (iVar10 == 1) {
    iVar10 = FUN_1028_04a0((int)local_20e,unaff_SS,s_right_1058_3cb7,5);
    if (iVar10 == 0) {
      iVar10 = FUN_1028_04a0((int)local_20e,unaff_SS,s_middle_1058_3cbd,6);
      if ((iVar10 == 0) &&
         (iVar10 = FUN_1028_04a0((int)local_20e,unaff_SS,s_center_1058_3cc4,6), iVar10 == 0)) {
        iVar10 = FUN_1028_04a0((int)local_20e,unaff_SS,(char *)0x10583ccb,4);
        if (iVar10 == 0) {
          *(undefined2 *)(puVar4 + 0x16) = 9;
        }
        else {
          *(undefined2 *)(puVar4 + 0x16) = 1;
        }
      }
      else {
        *(undefined2 *)(puVar4 + 0x16) = 0;
      }
    }
    else {
      *(undefined2 *)(puVar4 + 0x16) = 2;
    }
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_2,param_2._2_2_,(byte *)CONCAT22(unaff_SS,local_20e),
                         iVar8,iVar13,(char *)s_width_1058_3cd0,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar11 + *(int *)((undefined4 *)param_2 + 0x20),
                         *(int *)((int)(undefined4 *)param_2 + 0x82));
  if (iVar10 == 1) {
    *(undefined2 *)(puVar4 + 0x17) = 0;
    local_4 = 0;
    while (uVar11 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_20e)), local_4 < uVar11) {
      if (('/' < (char)local_20e[local_4]) && ((char)local_20e[local_4] < ':')) {
        *(int *)(puVar4 + 0x17) =
             *(int *)(puVar4 + 0x17) * 10 + (int)(char)local_20e[local_4] + -0x30;
      }
      local_4 = local_4 + 1;
    }
    if (local_20e[local_4 - 1] == 0x25) {
      *(int *)(puVar4 + 0x17) = -*(int *)(puVar4 + 0x17);
    }
  }
  local_e._0_2_ = param_8 + 1;
  local_e._2_2_ = param_9 + (0xfffe < param_8);
  if ((param_5 <= (int)local_e._2_2_) &&
     ((param_5 < (int)local_e._2_2_ || (param_4 <= (uint)local_e)))) {
    return -1;
  }
  while (((int)local_e._2_2_ <= param_5 &&
         ((((int)local_e._2_2_ < param_5 || ((uint)local_e < param_4)) &&
          (lVar22 = FUN_1040_5224((uint)local_e,local_e._2_2_,0xc,0),
          *(char *)(*(int *)((int)lVar22 + param_6) + *(int *)((undefined4 *)param_2 + 0x20)) != '<'
          ))))) {
    bVar21 = 0xfffe < (uint)local_e;
    local_e._0_2_ = (uint)local_e + 1;
    local_e._2_2_ = local_e._2_2_ + bVar21;
  }
  iVar10 = local_e._2_2_;
  uVar6 = (uint)local_e;
  lVar22 = CONCAT22(local_e._2_2_,(uint)local_e);
  uVar7 = 8;
  pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar29 = (char *)s_<caption_1058_3cd6;
  lVar24 = FUN_1040_5224((uint)local_e,local_e._2_2_,0xc,0);
  puVar5 = (uint *)((int)lVar24 + param_6);
  uVar11 = *(uint *)((int)(undefined4 *)param_2 + 0x82);
  iVar8 = FUN_1028_04a0(*puVar5 + *(int *)((undefined4 *)param_2 + 0x20),uVar11,
                        (char *)CONCAT22(pcVar30,pcVar29),uVar7);
  if (iVar8 != 0) {
    uVar11 = *puVar5;
    uVar7 = uVar11 + 8;
    iVar13 = puVar5[1] + (uint)(0xfff7 < uVar11);
    uVar31 = puVar5[2] - uVar7;
    iVar17 = (puVar5[3] - iVar13) - (uint)(puVar5[2] < uVar7);
    iVar8 = puVar5[1] + iVar17;
    puVar9 = (undefined2 *)FUN_1040_2bb2(0x5e);
    if (iVar17 == 0 && puVar9 == (undefined2 *)0x0) {
      puVar27 = (undefined2 *)0x0;
    }
    else {
      puVar27 = FUN_1020_0056((undefined2 *)CONCAT22(iVar17,puVar9));
    }
    *(undefined2 **)(puVar4 + 0x15) = (undefined2 *)puVar27;
    *(undefined2 *)((int)puVar4 + 0x56) = (int)((ulong)puVar27 >> 0x10);
    uVar19 = (undefined2)((ulong)puVar4[0x15] >> 0x10);
    iVar17 = (int)puVar4[0x15];
    *(uint *)(iVar17 + 8) = uVar7;
    *(int *)(iVar17 + 10) = iVar13;
    uVar19 = (undefined2)((ulong)puVar4[0x15] >> 0x10);
    iVar13 = (int)puVar4[0x15];
    *(undefined2 *)(iVar13 + 4) = (undefined4 *)param_2;
    *(undefined2 *)(iVar13 + 6) = param_2._2_2_;
    uVar19 = (undefined2)((ulong)puVar4[0x15] >> 0x10);
    iVar13 = (int)puVar4[0x15];
    *(undefined2 *)(iVar13 + 0x20) = puVar4;
    *(undefined2 *)(iVar13 + 0x22) = uVar14;
    iVar8 = FUN_1010_19d6((undefined4 *)param_2,param_2._2_2_,(byte *)CONCAT22(unaff_SS,local_20e),
                          uVar11 + uVar31,iVar8 + (uint)CARRY2(uVar11,uVar31),
                          (char *)s_align_1058_3cdf,(char *)s_Sound_Files____wav__1058_1053 + 5,
                          uVar7 + *(int *)((undefined4 *)param_2 + 0x20),
                          *(int *)((int)(undefined4 *)param_2 + 0x82));
    if (iVar8 == 1) {
      iVar8 = FUN_1028_04a0((int)local_20e,unaff_SS,s_right_1058_3ce5,5);
      if (iVar8 == 0) {
        iVar8 = FUN_1028_04a0((int)local_20e,unaff_SS,(char *)0x10583ceb,4);
        if (iVar8 == 0) {
          iVar8 = FUN_1028_04a0((int)local_20e,unaff_SS,s_bottom_1058_3cf0,6);
          if (iVar8 != 0) {
            *(undefined2 *)((int)puVar4[0x15] + 0x5a) = 4;
          }
        }
        else {
          *(undefined2 *)((int)puVar4[0x15] + 0x58) = 1;
        }
      }
      else {
        *(undefined2 *)((int)puVar4[0x15] + 0x58) = 2;
      }
    }
    uVar11 = uVar6 + 1;
    iVar10 = iVar10 + (uint)(0xfffe < uVar6);
    local_e = FUN_1010_09aa(param_2,(char *)s_<_caption>_1058_3cf7,
                            (char *)s_Sound_Files____wav__1058_1053 + 5,(char *)s_<caption_1058_3d02
                            ,(char *)s_Sound_Files____wav__1058_1053 + 5,param_4,param_5,param_6,
                            param_7,uVar11,iVar10);
    iVar8 = (int)((ulong)local_e >> 0x10);
    puVar9 = (undefined2 *)FUN_1040_2bb2(0x18);
    if (iVar8 == 0 && puVar9 == (undefined2 *)0x0) {
      puVar27 = (undefined2 *)0x0;
    }
    else {
      puVar27 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar8,puVar9));
    }
    uVar19 = (undefined2)((ulong)puVar4[0x15] >> 0x10);
    iVar8 = (int)puVar4[0x15];
    *(undefined2 *)(iVar8 + 0x54) = (undefined2 *)puVar27;
    *(undefined2 *)(iVar8 + 0x56) = (int)((ulong)puVar27 >> 0x10);
    uVar19 = *(undefined2 *)((int)puVar4 + 0x56);
    uVar3 = *(undefined4 *)(*(int *)(puVar4 + 0x15) + 0x54);
    uVar20 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar8 = (int)uVar3;
    *(int *)(iVar8 + 0x10) = *(int *)(puVar4 + 0x15);
    *(undefined2 *)(iVar8 + 0x12) = uVar19;
    lVar24 = FUN_1040_5224(uVar11,iVar10,0xc,0);
    lVar22 = local_e - CONCAT22(iVar10,uVar11);
    uVar19 = (undefined2)((ulong)puVar4[0x15] >> 0x10);
    iVar10 = (int)puVar4[0x15];
    FUN_1010_1cd4((undefined4 *)param_2,param_2._2_2_,*(undefined2 *)(iVar10 + 0x54),
                  *(undefined2 *)(iVar10 + 0x56),(uint)lVar22,(int)((ulong)lVar22 >> 0x10),
                  (int)lVar24 + param_6,param_7);
    lVar22 = local_e;
    if (local_e < lVar28) {
      uVar11 = FUN_1040_2cb8(s_<_caption>_1058_3d0b);
      pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar29 = (char *)s_<_caption>_1058_3d16;
      lVar24 = FUN_1040_5224((uint)local_e,local_e._2_2_,0xc,0);
      iVar10 = FUN_1028_04a0(*(int *)((int)lVar24 + param_6) +
                             *(int *)((undefined4 *)param_2 + 0x20),
                             *(int *)((int)(undefined4 *)param_2 + 0x82),
                             (char *)CONCAT22(pcVar30,pcVar29),uVar11);
      if (iVar10 != 0) {
        lVar22 = local_e + 1;
      }
    }
    param_9 = (uint)((ulong)lVar22 >> 0x10);
    uVar11 = param_9;
    if (lVar28 <= lVar22) {
      return -1;
    }
  }
  param_9 = (uint)((ulong)lVar22 >> 0x10);
  uVar7 = param_9;
  param_8 = (uint)lVar22;
  uVar6 = param_8;
  puVar5 = FUN_1040_2879(0x400);
  local_220 = (uint *)CONCAT22(uVar11,puVar5);
  local_222 = 0x100;
  local_228 = 0;
  lVar24 = lVar22;
  while( true ) {
    param_9 = (uint)((ulong)lVar24 >> 0x10);
    param_8 = (uint)lVar24;
    uVar11 = param_9;
    if (lVar28 <= lVar24) break;
    uVar31 = 8;
    pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    pcVar29 = (char *)s_<_table>_1058_3d21;
    lVar25 = FUN_1040_5224(param_8,param_9,0xc,0);
    uVar11 = *(uint *)((int)(undefined4 *)param_2 + 0x82);
    iVar10 = FUN_1028_04a0(*(int *)((int)lVar25 + param_6) + *(int *)((undefined4 *)param_2 + 0x20),
                           uVar11,(char *)CONCAT22(pcVar30,pcVar29),uVar31);
    if ((iVar10 != 0) && (local_228 < 1)) break;
    uVar11 = 6;
    pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    pcVar29 = (char *)s_<table_1058_3d2a;
    lVar25 = FUN_1040_5224(param_8,param_9,0xc,0);
    iVar10 = FUN_1028_04a0(*(int *)((int)lVar25 + param_6) + *(int *)((undefined4 *)param_2 + 0x20),
                           *(int *)((int)(undefined4 *)param_2 + 0x82),
                           (char *)CONCAT22(pcVar30,pcVar29),uVar11);
    if (iVar10 == 0) {
      uVar11 = 8;
      pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar29 = (char *)s_<_table>_1058_3d31;
      lVar25 = FUN_1040_5224(param_8,param_9,0xc,0);
      iVar10 = FUN_1028_04a0(*(int *)((int)lVar25 + param_6) +
                             *(int *)((undefined4 *)param_2 + 0x20),
                             *(int *)((int)(undefined4 *)param_2 + 0x82),
                             (char *)CONCAT22(pcVar30,pcVar29),uVar11);
      if (iVar10 == 0) {
        if (local_228 == 0) {
          lVar25 = FUN_1040_5224(param_8,param_9,0xc,0);
          iVar10 = *(int *)((int)lVar25 + param_6);
          if (*(char *)(iVar10 + *(int *)((undefined4 *)param_2 + 0x20)) == '<') {
            pcVar29 = (char *)(iVar10 + 1 + *(int *)((undefined4 *)param_2 + 0x20));
            if ((*pcVar29 == 't') || (*pcVar29 == 'T')) {
              lVar25 = FUN_1040_5224(param_8,param_9,0xc,0);
              pcVar29 = (char *)(*(int *)((int)lVar25 + param_6) + 2 +
                                *(int *)((undefined4 *)param_2 + 0x20));
              uVar19 = *(undefined2 *)((int)(undefined4 *)param_2 + 0x82);
              if ((*pcVar29 == 'r') || (*pcVar29 == 'R')) {
                if (local_222 <= *(int *)((int)puVar4 + 0x62)) {
                  uVar11 = (uint)(byte)((char)((uint)local_222 >> 8) + 1);
                  local_222 = uVar11 << 8;
                  puVar5 = FUN_1040_95e8((uint *)local_220,local_220._2_2_,uVar11 << 10);
                  local_220 = (uint *)CONCAT22(uVar19,puVar5);
                }
                iVar10 = *(int *)((int)puVar4 + 0x62);
                uVar19 = (undefined2)((ulong)local_220 >> 0x10);
                ((uint *)local_220)[iVar10 * 2] = param_8;
                ((uint *)local_220)[iVar10 * 2 + 1] = param_9;
                *(int *)((int)puVar4 + 0x62) = *(int *)((int)puVar4 + 0x62) + 1;
              }
            }
          }
        }
      }
      else {
        local_228 = local_228 + -1;
      }
    }
    else {
      local_228 = local_228 + 1;
    }
    lVar24 = lVar24 + 1;
  }
  if (*(int *)((int)puVar4 + 0x62) == 0) {
LAB_1020_60a2:
    if (*(int *)((int)puVar4 + 0x62) != 0) goto LAB_1020_6118;
    lVar25 = lVar24 - lVar22;
    uVar11 = (uint)((ulong)lVar25 >> 0x10);
    if (lVar25 < 1) goto LAB_1020_6118;
  }
  else {
    iVar10 = *local_220 - uVar6;
    uVar11 = (((uint *)local_220)[1] - uVar7) - (uint)(*local_220 < uVar6);
    lVar25 = CONCAT22(uVar11,iVar10);
    if (((int)uVar11 < 1) && (((int)uVar11 < 0 || (lVar25 = CONCAT22(uVar11,iVar10), iVar10 == 0))))
    goto LAB_1020_60a2;
  }
  local_e._2_2_ = 0;
  local_e._0_2_ = 0;
  while( true ) {
    uVar11 = local_e._2_2_;
    if (lVar25 <= CONCAT22(local_e._2_2_,(uint)local_e)) break;
    uVar11 = 3;
    pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    pcVar29 = (char *)0x3d3a;
    lVar26 = lVar22 + CONCAT22(local_e._2_2_,(uint)local_e);
    lVar26 = FUN_1040_5224((uint)lVar26,(int)((ulong)lVar26 >> 0x10),0xc,0);
    piVar12 = (int *)((int)lVar26 + param_6);
    iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((undefined4 *)param_2 + 0x20),
                           *(int *)((int)(undefined4 *)param_2 + 0x82),
                           (char *)CONCAT22(pcVar30,pcVar29),uVar11);
    if ((iVar10 != 0) ||
       (iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((undefined4 *)param_2 + 0x20),
                               *(int *)((int)(undefined4 *)param_2 + 0x82),(char *)0x10583d3e,3),
       iVar10 != 0)) {
      for (local_6 = *(int *)((int)puVar4 + 0x62); 0 < local_6; local_6 = local_6 + -1) {
        puVar5 = (uint *)local_220 + local_6 * 2;
        uVar11 = puVar5[-1];
        *puVar5 = puVar5[-2];
        puVar5[1] = uVar11;
      }
      *local_220 = uVar6;
      ((uint *)local_220)[1] = uVar7;
      *(int *)((int)puVar4 + 0x62) = *(int *)((int)puVar4 + 0x62) + 1;
      uVar11 = uVar7;
      break;
    }
    bVar21 = 0xfffe < (uint)local_e;
    local_e._0_2_ = (uint)local_e + 1;
    local_e._2_2_ = local_e._2_2_ + bVar21;
  }
LAB_1020_6118:
  if (*(int *)((int)puVar4 + 0x62) != 0) {
    puVar5 = FUN_1040_2879(*(int *)((int)puVar4 + 0x62) << 2);
    *(uint **)(puVar4 + 0x1d) = puVar5;
    *(uint *)((int)puVar4 + 0x76) = uVar11;
  }
  local_6 = 0;
  do {
    if (*(int *)((int)puVar4 + 0x62) <= local_6) {
      if ((*(int *)((int)puVar4 + 0x62) != 0) && (*(int *)(puVar4 + 0x19) != 0)) {
        puVar5 = FUN_1040_2879(*(int *)((int)puVar4 + 0x62) << 2);
        *(uint **)(puVar4 + 0x1c) = puVar5;
        *(uint *)((int)puVar4 + 0x72) = uVar11;
        puVar5 = FUN_1040_2879(*(int *)(puVar4 + 0x19) * 2);
        *(uint **)(puVar4 + 0x1b) = puVar5;
        *(uint *)((int)puVar4 + 0x6e) = uVar11;
      }
      if (lVar24 < lVar28) {
        uVar11 = FUN_1040_2cb8(s_<_table>_1058_3df6);
        pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
        pcVar29 = (char *)s_<_table>_1058_3dff;
        lVar28 = FUN_1040_5224(param_8,param_9,0xc,0);
        iVar10 = FUN_1028_04a0(*(int *)((int)lVar28 + param_6) +
                               *(int *)((undefined4 *)param_2 + 0x20),
                               *(int *)((int)(undefined4 *)param_2 + 0x82),
                               (char *)CONCAT22(pcVar30,pcVar29),uVar11);
        if (iVar10 != 0) {
          lVar24 = lVar24 + 1;
        }
      }
      if (local_220._2_2_ != 0 || (uint *)local_220 != (uint *)0x0) {
        FUN_1040_2858(local_220);
      }
      return lVar24;
    }
    local_23c = 1;
    local_240 = 0;
    if (local_6 < 1) {
      uVar11 = 3;
      pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar29 = (char *)0x3d42;
      lVar22 = FUN_1040_5224(((uint *)local_220)[local_6 * 2],((uint *)local_220)[local_6 * 2 + 1],
                             0xc,0);
      iVar10 = FUN_1028_04a0(*(int *)((int)lVar22 + param_6) +
                             *(int *)((undefined4 *)param_2 + 0x20),
                             *(int *)((int)(undefined4 *)param_2 + 0x82),
                             (char *)CONCAT22(pcVar30,pcVar29),uVar11);
      if (iVar10 != 0) goto LAB_1020_6ecb;
    }
    else {
LAB_1020_6ecb:
      lVar22 = FUN_1040_5224(((uint *)local_220)[local_6 * 2],((uint *)local_220)[local_6 * 2 + 1],
                             0xc,0);
      puVar5 = (uint *)((int)lVar22 + param_6);
      uVar11 = *puVar5;
      uVar6 = uVar11 + 3;
      uVar7 = puVar5[2] - uVar6;
      iVar8 = uVar11 + uVar7;
      iVar13 = puVar5[1] +
               ((puVar5[3] - (puVar5[1] + (uint)(0xfffc < uVar11))) - (uint)(puVar5[2] < uVar6)) +
               (uint)CARRY2(uVar11,uVar7);
      iVar10 = FUN_1010_19d6((undefined4 *)param_2,param_2._2_2_,
                             (byte *)CONCAT22(unaff_SS,local_20e),iVar8,iVar13,
                             (char *)s_align_1058_3d46,(char *)s_Sound_Files____wav__1058_1053 + 5,
                             uVar6 + *(int *)((undefined4 *)param_2 + 0x20),
                             *(int *)((int)(undefined4 *)param_2 + 0x82));
      if (iVar10 == 1) {
        iVar10 = FUN_1028_04a0((int)local_20e,unaff_SS,s_right_1058_3d4c,5);
        if (iVar10 == 0) {
          iVar10 = FUN_1028_04a0((int)local_20e,unaff_SS,s_middle_1058_3d52,6);
          if (iVar10 == 0) {
            iVar10 = FUN_1028_04a0((int)local_20e,unaff_SS,s_center_1058_3d59,6);
            if (iVar10 == 0) {
              local_23c = 1;
              goto LAB_1020_623d;
            }
          }
          local_23c = 0;
        }
        else {
          local_23c = 2;
        }
      }
LAB_1020_623d:
      iVar10 = FUN_1010_19d6((undefined4 *)param_2,param_2._2_2_,
                             (byte *)CONCAT22(unaff_SS,local_20e),iVar8,iVar13,
                             (char *)s_valign_1058_3d60,(char *)s_Sound_Files____wav__1058_1053 + 5,
                             uVar6 + *(int *)((undefined4 *)param_2 + 0x20),
                             *(int *)((int)(undefined4 *)param_2 + 0x82));
      if (iVar10 == 1) {
        iVar10 = FUN_1028_04a0((int)local_20e,unaff_SS,(char *)0x10583d67,3);
        if (iVar10 == 0) {
          iVar10 = FUN_1028_04a0((int)local_20e,unaff_SS,s_middle_1058_3d6b,6);
          if (iVar10 == 0) {
            iVar10 = FUN_1028_04a0((int)local_20e,unaff_SS,s_center_1058_3d72,6);
            if (iVar10 == 0) {
              local_23c = 4;
              goto LAB_1020_62d6;
            }
          }
          local_23c = 0;
        }
        else {
          local_23c = 3;
        }
      }
LAB_1020_62d6:
      puVar1 = (uint *)local_220 + local_6 * 2;
      uVar11 = *puVar1;
      *puVar1 = *puVar1 + 1;
      ((uint *)local_220)[local_6 * 2 + 1] =
           ((uint *)local_220)[local_6 * 2 + 1] + (uint)(0xfffe < uVar11);
    }
    local_e._0_2_ = ((uint *)local_220)[local_6 * 2];
    local_e._2_2_ = ((uint *)local_220)[local_6 * 2 + 1];
LAB_1020_732d:
    lVar22 = lVar24;
    if (*(int *)((int)puVar4 + 0x62) - local_6 != 1) {
      lVar22 = CONCAT22(((uint *)local_220)[local_6 * 2 + 3],((uint *)local_220)[local_6 * 2 + 2]);
    }
    uVar11 = (uint)((ulong)lVar22 >> 0x10);
    if (CONCAT22(local_e._2_2_,(uint)local_e) < lVar22) {
      uVar11 = 3;
      pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar29 = (char *)0x3d79;
      lVar22 = FUN_1040_5224((uint)local_e,local_e._2_2_,0xc,0);
      piVar12 = (int *)((int)lVar22 + param_6);
      iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((undefined4 *)param_2 + 0x20),
                             *(int *)((int)(undefined4 *)param_2 + 0x82),
                             (char *)CONCAT22(pcVar30,pcVar29),uVar11);
      if ((iVar10 == 0) &&
         (iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((undefined4 *)param_2 + 0x20),
                                 *(int *)((int)(undefined4 *)param_2 + 0x82),(char *)0x10583d7d,3),
         iVar10 == 0)) goto LAB_1020_7325;
      lVar22 = FUN_1040_5224((uint)local_e,local_e._2_2_,0xc,0);
      puVar5 = (uint *)((int)lVar22 + param_6);
      uVar11 = *puVar5;
      uVar6 = uVar11 + 3;
      iVar8 = puVar5[1] + (uint)(0xfffc < uVar11);
      uVar7 = puVar5[2] - uVar6;
      iVar13 = (puVar5[3] - iVar8) - (uint)(puVar5[2] < uVar6);
      iVar10 = uVar11 + uVar7;
      iVar17 = puVar5[1] + iVar13 + (uint)CARRY2(uVar11,uVar7);
      for (; local_240 < *(int *)(puVar4 + 0x19); local_240 = local_240 + 1) {
        uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
        uVar3 = *(undefined4 *)((int)uVar3 + local_240 * 4);
        uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar15 = (int)uVar3;
        if ((-1 < *(int *)(iVar15 + 0x5e)) && (-1 < *(int *)(iVar15 + 0x60))) break;
      }
      iVar15 = local_240 + 1;
      if (*(int *)(puVar4 + 0x19) < iVar15) {
        if (*(int *)(puVar4 + 0x18) == 0 && *(int *)((int)puVar4 + 0x5e) == 0) {
          puVar5 = FUN_1040_2879(iVar15 * 2);
        }
        else {
          puVar5 = FUN_1040_95e8((uint *)*(undefined2 *)((int)puVar4 + 0x5e),*(int *)(puVar4 + 0x18)
                                 ,iVar15 * 2);
        }
        *(undefined2 *)((int)puVar4 + 0x5e) = puVar5;
        *(int *)(puVar4 + 0x18) = iVar13;
        for (local_a = *(int *)(puVar4 + 0x19); local_a < iVar15; local_a = local_a + 1) {
          *(undefined2 *)((int)*(undefined4 *)((int)puVar4 + 0x5e) + local_a * 2) = 0;
        }
        for (local_8 = 0; local_8 < *(int *)((int)puVar4 + 0x62); local_8 = local_8 + 1) {
          if (iVar15 == 1) {
            iVar16 = local_8 << 2;
            uVar3 = puVar4[0x1d];
            puVar5 = FUN_1040_2879(4);
          }
          else {
            uVar3 = puVar4[0x1d];
            uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
            iVar16 = local_8 * 4;
            puVar5 = FUN_1040_95e8((uint *)*(undefined2 *)((int)uVar3 + iVar16),
                                   *(int *)((int)uVar3 + iVar16 + 2),iVar15 * 4);
          }
          uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
          *(undefined2 *)((int)uVar3 + iVar16) = puVar5;
          *(int *)((int)uVar3 + iVar16 + 2) = iVar13;
          for (local_a = *(int *)(puVar4 + 0x19); local_a < iVar15; local_a = local_a + 1) {
            puVar9 = (undefined2 *)FUN_1040_2bb2(0x82);
            if (iVar13 == 0 && puVar9 == (undefined2 *)0x0) {
              puVar27 = (undefined2 *)0x0;
            }
            else {
              puVar27 = FUN_1020_0334((undefined2 *)CONCAT22(iVar13,puVar9));
            }
            iVar13 = (int)((ulong)puVar27 >> 0x10);
            uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_8 * 4);
            uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
            iVar16 = (int)uVar3;
            *(undefined2 *)(iVar16 + local_a * 4) = (undefined2 *)puVar27;
            *(int *)(iVar16 + local_a * 4 + 2) = iVar13;
            uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_8 * 4);
            uVar3 = *(undefined4 *)((int)uVar3 + local_a * 4);
            *(undefined2 *)((int)uVar3 + 0x5e) = 0;
            uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_8 * 4);
            uVar3 = *(undefined4 *)((int)uVar3 + local_a * 4);
            *(undefined2 *)((int)uVar3 + 0x60) = 0;
          }
        }
        *(int *)(puVar4 + 0x19) = iVar15;
      }
      pcVar29 = (char *)(uVar6 + *(int *)((undefined4 *)param_2 + 0x20) + -1);
      iVar13 = *(int *)((int)(undefined4 *)param_2 + 0x82) -
               (~-(uint)(uVar6 + *(int *)((undefined4 *)param_2 + 0x20) != 0) & 0x78);
      if ((*pcVar29 == 'h') || (*pcVar29 == 'H')) {
        uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
        *(undefined2 *)((int)uVar3 + 0x5c) = 1;
      }
      else {
        uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
        *(undefined2 *)((int)uVar3 + 0x5c) = 0;
      }
      iVar13 = iVar15 * 4;
      iVar18 = local_6 * 4;
      uVar3 = *(undefined4 *)((int)puVar4[0x1d] + iVar18);
      uVar3 = *(undefined4 *)((int)uVar3 + iVar13 + -4);
      *(undefined2 *)((int)uVar3 + 0x58) = local_23c;
      uVar3 = *(undefined4 *)((int)puVar4[0x1d] + iVar18);
      uVar3 = *(undefined4 *)((int)uVar3 + iVar13 + -4);
      *(undefined2 *)((int)uVar3 + 0x5a) = 0;
      uVar3 = *(undefined4 *)((int)puVar4[0x1d] + iVar18);
      uVar3 = *(undefined4 *)((int)uVar3 + iVar13 + -4);
      *(undefined2 *)((int)uVar3 + 0x5e) = 1;
      uVar3 = *(undefined4 *)((int)puVar4[0x1d] + iVar18);
      uVar3 = *(undefined4 *)((int)uVar3 + iVar13 + -4);
      *(undefined2 *)((int)uVar3 + 0x60) = 1;
      uVar3 = *(undefined4 *)((int)puVar4[0x1d] + iVar18);
      uVar3 = *(undefined4 *)((int)uVar3 + iVar13 + -4);
      uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar16 = (int)uVar3;
      *(uint *)(iVar16 + 8) = uVar6;
      *(int *)(iVar16 + 10) = iVar8;
      uVar3 = *(undefined4 *)((int)puVar4[0x1d] + iVar18);
      uVar3 = *(undefined4 *)((int)uVar3 + iVar13 + -4);
      uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar8 = (int)uVar3;
      *(undefined2 *)(iVar8 + 4) = (undefined4 *)param_2;
      *(undefined2 *)(iVar8 + 6) = param_2._2_2_;
      uVar3 = *(undefined4 *)((int)puVar4[0x1d] + iVar18);
      uVar3 = *(undefined4 *)((int)uVar3 + iVar13 + -4);
      uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar8 = (int)uVar3;
      *(undefined2 *)(iVar8 + 0x20) = puVar4;
      *(undefined2 *)(iVar8 + 0x22) = uVar14;
      iVar8 = FUN_1010_19d6((undefined4 *)param_2,param_2._2_2_,(byte *)CONCAT22(unaff_SS,local_20e)
                            ,iVar10,iVar17,(char *)s_width_1058_3d81,
                            (char *)s_Sound_Files____wav__1058_1053 + 5,
                            uVar6 + *(int *)((undefined4 *)param_2 + 0x20),
                            *(int *)((int)(undefined4 *)param_2 + 0x82));
      if (iVar8 == 1) {
        *(undefined2 *)(iVar15 * 2 + (int)*(undefined4 *)((int)puVar4 + 0x5e) + -2) = 0;
        local_4 = 0;
        while (uVar11 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_20e)), local_4 < uVar11) {
          if (('/' < (char)local_20e[local_4]) && ((char)local_20e[local_4] < ':')) {
            uVar19 = (undefined2)((ulong)*(undefined4 *)((int)puVar4 + 0x5e) >> 0x10);
            iVar8 = (int)*(undefined4 *)((int)puVar4 + 0x5e);
            *(int *)(iVar15 * 2 + iVar8 + -2) =
                 *(int *)(iVar15 * 2 + iVar8 + -2) * 10 + (int)(char)local_20e[local_4] + -0x30;
          }
          local_4 = local_4 + 1;
        }
        if (local_20e[local_4 - 1] == 0x25) {
          piVar2 = (int *)(iVar15 * 2 + (int)*(undefined4 *)((int)puVar4 + 0x5e) + -2);
          *piVar2 = -*piVar2;
        }
      }
      iVar8 = FUN_1010_19d6((undefined4 *)param_2,param_2._2_2_,(byte *)CONCAT22(unaff_SS,local_20e)
                            ,iVar10,iVar17,(char *)s_align_1058_3d87,
                            (char *)s_Sound_Files____wav__1058_1053 + 5,
                            uVar6 + *(int *)((undefined4 *)param_2 + 0x20),
                            *(int *)((int)(undefined4 *)param_2 + 0x82));
      if (iVar8 == 1) {
        iVar8 = FUN_1028_04a0((int)local_20e,unaff_SS,s_right_1058_3d8d,5);
        if (iVar8 == 0) {
          iVar8 = FUN_1028_04a0((int)local_20e,unaff_SS,s_middle_1058_3d93,6);
          if ((iVar8 == 0) &&
             (iVar8 = FUN_1028_04a0((int)local_20e,unaff_SS,s_center_1058_3d9a,6), iVar8 == 0)) {
            uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
            uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
            *(undefined2 *)((int)uVar3 + 0x58) = 1;
          }
          else {
            uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
            uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
            *(undefined2 *)((int)uVar3 + 0x58) = 0;
          }
        }
        else {
          uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
          uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
          *(undefined2 *)((int)uVar3 + 0x58) = 2;
        }
      }
      iVar8 = FUN_1010_19d6((undefined4 *)param_2,param_2._2_2_,(byte *)CONCAT22(unaff_SS,local_20e)
                            ,iVar10,iVar17,(char *)s_valign_1058_3da1,
                            (char *)s_Sound_Files____wav__1058_1053 + 5,
                            uVar6 + *(int *)((undefined4 *)param_2 + 0x20),
                            *(int *)((int)(undefined4 *)param_2 + 0x82));
      if (iVar8 == 1) {
        iVar8 = FUN_1028_04a0((int)local_20e,unaff_SS,(char *)0x10583da8,3);
        if (iVar8 == 0) {
          iVar8 = FUN_1028_04a0((int)local_20e,unaff_SS,s_middle_1058_3dac,6);
          if ((iVar8 == 0) &&
             (iVar8 = FUN_1028_04a0((int)local_20e,unaff_SS,s_center_1058_3db3,6), iVar8 == 0)) {
            uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
            uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
            *(undefined2 *)((int)uVar3 + 0x5a) = 4;
          }
          else {
            uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
            uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
            *(undefined2 *)((int)uVar3 + 0x5a) = 0;
          }
        }
        else {
          uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
          uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
          *(undefined2 *)((int)uVar3 + 0x5a) = 3;
        }
      }
      iVar8 = FUN_1010_19d6((undefined4 *)param_2,param_2._2_2_,(byte *)CONCAT22(unaff_SS,local_20e)
                            ,iVar10,iVar17,(char *)s_rowspan_1058_3dba,
                            (char *)s_Sound_Files____wav__1058_1053 + 5,
                            uVar6 + *(int *)((undefined4 *)param_2 + 0x20),
                            *(int *)((int)(undefined4 *)param_2 + 0x82));
      if (iVar8 == 1) {
        iVar8 = 0;
        local_4 = 0;
        while (uVar11 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_20e)), local_4 < uVar11) {
          if (('/' < (char)local_20e[local_4]) && ((char)local_20e[local_4] < ':')) {
            iVar8 = (int)(char)local_20e[local_4] + iVar8 * 10 + -0x30;
          }
          local_4 = local_4 + 1;
        }
        uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
        uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar16 = (int)uVar3;
        iVar13 = *(int *)(iVar16 + 0x5e);
        if (iVar13 < iVar8) {
          iVar13 = iVar8;
        }
        *(int *)(iVar16 + 0x5e) = iVar13;
        uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
        iVar8 = local_6;
        if (1 < *(int *)((int)uVar3 + 0x5e)) {
          while ((local_8 = iVar8 + 1, uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4),
                 uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4),
                 local_8 < *(int *)((int)uVar3 + 0x5e) + local_6 &&
                 (local_8 < *(int *)((int)puVar4 + 0x62)))) {
            local_a = local_240;
            while( true ) {
              uVar19 = (undefined2)((ulong)puVar4[0x1d] >> 0x10);
              iVar13 = (int)puVar4[0x1d];
              uVar3 = *(undefined4 *)(iVar13 + local_6 * 4);
              uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
              iVar8 = local_8;
              if (*(int *)((int)uVar3 + 0x60) + iVar15 + -1 <= local_a) break;
              uVar3 = *(undefined4 *)(iVar13 + local_8 * 4);
              uVar3 = *(undefined4 *)((int)uVar3 + local_a * 4);
              *(undefined2 *)((int)uVar3 + 0x5e) = 0xffff;
              local_a = local_a + 1;
            }
          }
        }
      }
      iVar8 = *(int *)((int)(undefined4 *)param_2 + 0x82);
      iVar10 = FUN_1010_19d6((undefined4 *)param_2,param_2._2_2_,
                             (byte *)CONCAT22(unaff_SS,local_20e),iVar10,iVar17,
                             (char *)s_colspan_1058_3dc2,(char *)s_Sound_Files____wav__1058_1053 + 5
                             ,uVar6 + *(int *)((undefined4 *)param_2 + 0x20),iVar8);
      if (iVar10 == 1) {
        iVar10 = 0;
        local_4 = 0;
        while (uVar11 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_20e)), local_4 < uVar11) {
          if (('/' < (char)local_20e[local_4]) && ((char)local_20e[local_4] < ':')) {
            iVar10 = (int)(char)local_20e[local_4] + iVar10 * 10 + -0x30;
          }
          local_4 = local_4 + 1;
        }
        uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
        uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar17 = (int)uVar3;
        iVar13 = *(int *)(iVar17 + 0x60);
        if (iVar13 < iVar10) {
          iVar13 = iVar10;
        }
        *(int *)(iVar17 + 0x60) = iVar13;
        uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
        iVar10 = *(int *)((int)uVar3 + 0x60);
        if (1 < iVar10) {
          if (*(int *)(puVar4 + 0x19) < iVar10 + iVar15 + -1) {
            puVar5 = FUN_1040_95e8((uint *)*(undefined2 *)((int)puVar4 + 0x5e),
                                   *(int *)(puVar4 + 0x18),(iVar10 + iVar15 + -1) * 2);
            *(undefined2 *)((int)puVar4 + 0x5e) = puVar5;
            *(int *)(puVar4 + 0x18) = iVar8;
            for (local_a = *(int *)(puVar4 + 0x19); local_a < iVar10 + iVar15 + -1;
                local_a = local_a + 1) {
              *(undefined2 *)((int)*(undefined4 *)((int)puVar4 + 0x5e) + local_a * 2) = 0;
            }
            for (local_8 = 0; local_8 < *(int *)((int)puVar4 + 0x62); local_8 = local_8 + 1) {
              iVar17 = local_8 * 4;
              uVar19 = (undefined2)((ulong)puVar4[0x1d] >> 0x10);
              iVar13 = (int)puVar4[0x1d];
              puVar5 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar13 + iVar17),
                                     *(int *)(iVar13 + iVar17 + 2),(iVar10 + iVar15 + -1) * 4);
              *(undefined2 *)(iVar13 + iVar17) = puVar5;
              *(int *)(iVar13 + iVar17 + 2) = iVar8;
              for (local_a = iVar15; local_a < iVar10 + iVar15 + -1; local_a = local_a + 1) {
                puVar9 = (undefined2 *)FUN_1040_2bb2(0x82);
                if (iVar8 == 0 && puVar9 == (undefined2 *)0x0) {
                  puVar27 = (undefined2 *)0x0;
                }
                else {
                  puVar27 = FUN_1020_0334((undefined2 *)CONCAT22(iVar8,puVar9));
                }
                iVar8 = (int)((ulong)puVar27 >> 0x10);
                uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_8 * 4);
                uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
                iVar13 = (int)uVar3;
                *(undefined2 *)(iVar13 + local_a * 4) = (undefined2 *)puVar27;
                *(int *)(iVar13 + local_a * 4 + 2) = iVar8;
                uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_8 * 4);
                uVar3 = *(undefined4 *)((int)uVar3 + local_a * 4);
                *(undefined2 *)((int)uVar3 + 0x5e) = 0;
                uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_8 * 4);
                uVar3 = *(undefined4 *)((int)uVar3 + local_a * 4);
                *(undefined2 *)((int)uVar3 + 0x60) = 0;
              }
            }
            *(int *)(puVar4 + 0x19) = iVar10 + iVar15 + -1;
          }
          for (local_8 = local_6;
              (uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4),
              uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4),
              local_8 < *(int *)((int)uVar3 + 0x5e) + local_6 &&
              (iVar8 = iVar15, local_8 < *(int *)((int)puVar4 + 0x62))); local_8 = local_8 + 1) {
            while (local_a = iVar8, local_a < iVar10 + iVar15 + -1) {
              uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_8 * 4);
              uVar3 = *(undefined4 *)((int)uVar3 + local_a * 4);
              *(undefined2 *)((int)uVar3 + 0x60) = 0xffff;
              iVar8 = local_a + 1;
            }
          }
        }
      }
      uVar6 = (uint)local_e + 1;
      uVar7 = local_e._2_2_ + (0xfffe < (uint)local_e);
      lVar22 = lVar24;
      if (*(int *)((int)puVar4 + 0x62) - local_6 != 1) {
        lVar22 = CONCAT22(((uint *)local_220)[local_6 * 2 + 3],((uint *)local_220)[local_6 * 2 + 2])
        ;
      }
      uVar11 = (uint)((ulong)lVar22 >> 0x10);
      if (CONCAT22(uVar7,uVar6) < lVar22) {
        local_228 = 0;
        local_e._0_2_ = uVar6;
        local_e._2_2_ = uVar7;
        do {
          lVar22 = lVar24;
          if (*(int *)((int)puVar4 + 0x62) - local_6 != 1) {
            lVar22 = CONCAT22(((uint *)local_220)[local_6 * 2 + 3],
                              ((uint *)local_220)[local_6 * 2 + 2]);
          }
          if (CONCAT22(local_e._2_2_,(uint)local_e) < lVar22) {
            uVar11 = 3;
            pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
            pcVar29 = (char *)0x3dca;
            lVar22 = FUN_1040_5224((uint)local_e,local_e._2_2_,0xc,0);
            piVar12 = (int *)((int)lVar22 + param_6);
            iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((undefined4 *)param_2 + 0x20),
                                   *(int *)((int)(undefined4 *)param_2 + 0x82),
                                   (char *)CONCAT22(pcVar30,pcVar29),uVar11);
            if ((((iVar10 != 0) ||
                 (iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((undefined4 *)param_2 + 0x20),
                                         *(int *)((int)(undefined4 *)param_2 + 0x82),
                                         (char *)0x10583dce,3), iVar10 != 0)) ||
                (iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((undefined4 *)param_2 + 0x20),
                                        *(int *)((int)(undefined4 *)param_2 + 0x82),
                                        (char *)0x10583dd2,4), iVar10 != 0)) ||
               (iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((undefined4 *)param_2 + 0x20),
                                       *(int *)((int)(undefined4 *)param_2 + 0x82),
                                       (char *)0x10583dd7,4), iVar10 != 0)) goto LAB_1020_70d9;
          }
          else {
LAB_1020_70d9:
            if (((param_5 < (int)local_e._2_2_) ||
                ((param_5 <= (int)local_e._2_2_ && (param_4 <= (uint)local_e)))) || (local_228 < 1))
            goto LAB_1020_71a9;
          }
          uVar11 = 6;
          pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
          pcVar29 = (char *)s_<table_1058_3ddc;
          lVar22 = FUN_1040_5224((uint)local_e,local_e._2_2_,0xc,0);
          iVar10 = FUN_1028_04a0(*(int *)((int)lVar22 + param_6) +
                                 *(int *)((undefined4 *)param_2 + 0x20),
                                 *(int *)((int)(undefined4 *)param_2 + 0x82),
                                 (char *)CONCAT22(pcVar30,pcVar29),uVar11);
          if (iVar10 == 0) {
            uVar11 = 8;
            pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
            pcVar29 = (char *)s_<_table>_1058_3de3;
            lVar22 = FUN_1040_5224((uint)local_e,local_e._2_2_,0xc,0);
            iVar10 = FUN_1028_04a0(*(int *)((int)lVar22 + param_6) +
                                   *(int *)((undefined4 *)param_2 + 0x20),
                                   *(int *)((int)(undefined4 *)param_2 + 0x82),
                                   (char *)CONCAT22(pcVar30,pcVar29),uVar11);
            if (iVar10 != 0) {
              local_228 = local_228 + -1;
            }
          }
          else {
            local_228 = local_228 + 1;
          }
          bVar21 = 0xfffe < (uint)local_e;
          local_e._0_2_ = (uint)local_e + 1;
          local_e._2_2_ = local_e._2_2_ + bVar21;
        } while( true );
      }
    }
    local_6 = local_6 + 1;
  } while( true );
LAB_1020_71a9:
  if (((int)uVar7 <= (int)local_e._2_2_) &&
     (((int)uVar7 < (int)local_e._2_2_ || (uVar6 < (uint)local_e)))) {
    uVar11 = local_e._2_2_;
    puVar9 = (undefined2 *)FUN_1040_2bb2(0x18);
    if (uVar11 == 0 && puVar9 == (undefined2 *)0x0) {
      puVar27 = (undefined2 *)0x0;
    }
    else {
      puVar27 = FUN_1010_49a2((undefined2 *)CONCAT22(uVar11,puVar9));
    }
    uVar3 = *(undefined4 *)((int)puVar4[0x1d] + local_6 * 4);
    uVar3 = *(undefined4 *)((int)uVar3 + iVar15 * 4 + -4);
    uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar10 = (int)uVar3;
    *(undefined2 *)(iVar10 + 0x54) = (undefined2 *)puVar27;
    *(undefined2 *)(iVar10 + 0x56) = (int)((ulong)puVar27 >> 0x10);
    iVar8 = iVar15 * 4;
    iVar17 = local_6 * 4;
    uVar3 = *(undefined4 *)((int)puVar4[0x1d] + iVar17);
    uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar13 = (int)uVar3;
    iVar10 = *(int *)(iVar13 + iVar8 + -4);
    uVar19 = *(undefined2 *)(iVar13 + iVar8 + -2);
    uVar3 = *(undefined4 *)(iVar10 + 0x54);
    uVar20 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar13 = (int)uVar3;
    *(int *)(iVar13 + 0x10) = iVar10;
    *(undefined2 *)(iVar13 + 0x12) = uVar19;
    lVar22 = FUN_1040_5224(uVar6,uVar7,0xc,0);
    uVar3 = *(undefined4 *)((int)puVar4[0x1d] + iVar17);
    uVar3 = *(undefined4 *)((int)uVar3 + iVar8 + -4);
    uVar19 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar10 = (int)uVar3;
    FUN_1010_1cd4((undefined4 *)param_2,param_2._2_2_,*(undefined2 *)(iVar10 + 0x54),
                  *(undefined2 *)(iVar10 + 0x56),(uint)local_e - uVar6,
                  (local_e._2_2_ - uVar7) - (uint)((uint)local_e < uVar6),(int)lVar22 + param_6,
                  param_7);
  }
  uVar11 = 4;
  pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar29 = (char *)0x3dec;
  lVar22 = FUN_1040_5224((uint)local_e,local_e._2_2_,0xc,0);
  piVar12 = (int *)((int)lVar22 + param_6);
  iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((undefined4 *)param_2 + 0x20),
                         *(int *)((int)(undefined4 *)param_2 + 0x82),
                         (char *)CONCAT22(pcVar30,pcVar29),uVar11);
  local_240 = iVar15;
  if ((iVar10 == 0) &&
     (iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((undefined4 *)param_2 + 0x20),
                             *(int *)((int)(undefined4 *)param_2 + 0x82),(char *)0x10583df1,4),
     iVar10 == 0)) {
    bVar21 = (uint)local_e == 0;
    local_e._0_2_ = (uint)local_e - 1;
    local_e._2_2_ = local_e._2_2_ - bVar21;
  }
LAB_1020_7325:
  bVar21 = 0xfffe < (uint)local_e;
  local_e._0_2_ = (uint)local_e + 1;
  local_e._2_2_ = local_e._2_2_ + bVar21;
  goto LAB_1020_732d;
}


