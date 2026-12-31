
/* ==== FUN_1010_7f5a @ 1010:7f5a ==== 
 * signature: undefined __stdcall16far FUN_1010_7f5a(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1010:7f5a-1010:8d3d
 */

void __stdcall16far FUN_1010_7f5a(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  int iVar20;
  undefined2 unaff_CS;
  int unaff_SS;
  bool bVar21;
  long lVar22;
  long lVar23;
  undefined4 uVar24;
  char *pcVar25;
  undefined4 *puVar26;
  char *pcVar27;
  int local_a0;
  undefined4 local_6e;
  undefined4 local_66;
  undefined2 local_62;
  char *local_60;
  undefined2 local_5e;
  undefined4 local_5c;
  undefined2 local_58;
  char *local_56;
  undefined2 local_54;
  undefined4 local_52;
  int local_4e;
  int local_4c;
  int local_4a;
  int local_48;
  uint local_46;
  uint local_44;
  uint local_3e;
  int local_3c;
  int local_3a;
  int local_34;
  int local_32;
  uint local_30;
  uint local_2e;
  int local_28;
  int local_24;
  uint local_20;
  int local_1e;
  undefined2 local_1c;
  undefined2 uStack_1a;
  int local_18;
  undefined2 uStack_16;
  int local_14 [4];
  uint local_c;
  int local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  uVar17 = (undefined2)((ulong)param_3 >> 0x10);
  iVar15 = (int)param_3;
  local_8 = (*(int *)(iVar15 + 0x23e) - *(int *)(iVar15 + 0x2c)) + *(int *)(iVar15 + 0x24a);
  uVar4 = *(int *)(iVar15 + 0x240) + *(int *)(iVar15 + 0x24c);
  local_c = uVar4 - *(uint *)(iVar15 + 0x24);
  local_a = (((int)uVar4 >> 0xf) - *(int *)(iVar15 + 0x26)) -
            (uint)(uVar4 < *(uint *)(iVar15 + 0x24));
  if (*(int *)(iVar15 + 0x256) == 0) {
    COPYRECT(unaff_CS,(undefined4 *)param_2 + 4,param_2._2_2_,local_14);
  }
  else {
    FUN_1040_4b04((int *)CONCAT22(unaff_SS,local_14),
                  (undefined2 *)CONCAT22(uVar17,(undefined2 *)(iVar15 + 0x24a)),8);
  }
  iVar16 = *(int *)(iVar15 + 0x1c);
  uVar18 = *(undefined2 *)(iVar15 + 0x1e);
  _local_18 = CONCAT22(uVar18,iVar16);
  _local_1c = CONCAT22(*(undefined2 *)(iVar16 + 0x18e),*(undefined2 *)(iVar16 + 0x18c));
  local_4 = 0;
  local_6 = 0;
LAB_1010_87c2:
  iVar20 = (int)((ulong)param_1 >> 0x10);
  iVar16 = (int)param_1;
  if ((*(int *)(iVar16 + 0x66) < local_4) ||
     ((*(int *)(iVar16 + 0x66) <= local_4 && (*(uint *)(iVar16 + 100) <= local_6)))) {
    return;
  }
  lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
  iVar7 = (int)lVar23 + *(int *)(iVar16 + 0x68);
  uVar4 = *(uint *)(iVar7 + 2);
  uVar8 = uVar4 + local_c;
  iVar7 = *(int *)(iVar7 + 4) + local_a + (uint)CARRY2(uVar4,local_c);
  if ((iVar7 < 1) &&
     (((iVar7 < 0 || (uVar8 < 32000)) && ((-1 < iVar7 || ((-2 < iVar7 && (0x8300 < uVar8)))))))) {
    pcVar27 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    pcVar25 = (char *)0x3120;
    lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
    iVar7 = *(int *)(iVar16 + 0x56);
    pcVar25 = FUN_1040_4988((char *)CONCAT22(iVar7,(char *)(*(int *)((int)lVar23 +
                                                                     *(int *)(iVar16 + 0x68) + 10) +
                                                           *(int *)(iVar16 + 0x54))),
                            (char *)CONCAT22(pcVar27,pcVar25));
    if (iVar7 == 0 && pcVar25 == (char *)0x0) {
      iVar7 = *(int *)(iVar16 + 0x56);
      pcVar25 = FUN_1040_4988((char *)CONCAT22(iVar7,(char *)(*(int *)((int)lVar23 +
                                                                       *(int *)(iVar16 + 0x68) + 10)
                                                             + *(int *)(iVar16 + 0x54))),
                              s_Troubleshooting_1058_3125);
      if (iVar7 != 0 || pcVar25 != (char *)0x0) goto LAB_1010_8089;
    }
    else {
LAB_1010_8089:
      local_20 = 1;
    }
    lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
    piVar5 = (int *)((int)lVar23 + *(int *)(iVar16 + 0x68));
    uVar18 = *(undefined2 *)(iVar16 + 0x6a);
    local_34 = *piVar5 + local_8;
    local_32 = piVar5[1] + local_c;
    local_46 = local_32 + *(int *)(iVar16 + 0x5c);
    local_44 = local_34 + piVar5[3];
    local_30 = local_44;
    local_2e = local_46;
    local_28 = local_34;
    local_24 = local_32;
    iVar7 = FUN_1028_0668((int *)CONCAT22(unaff_SS,&local_34),(int *)CONCAT22(unaff_SS,local_14));
    if (iVar7 != 0) {
      lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
      iVar6 = (int)lVar23 + *(int *)(iVar16 + 0x68);
      iVar7 = *(int *)(iVar6 + 4);
      if ((*(int *)(iVar15 + 0x26) < iVar7) ||
         ((((*(int *)(iVar15 + 0x26) <= iVar7 && (*(uint *)(iVar15 + 0x24) <= *(uint *)(iVar6 + 2)))
           || (*(int *)(iVar15 + 0x256) == 0)) || (*(int *)(iVar15 + 0x254) != 0)))) {
        iVar7 = *(int *)(iVar16 + 0x66) - (uint)(*(int *)(iVar16 + 100) == 0);
        if ((iVar7 < local_4) || ((iVar7 <= local_4 && (*(int *)(iVar16 + 100) - 1U <= local_6)))) {
          lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
          local_46 = *(int *)(iVar16 + 0x58) - *(int *)((int)lVar23 + *(int *)(iVar16 + 0x68) + 10);
        }
        else {
          lVar23 = FUN_1040_5224(local_6 + 1,local_4 + (uint)(0xfffe < local_6),0xe,0);
          lVar22 = FUN_1040_5224(local_6,local_4,0xe,0);
          local_46 = *(int *)((int)lVar23 + *(int *)(iVar16 + 0x68) + 10) -
                     *(int *)((int)lVar22 + *(int *)(iVar16 + 0x68) + 10);
        }
        uVar24 = *(undefined4 *)((int)_local_18 + 0x18c);
        uVar18 = (undefined2)((ulong)uVar24 >> 0x10);
        iVar7 = (int)uVar24;
        if (*(int *)(iVar7 + 6) != 0 || *(int *)(iVar7 + 4) != 0) {
          local_44 = 0;
          do {
            uVar18 = (undefined2)((ulong)_local_1c >> 0x10);
            iVar7 = (int)_local_1c;
            if ((*(int *)(iVar7 + 6) < (int)local_44 >> 0xf) ||
               ((*(int *)(iVar7 + 6) <= (int)local_44 >> 0xf && (*(uint *)(iVar7 + 4) <= local_44)))
               ) break;
            uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0xc) >> 0x10);
            iVar7 = (int)*(undefined4 *)(iVar7 + 0xc);
            if ((*(int *)(iVar7 + local_44 * 4) == iVar16) &&
               (*(int *)(iVar7 + local_44 * 4 + 2) == iVar20)) {
              local_3c = 0;
              local_3e = 0;
              local_1e = 0;
              local_20 = 0;
              if (local_44 == 0) {
                lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
                iVar7 = (int)lVar23 + *(int *)(iVar16 + 0x68);
                local_3e = *(uint *)(iVar7 + 10);
                local_3c = *(int *)(iVar7 + 0xc);
                uVar18 = (undefined2)((ulong)_local_18 >> 0x10);
                iVar7 = (int)_local_18;
                if ((local_3c <= *(int *)(iVar7 + 0x192)) &&
                   ((local_3c < *(int *)(iVar7 + 0x192) || (local_3e < *(uint *)(iVar7 + 400))))) {
                  local_3c = *(int *)(iVar7 + 0x192);
                  local_3e = *(uint *)(iVar7 + 400);
                }
              }
              else {
                lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
                iVar7 = (int)lVar23 + *(int *)(iVar16 + 0x68);
                local_3e = *(uint *)(iVar7 + 10);
                local_3c = *(int *)(iVar7 + 0xc);
              }
              uVar18 = (undefined2)((ulong)_local_1c >> 0x10);
              uVar4 = *(uint *)((int)_local_1c + 4);
              if ((uVar4 - local_44 == 1) &&
                 (*(int *)((int)_local_1c + 6) - ((int)local_44 >> 0xf) == (uint)(uVar4 < local_44))
                 ) {
                lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
                iVar7 = (int)lVar23 + *(int *)(iVar16 + 0x68);
                puVar1 = (uint *)(iVar7 + 10);
                local_20 = local_46 + *puVar1;
                local_1e = ((int)local_46 >> 0xf) + *(int *)(iVar7 + 0xc) +
                           (uint)CARRY2(local_46,*puVar1);
                uVar18 = (undefined2)((ulong)_local_18 >> 0x10);
                iVar7 = (int)_local_18;
                if ((*(int *)(iVar7 + 0x196) <= local_1e) &&
                   ((*(int *)(iVar7 + 0x196) < local_1e || (*(uint *)(iVar7 + 0x194) < local_20))))
                {
                  local_1e = *(int *)(iVar7 + 0x196);
                  local_20 = *(uint *)(iVar7 + 0x194);
                }
              }
              else {
                lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
                iVar7 = (int)lVar23 + *(int *)(iVar16 + 0x68);
                puVar1 = (uint *)(iVar7 + 10);
                local_20 = local_46 + *puVar1;
                local_1e = ((int)local_46 >> 0xf) + *(int *)(iVar7 + 0xc) +
                           (uint)CARRY2(local_46,*puVar1);
              }
              if ((local_3c <= local_1e) && ((local_3c < local_1e || (local_3e < local_20)))) {
                FUN_1038_447a(param_2,2);
                puVar2 = (undefined2 *)((int)*param_2 + 0x34);
                (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                   param_2,0xff00,0);
                lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
                local_4c = *(int *)((int)lVar23 + *(int *)(iVar16 + 0x68) + 2) + local_c;
                iVar7 = (int)lVar23 + *(int *)(iVar16 + 0x68);
                uVar18 = *(undefined2 *)(iVar16 + 0x6a);
                if ((local_3c < *(int *)(iVar7 + 0xc)) ||
                   ((local_3c <= *(int *)(iVar7 + 0xc) && (local_3e <= *(uint *)(iVar7 + 10))))) {
                  lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
                  local_4e = *(int *)((int)lVar23 + *(int *)(iVar16 + 0x68));
                }
                else {
                  local_3a = local_3e - *(int *)(iVar7 + 10);
                  uVar24 = GETTABBEDTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 +
                                               0x1f,0x30a4,
                                               (char *)s_Sound_Files____wav__1058_1053 + 5,0xc,
                                               local_3a,*(int *)(iVar7 + 10) +
                                                        *(int *)(iVar16 + 0x54),
                                               *(undefined2 *)(iVar16 + 0x56));
                  local_6e = uVar24;
                  local_52 = uVar24;
                  lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
                  local_4e = *(int *)((int)lVar23 + *(int *)(iVar16 + 0x68)) + (int)local_52;
                }
                local_4e = local_4e + local_8;
                lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
                iVar7 = (int)lVar23 + *(int *)(iVar16 + 0x68);
                uVar24 = GETTABBEDTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 +
                                             0x1f,0x30a4,(char *)s_Sound_Files____wav__1058_1053 + 5
                                             ,0xc,local_20 - *(int *)(iVar7 + 10),
                                             *(int *)(iVar7 + 10) + *(int *)(iVar16 + 0x54),
                                             *(undefined2 *)(iVar16 + 0x56));
                local_6e = uVar24;
                local_52 = uVar24;
                lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
                local_4a = *(int *)((int)lVar23 + *(int *)(iVar16 + 0x68)) + (int)local_52 + local_8
                ;
                local_48 = local_52._2_2_ + local_4c;
                local_54 = 0;
                local_58 = 0xb462;
                local_56 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
                uVar4 = CREATESOLIDBRUSH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                         0xff00);
                FUN_1038_4cb0((int)&local_58,unaff_SS,uVar4);
                uVar24 = FUN_1038_433c(param_2,(int)&local_58,unaff_SS);
                local_5e = 0;
                local_62 = 0xb3ca;
                local_60 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
                local_5c = uVar24;
                uVar4 = CREATEPEN((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0xff00,
                                  0,1);
                FUN_1038_4cb0((int)&local_62,unaff_SS,uVar4);
                uVar24 = FUN_1038_42c6(param_2,(int)&local_62,unaff_SS);
                local_66 = uVar24;
                FUN_1028_0a48(param_2);
                FUN_1038_42c6(param_2,(int)local_66,local_66._2_2_);
                FUN_1038_433c(param_2,(int)local_5c,local_5c._2_2_);
                FUN_1038_447a(param_2,1);
                FUN_1038_4d42(&local_62,unaff_SS);
                FUN_1038_4d42(&local_58,unaff_SS);
                break;
              }
            }
            local_44 = local_44 + 1;
          } while( true );
        }
        do {
          if ((int)local_46 < 0) {
LAB_1010_86b1:
            lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
            if (*(char *)(local_46 + *(int *)((int)lVar23 + *(int *)(iVar16 + 0x68) + 10) + -1 +
                         *(int *)(iVar16 + 0x54)) != '\t') goto LAB_1010_8747;
          }
          else {
            lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
            if (*(char *)(local_46 + *(int *)((int)lVar23 + *(int *)(iVar16 + 0x68) + 10) + -1 +
                         *(int *)(iVar16 + 0x54)) != '\n') goto LAB_1010_86b1;
          }
          local_46 = local_46 - 1;
        } while( true );
      }
    }
  }
  goto LAB_1010_87ba;
LAB_1010_8747:
  if (*(int *)(iVar15 + 0x260) != 0) {
    lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
    iVar7 = (int)lVar23 + *(int *)(iVar16 + 0x68);
    uVar4 = *(uint *)(iVar7 + 10);
    local_a0 = *(int *)(iVar7 + 0xc);
    if (0 < (int)local_46) {
      if (local_46 == 1) {
        pcVar25 = (char *)(uVar4 + *(int *)(iVar16 + 0x54));
        if ((*pcVar25 == ' ') || (*pcVar25 == '\t')) goto LAB_1010_87ba;
      }
      do {
        if ((int)local_46 < 0) {
LAB_1010_8886:
          lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
          pcVar25 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
          uVar24 = local_66;
          if (*(char *)(local_46 + *(int *)((int)lVar23 + *(int *)(iVar16 + 0x68) + 10) + -1 +
                       *(int *)(iVar16 + 0x54)) != '\t') goto LAB_1010_88de;
        }
        else {
          lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
          if (*(char *)(local_46 + *(int *)((int)lVar23 + *(int *)(iVar16 + 0x68) + 10) + -1 +
                       *(int *)(iVar16 + 0x54)) != ' ') goto LAB_1010_8886;
        }
        local_46 = local_46 - 1;
      } while( true );
    }
    goto LAB_1010_87ba;
  }
  if (((*(int *)(iVar15 + 0x22e) != 0) &&
      (*(int *)(iVar15 + 0x232) != 0 || *(int *)(iVar15 + 0x230) != 0)) &&
     (*(int *)(iVar15 + 0x226) != 0)) {
    lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
    piVar5 = (int *)((int)lVar23 + *(int *)(iVar16 + 0x68));
    uVar18 = *(undefined2 *)(iVar16 + 0x6a);
    iVar7 = *piVar5 + local_8;
    iVar6 = iVar7 + piVar5[3] + DAT_1058_542e;
    iVar10 = piVar5[1] + local_c;
    iVar11 = iVar10 + *(int *)(iVar16 + 0x5c) + DAT_1058_542e;
    piVar3 = (int *)*(undefined4 *)((int)*(undefined4 *)(iVar15 + 0x230) + 4);
    if (((int *)piVar3)[1] == 0 && *piVar3 == 0) {
      uVar24 = *(undefined4 *)((int)*(undefined4 *)(iVar15 + 0x230) + 4);
      uVar4 = *(uint *)((int)uVar24 + 8);
    }
    else {
      uVar4 = *(uint *)((int)*(undefined4 *)piVar3 + 4);
    }
    piVar3 = (int *)*(undefined4 *)((int)*(undefined4 *)(iVar15 + 0x230) + 4);
    if (((int *)piVar3)[1] == 0 && *piVar3 == 0) {
      uVar24 = *(undefined4 *)((int)*(undefined4 *)(iVar15 + 0x230) + 4);
      uVar8 = *(uint *)((int)uVar24 + 10);
    }
    else {
      uVar8 = *(uint *)((int)*(undefined4 *)piVar3 + 8);
    }
    if (*(int *)(iVar15 + 0x238) != 0) {
      *(int *)(iVar15 + 0x234) = iVar7;
      *(int *)(iVar15 + 0x236) = iVar10;
      *(undefined2 *)(iVar15 + 0x238) = 0;
    }
    uVar12 = iVar7 - *(int *)(iVar15 + 0x234);
    uVar13 = iVar10 - *(int *)(iVar15 + 0x236);
    uVar14 = (iVar6 - iVar7) + 1;
    if ((int)uVar4 < (int)uVar14) {
      uVar14 = uVar4;
    }
    uVar4 = (iVar11 - iVar10) + 1;
    if ((int)uVar8 < (int)uVar4) {
      uVar4 = uVar8;
    }
    FUN_1008_bc34((undefined4 *)
                  CONCAT22(*(undefined2 *)(iVar15 + 0x232),
                           (undefined4 *)*(undefined2 *)(iVar15 + 0x230)),*(int *)(iVar15 + 0x252),
                  0x20,0xcc,uVar4,uVar14,iVar11,iVar6,iVar10,iVar7,uVar13,(int)uVar13 >> 0xf,uVar12,
                  (int)uVar12 >> 0xf,param_2);
  }
  puVar26 = &local_6e;
  lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
  piVar5 = (int *)((int)lVar23 + *(int *)(iVar16 + 0x68));
  uVar18 = *(undefined2 *)(iVar16 + 0x6a);
  iVar7 = *piVar5 + local_8;
  iVar6 = piVar5[1] + local_c;
  uVar4 = piVar5[5];
  goto LAB_1010_8d08;
LAB_1010_88de:
  while (((local_66 = uVar24, local_a0 <= (int)local_46 >> 0xf &&
          (((local_a0 < (int)local_46 >> 0xf || (uVar4 < local_46)) &&
           (*(char *)(uVar4 + *(int *)(iVar16 + 0x54)) == ' ')))) ||
         (*(char *)(uVar4 + *(int *)(iVar16 + 0x54)) == '\t'))) {
    local_46 = local_46 - 1;
    bVar21 = 0xfffe < uVar4;
    uVar4 = uVar4 + 1;
    local_a0 = local_a0 + (uint)bVar21;
    uVar24 = GETTABBEDTEXTEXTENT(pcVar25,0x30a4,(char *)s_Sound_Files____wav__1058_1053 + 5,0xc,1,
                                 uVar4 + *(int *)(iVar16 + 0x54),*(undefined2 *)(iVar16 + 0x56));
    local_8 = local_8 + (int)uVar24;
    pcVar25 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    local_6e = uVar24;
  }
  if (((*(int *)(iVar15 + 0x22e) != 0) &&
      (*(int *)(iVar15 + 0x232) != 0 || *(int *)(iVar15 + 0x230) != 0)) &&
     (*(int *)(iVar15 + 0x226) != 0)) {
    lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
    piVar5 = (int *)((int)lVar23 + *(int *)(iVar16 + 0x68));
    uVar18 = *(undefined2 *)(iVar16 + 0x6a);
    iVar7 = *piVar5 + local_8;
    iVar6 = iVar7 + piVar5[3] + DAT_1058_542e;
    iVar10 = piVar5[1] + local_c;
    iVar11 = iVar10 + *(int *)(iVar16 + 0x5c) + DAT_1058_542e;
    piVar3 = (int *)*(undefined4 *)((int)*(undefined4 *)(iVar15 + 0x230) + 4);
    if (((int *)piVar3)[1] == 0 && *piVar3 == 0) {
      uVar24 = *(undefined4 *)((int)*(undefined4 *)(iVar15 + 0x230) + 4);
      uVar8 = *(uint *)((int)uVar24 + 8);
    }
    else {
      uVar8 = *(uint *)((int)*(undefined4 *)piVar3 + 4);
    }
    piVar3 = (int *)*(undefined4 *)((int)*(undefined4 *)(iVar15 + 0x230) + 4);
    if (((int *)piVar3)[1] == 0 && *piVar3 == 0) {
      uVar24 = *(undefined4 *)((int)*(undefined4 *)(iVar15 + 0x230) + 4);
      uVar14 = *(uint *)((int)uVar24 + 10);
    }
    else {
      uVar14 = *(uint *)((int)*(undefined4 *)piVar3 + 8);
    }
    if (*(int *)(iVar15 + 0x238) != 0) {
      *(int *)(iVar15 + 0x234) = iVar7;
      *(int *)(iVar15 + 0x236) = iVar10;
      *(undefined2 *)(iVar15 + 0x238) = 0;
    }
    uVar13 = iVar7 - *(int *)(iVar15 + 0x234);
    uVar9 = iVar10 - *(int *)(iVar15 + 0x236);
    uVar12 = (iVar6 - iVar7) + 1;
    if ((int)uVar8 < (int)uVar12) {
      uVar12 = uVar8;
    }
    uVar8 = (iVar11 - iVar10) + 1;
    if ((int)uVar14 < (int)uVar8) {
      uVar8 = uVar14;
    }
    FUN_1008_bc34((undefined4 *)
                  CONCAT22(*(undefined2 *)(iVar15 + 0x232),
                           (undefined4 *)*(undefined2 *)(iVar15 + 0x230)),*(int *)(iVar15 + 0x252),
                  0x20,0xcc,uVar8,uVar12,iVar11,iVar6,iVar10,iVar7,uVar9,(int)uVar9 >> 0xf,uVar13,
                  (int)uVar13 >> 0xf,param_2);
    uVar24 = local_66;
  }
  puVar26 = &local_6e;
  local_66 = uVar24;
  lVar23 = FUN_1040_5224(local_6,local_4,0xe,0);
  piVar5 = (int *)((int)lVar23 + *(int *)(iVar16 + 0x68));
  iVar7 = *piVar5 + local_8;
  iVar6 = piVar5[1] + local_c;
LAB_1010_8d08:
  puVar2 = (undefined2 *)((int)*param_2 + 0x6c);
  (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,iVar7,0x30a4
                     ,(char *)s_Sound_Files____wav__1058_1053 + 5,0xc,local_46,
                     uVar4 + *(int *)(iVar16 + 0x54),*(undefined2 *)(iVar16 + 0x56),iVar6,iVar7,
                     puVar26);
LAB_1010_87ba:
  bVar21 = 0xfffe < local_6;
  local_6 = local_6 + 1;
  local_4 = local_4 + (uint)bVar21;
  goto LAB_1010_87c2;
}


