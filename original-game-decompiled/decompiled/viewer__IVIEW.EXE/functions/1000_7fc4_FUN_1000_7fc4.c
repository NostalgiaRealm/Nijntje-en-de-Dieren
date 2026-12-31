
/* ==== FUN_1000_7fc4 @ 1000:7fc4 ==== 
 * signature: undefined __stdcall16far FUN_1000_7fc4(undefined4 * param_1, int * param_2, int param_3, byte param_4)
 * body: 1000:7fc4-1000:92d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_7fc4(undefined4 *param_1,int *param_2,int param_3,byte param_4)

{
  int *piVar1;
  undefined2 *puVar2;
  double dVar3;
  double dVar4;
  char *pcVar5;
  int **ppiVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_DX;
  int extraout_DX_00;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  char *pcVar17;
  undefined2 unaff_SS;
  long lVar18;
  undefined2 *puVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  undefined1 uVar22;
  undefined1 uVar24;
  undefined4 *puVar23;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined4 local_37e [2];
  undefined4 local_376;
  int local_372;
  int iStack_370;
  uint *local_36e;
  int local_36c;
  undefined4 local_36a;
  undefined4 *local_362;
  uint local_356;
  char *local_354;
  int local_352;
  int local_350;
  undefined2 local_34e;
  undefined2 local_34c;
  undefined2 local_346;
  undefined2 local_344;
  int *local_256;
  undefined2 local_254;
  int *local_156 [4];
  undefined4 local_14e;
  undefined4 local_146;
  undefined4 local_46;
  undefined4 local_3e;
  int *local_36;
  int iStack_34;
  int local_30;
  int local_2e;
  undefined2 local_2c;
  undefined4 local_2a;
  int local_26;
  uint local_24;
  uint *local_22;
  uint local_20;
  uint *local_1e;
  uint local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  undefined2 uStack_4;
  
  local_36 = param_2;
  iStack_34 = param_3;
  FUN_1028_8f02((undefined4 *)param_1,param_1._2_2_);
  *(undefined2 *)((undefined4 *)param_1 + 0x96) = 0;
  pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  FUN_1028_b906();
  local_6 = *(int *)((undefined4 *)param_1 + 7);
  uStack_4 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e);
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    local_a = 0;
  }
  else {
    local_36 = DAT_1058_6802;
    iStack_34 = DAT_1058_6804;
    local_2a = CONCAT22(DAT_1058_6802[1],*_DAT_1058_6802);
    puVar19 = (undefined2 *)(*_DAT_1058_6802 + 0x6c);
    local_a = (*(code *)*puVar19)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                  (char)_DAT_1058_6802,(char)((ulong)_DAT_1058_6802 >> 0x10));
  }
  local_e = _DAT_1058_6802;
  local_16 = 0;
  local_1a._2_2_ = 0;
  local_1a._0_2_ = (uint *)0x0;
  local_1c = 0;
  local_1e = (uint *)0x0;
  local_20 = 0;
  local_22 = (uint *)0x0;
  local_24 = 0;
  local_26 = 0;
  uVar10 = *(uint *)((undefined4 *)param_1 + 0x90);
  local_3e = local_a;
  local_12 = FUN_1000_be1c(param_1,*(uint *)((undefined4 *)param_1 + 9) - uVar10,
                           (*(int *)((int)(undefined4 *)param_1 + 0x26) - ((int)uVar10 >> 0xf)) -
                           (uint)(*(uint *)((undefined4 *)param_1 + 9) < uVar10),
                           *(int *)((undefined4 *)param_1 + 0xb) -
                           *(int *)((int)(undefined4 *)param_1 + 0x23e),param_3,(int)param_2);
  uVar15 = (undefined2)((ulong)local_12 >> 0x10);
  puVar23 = (undefined4 *)local_12;
  if (local_12 != (undefined4 *)0x0) {
    local_1e = *(uint **)(puVar23 + 0x22);
    local_1c = *(uint *)((int)puVar23 + 0x8a);
    local_26 = *(int *)(puVar23 + 0x21);
    local_24 = *(uint *)((int)puVar23 + 0x86);
  }
  lVar18 = FUN_1000_c35e(param_1);
  uVar9 = (uint)((ulong)lVar18 >> 0x10);
  uVar7 = (uint)lVar18;
  uVar10 = uVar9 | uVar7;
  if (uVar10 != 0) {
    if (local_1c == 0 && local_1e == (uint *)0x0) {
      local_1e = (uint *)*(undefined2 *)(uVar7 + 0x58);
      local_1c = *(uint *)(uVar7 + 0x5a);
    }
    else if ((*(int *)(local_6 + 0x5e) == 0 && *(int *)(local_6 + 0x5c) == 0) ||
            (uVar15 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0x5c) >> 0x10),
            iVar11 = (int)*(undefined4 *)(local_6 + 0x5c),
            *(int *)(iVar11 + 0x56) == 0 && *(int *)(iVar11 + 0x54) == 0)) {
      pcVar5 = (char *)s_Text_Files____txt__1058_1008 + 8;
      local_16 = lVar18;
      local_22 = FUN_1010_12d2((char *)CONCAT22(local_1c,local_1e),
                               (char *)CONCAT13((char)((uint)*(undefined2 *)(uVar7 + 0x5a) >> 8),
                                                CONCAT12((char)*(undefined2 *)(uVar7 + 0x5a),
                                                         *(undefined2 *)(uVar7 + 0x58))));
      local_20 = uVar10;
      local_1e = local_22;
      local_1c = uVar10;
      lVar18 = local_16;
    }
    local_16._2_2_ = (undefined2)((ulong)lVar18 >> 0x10);
    local_16._0_2_ = (int)lVar18;
    local_26 = *(int *)((int)local_16 + 100);
    uVar10 = *(uint *)((int)local_16 + 0x66);
    local_24 = uVar10;
  }
  local_16 = lVar18;
  if ((((local_12._2_2_ != 0 || (undefined4 *)local_12 != (undefined4 *)0x0) && (lVar18 == 0)) &&
      (local_1c != 0 || local_1e != (uint *)0x0)) &&
     ((*(int *)(local_6 + 0x5e) == 0 && *(int *)(local_6 + 0x5c) == 0 ||
      (uVar15 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0x5c) >> 0x10),
      iVar11 = (int)*(undefined4 *)(local_6 + 0x5c),
      *(int *)(iVar11 + 0x56) == 0 && *(int *)(iVar11 + 0x54) == 0)))) {
    pcVar5 = (char *)s_Text_Files____txt__1058_1008 + 8;
    local_22 = FUN_1010_12d2((char *)CONCAT22(local_1c,local_1e),
                             (char *)CONCAT13((char)((uint)*(undefined2 *)(local_6 + 0x4a) >> 8),
                                              CONCAT12((char)*(undefined2 *)(local_6 + 0x4a),
                                                       *(undefined2 *)(local_6 + 0x48))));
    local_20 = uVar10;
    local_1e = local_22;
    local_1c = uVar10;
  }
  if (local_1c == 0 && local_1e == (uint *)0x0) {
    if ((param_4 & 4) == 0) {
      local_36 = (int *)*(undefined2 *)(local_6 + 0x18c);
      iStack_34 = *(int *)(local_6 + 0x18e);
      while (local_36[3] != 0 || local_36[2] != 0) {
        puVar19 = *(undefined2 **)(local_36 + 6);
        local_46 = (uint *)CONCAT22(((undefined2 *)puVar19)[1],(uint *)*puVar19);
        FUN_1010_4e4c((int *)CONCAT22(iStack_34,local_36),0,0);
        puVar19 = (undefined2 *)((int)*(undefined4 *)local_46 + 0x6c);
        (*(code *)*puVar19)((char *)s_Text_Files____txt__1058_1008 + 8,(uint *)local_46,
                            (int)((ulong)local_46 >> 0x10),(char)param_1,
                            (char)((ulong)param_1 >> 0x10));
      }
      *(undefined2 *)((undefined4 *)param_1 + 0xd0) = 1;
      local_2e = 0;
      local_30 = 0;
      local_2a = -1;
      FUN_1000_9f1e(param_1,(undefined2 *)CONCAT22(unaff_SS,&local_2a),
                    (int *)CONCAT22(unaff_SS,&local_30));
      local_1a = (uint *)CONCAT22(local_1a._2_2_,(uint *)local_1a);
      if ((local_2e != 0 || local_30 != 0) &&
         (local_1a = (uint *)CONCAT22(local_1a._2_2_,(uint *)local_1a), -1 < local_2a)) {
        FUN_1010_4bbe(CONCAT22(*(undefined2 *)(local_6 + 0x18e),*(undefined2 *)(local_6 + 0x18c)),
                      CONCAT13((char)((uint)local_2e >> 8),CONCAT12((char)local_2e,local_30)));
        *(undefined2 *)(local_6 + 400) = (undefined2)local_2a;
        *(undefined2 *)(local_6 + 0x192) = local_2a._2_2_;
        *(undefined2 *)(local_6 + 0x194) = (undefined2)local_2a;
        *(undefined2 *)(local_6 + 0x196) = local_2a._2_2_;
      }
    }
    else {
      puVar19 = (undefined2 *)((int)*param_1 + 0xb8);
      (*(code *)*puVar19)(pcVar5,param_1,param_2,(char)param_3,param_4);
      local_1a = (uint *)CONCAT22(local_1a._2_2_,(uint *)local_1a);
    }
    goto LAB_1000_82b8;
  }
  puVar19 = (undefined2 *)((int)*(undefined4 *)local_e + 0x48);
  (*(code *)*puVar19)(pcVar5,(int *)local_e,(int)((ulong)local_e >> 0x10),0xff,0xff);
  uVar10 = extraout_DX;
  iVar11 = FUN_1028_04a0((int)local_1e,local_1c,s_mailto__1058_1996,7);
  uVar25 = (undefined1)unaff_SS;
  uVar27 = (undefined1)((uint)unaff_SS >> 8);
  if (iVar11 == 0) {
    iVar11 = FUN_1028_04a0((int)local_1e,local_1c,s_file_____1058_19d5,8);
    if (iVar11 == 0) {
      iVar11 = FUN_1028_04a0((int)local_1e,local_1c,(char *)0x105819e2,7);
      if (iVar11 == 0) {
        iVar11 = FUN_1028_04a0((int)local_1e,local_1c,(char *)0x105819ea,6);
        if (iVar11 == 0) {
          iVar11 = FUN_1028_04a0((int)local_1e,local_1c,s_gopher____1058_19f1,9);
          if (iVar11 == 0) goto LAB_1000_84ac;
        }
      }
      FUN_1028_86b0((undefined2 *)&local_14e,unaff_SS);
      FUN_1030_3f80((int *)local_e + 0x5a,local_e._2_2_,(int *)&local_14e,unaff_SS,
                    (char *)s_HTML_Online_Browser_1058_19fb,
                    (char *)s_Sound_Files____wav__1058_1053 + 5);
      FUN_1040_32be((undefined1 *)&local_146,unaff_SS,(char *)s__s__s_1058_1a0f,
                    (char *)s_Sound_Files____wav__1058_1053 + 5);
      puVar8 = (uint *)WINEXEC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,5,
                               (char)&local_146);
      local_46 = (uint *)CONCAT22(local_46._2_2_,puVar8);
      pcVar5 = (char *)s_Could_not_run_application__s_1058_1a15;
      goto LAB_1000_8352;
    }
    if (local_12._2_2_ == 0 && (undefined4 *)local_12 == (undefined4 *)0x0) {
      if (local_16 != 0) {
        uVar7 = FUN_1040_2cb8((char *)CONCAT13((char)((uint)*(undefined2 *)((int)local_16 + 0x5a) >>
                                                     8),CONCAT12((char)*(undefined2 *)
                                                                        ((int)local_16 + 0x5a),
                                                                 *(undefined2 *)
                                                                  ((int)local_16 + 0x58))));
        local_1a._0_2_ = FUN_1040_2879(uVar7 - 7);
        uVar7 = *(uint *)((int)local_16 + 0x5a);
        local_1a._2_2_ = uVar10;
        FUN_1040_2c52((char *)CONCAT22(uVar10,(uint *)local_1a),
                      (char *)CONCAT13((char)(uVar7 >> 8),
                                       CONCAT12((char)uVar7,*(int *)((int)local_16 + 0x58) + 8)));
        pcVar5 = FUN_1040_4988((char *)CONCAT22(local_1a._2_2_,(uint *)local_1a),(char *)0x105819e0)
        ;
        local_14e = (char *)CONCAT22(uVar7,pcVar5);
        if (uVar7 != 0 || pcVar5 != (char *)0x0) {
LAB_1000_8577:
          *pcVar5 = '\0';
          goto LAB_1000_84ac;
        }
      }
LAB_1000_85e5:
    }
    else {
      local_14e = (char *)FUN_1000_c402(param_1);
      uVar15 = (undefined2)((ulong)local_14e >> 0x10);
      if (local_14e == (char *)0x0) {
        if (local_1c != 0 || local_1e != (uint *)0x0) {
          puVar8 = local_1e + 4;
          uVar22 = (undefined1)local_1c;
          uVar24 = (undefined1)(local_1c >> 8);
          uVar7 = local_1c;
          uVar10 = FUN_1040_2cb8((char *)CONCAT22(local_1c,local_1e));
          local_1a._0_2_ = FUN_1040_2879(uVar10 - 7);
          local_1a._2_2_ = uVar7;
          FUN_1040_2c52((char *)CONCAT22(uVar7,(uint *)local_1a),
                        (char *)CONCAT13(uVar24,CONCAT12(uVar22,puVar8)));
          pcVar5 = FUN_1040_4988((char *)CONCAT22(local_1a._2_2_,(uint *)local_1a),
                                 (char *)0x105819de);
          local_146 = (char *)CONCAT22(uVar7,pcVar5);
          if (uVar7 != 0 || pcVar5 != (char *)0x0) goto LAB_1000_8577;
          goto LAB_1000_85e5;
        }
      }
      else {
        dVar3 = ((((double)*(int *)((undefined4 *)param_1 + 0xb) -
                  (double)*(int *)((char *)local_14e + 0xc)) -
                 (double)*(int *)((int)(undefined4 *)param_1 + 0x23e)) -
                (double)*(int *)((int)(undefined4 *)param_1 + 0x24a)) + (double)(int)param_2;
        dVar4 = ((((double)(long)((undefined4 *)param_1)[9] -
                  (double)*(long *)((char *)local_14e + 0xe)) -
                 (double)*(int *)((undefined4 *)param_1 + 0x90)) -
                (double)*(int *)((undefined4 *)param_1 + 0x93)) + (double)param_3;
        local_1a = FUN_1000_6760(CONCAT22(uStack_4,local_6),SUB82(dVar4,0),
                                 (int)((qword)dVar4 >> 0x10),(int)((qword)dVar4 >> 0x20),
                                 (int)((qword)dVar4 >> 0x30),SUB82(dVar3,0),
                                 (int)((qword)dVar3 >> 0x10),(int)((qword)dVar3 >> 0x20),
                                 (int)((qword)dVar3 >> 0x30),local_1e + 4,local_1c);
        if (local_1a != (uint *)0x0) {
          uVar10 = FUN_1040_2cb8((char *)local_1a);
          FUN_1040_4a3a(local_1a,(undefined2 *)
                                 CONCAT13((char)((ulong)local_1a >> 0x18),
                                          CONCAT12((char)((ulong)local_1a >> 0x10),
                                                   (uint *)local_1a + 4)),uVar10 - 7);
        }
      }
    }
LAB_1000_84ac:
    if (local_1a == (uint *)0x0) {
LAB_1000_92b5:
      if (local_20 != 0 || local_22 != (uint *)0x0) {
        FUN_1040_2858(CONCAT13((char)(local_20 >> 8),CONCAT12((char)local_20,local_22)));
      }
LAB_1000_82b8:
      FUN_1028_b918();
      return;
    }
    puVar19 = FUN_1028_86b0((undefined2 *)&local_14e,unaff_SS);
    iVar11 = (int)((ulong)puVar19 >> 0x10);
    pcVar17 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    pcVar5 = FUN_1040_4988((char *)local_1a,(char *)0x10581a32);
    local_146 = (char *)CONCAT22(iVar11,pcVar5);
    if (iVar11 == 0 && pcVar5 == (char *)0x0) {
      iVar11 = 0;
      lVar18 = local_16;
LAB_1000_8b19:
      local_16._2_2_ = (undefined2)((ulong)lVar18 >> 0x10);
      local_16._0_2_ = (int)lVar18;
      local_46 = (uint *)0x0;
      local_16 = lVar18;
      if ((lVar18 == 0) ||
         (*(int *)((int)local_16 + 0x5a) == 0 && *(int *)((int)local_16 + 0x58) == 0)) {
        if (local_1c != 0 || local_1e != (uint *)0x0) {
          uVar26 = (undefined1)local_1c;
          uVar28 = (undefined1)(local_1c >> 8);
          uVar22 = SUB21(local_1e,0);
          uVar24 = (undefined1)((uint)local_1e >> 8);
          uVar10 = FUN_1040_2cb8((char *)CONCAT22(local_1c,local_1e));
          puVar8 = FUN_1040_2879(uVar10 + 1);
          local_46 = (uint *)CONCAT22(iVar11,puVar8);
          goto LAB_1000_8c24;
        }
      }
      else {
        if (*(int *)((int)local_16 + 0x5e) == 0 && *(int *)((int)local_16 + 0x5c) == 0) {
          puVar19 = (undefined2 *)((int)local_16 + 0x5a);
          puVar2 = (undefined2 *)((int)local_16 + 0x58);
          uVar10 = FUN_1040_2cb8((char *)CONCAT13((char)((uint)*puVar19 >> 8),
                                                  CONCAT12((char)*puVar19,*puVar2)));
          puVar8 = FUN_1040_2879(uVar10 + 1);
          local_46 = (uint *)CONCAT22(iVar11,puVar8);
          uVar26 = (undefined1)*(undefined2 *)((int)local_16 + 0x5a);
          uVar28 = (undefined1)((uint)*(undefined2 *)((int)local_16 + 0x5a) >> 8);
          uVar22 = (undefined1)*(undefined2 *)((int)local_16 + 0x58);
          uVar24 = (undefined1)((uint)*(undefined2 *)((int)local_16 + 0x58) >> 8);
LAB_1000_8c24:
          FUN_1040_2c52((char *)CONCAT22(iVar11,puVar8),
                        (char *)CONCAT13(uVar28,CONCAT12(uVar26,CONCAT11(uVar24,uVar22))));
          lVar18 = local_16;
        }
        else {
          puVar19 = (undefined2 *)((int)local_16 + 0x5a);
          puVar2 = (undefined2 *)((int)local_16 + 0x58);
          uVar10 = FUN_1040_2cb8((char *)CONCAT13((char)((uint)*puVar19 >> 8),
                                                  CONCAT12((char)*puVar19,*puVar2)));
          uVar7 = FUN_1040_2cb8((char *)CONCAT13((char)((uint)*(undefined2 *)((int)local_16 + 0x5e)
                                                       >> 8),
                                                 CONCAT12((char)*(undefined2 *)
                                                                 ((int)local_16 + 0x5e),
                                                          *(undefined2 *)((int)local_16 + 0x5c))));
          puVar8 = FUN_1040_2879(uVar10 + uVar7 + 1);
          local_46 = (uint *)CONCAT22(iVar11,puVar8);
          FUN_1040_2c52((char *)CONCAT22(iVar11,puVar8),
                        (char *)CONCAT13((char)((uint)*(undefined2 *)((int)local_16 + 0x5a) >> 8),
                                         CONCAT12((char)*(undefined2 *)((int)local_16 + 0x5a),
                                                  *(undefined2 *)((int)local_16 + 0x58))));
          piVar13 = (int *)FUN_1040_4988((char *)local_46,(char *)0x10581b38);
          local_376 = (int *)CONCAT22(iVar11,piVar13);
          if (iVar11 != 0 || piVar13 != (int *)0x0) {
            *(undefined1 *)local_376 = 0;
          }
          FUN_1040_2bfe((char *)local_46,
                        (char *)CONCAT13((char)((uint)*(undefined2 *)((int)local_16 + 0x5e) >> 8),
                                         CONCAT12((char)*(undefined2 *)((int)local_16 + 0x5e),
                                                  *(undefined2 *)((int)local_16 + 0x5c))));
          lVar18 = local_16;
        }
        pcVar17 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      }
      local_16 = lVar18;
      if (local_24 == 0 && local_26 == 0) {
LAB_1000_8c51:
        if (((local_24 == 0 && local_26 == 0) &&
            (*(int *)(local_6 + 0x5e) != 0 || *(int *)(local_6 + 0x5c) != 0)) &&
           (uVar15 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0x5c) >> 0x10),
           iVar11 = (int)*(undefined4 *)(local_6 + 0x5c),
           *(int *)(iVar11 + 0x5a) != 0 || *(int *)(iVar11 + 0x58) != 0)) {
          uVar15 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0x5c) >> 0x10);
          iVar11 = (int)*(undefined4 *)(local_6 + 0x5c);
          pcVar17 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          iVar11 = FUN_1028_04a0(*(int *)(iVar11 + 0x58),*(int *)(iVar11 + 0x5a),(char *)0x10581b3f,
                                 4);
          if (iVar11 != 0) goto LAB_1000_8cfc;
        }
        if (local_24 != 0 || local_26 != 0) {
          pcVar17 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          iVar11 = FUN_1028_04a0(local_26,local_24,s__parent_1058_1b44,7);
          if (iVar11 != 0) goto LAB_1000_8cfc;
        }
        if (((local_24 == 0 && local_26 == 0) &&
            (*(int *)(local_6 + 0x5e) != 0 || *(int *)(local_6 + 0x5c) != 0)) &&
           (uVar15 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0x5c) >> 0x10),
           iVar11 = (int)*(undefined4 *)(local_6 + 0x5c),
           *(int *)(iVar11 + 0x5a) != 0 || *(int *)(iVar11 + 0x58) != 0)) {
          uVar15 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0x5c) >> 0x10);
          iVar11 = (int)*(undefined4 *)(local_6 + 0x5c);
          pcVar17 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          iVar11 = FUN_1028_04a0(*(int *)(iVar11 + 0x58),*(int *)(iVar11 + 0x5a),s__parent_1058_1b4c
                                 ,7);
          if (iVar11 != 0) goto LAB_1000_8cfc;
        }
        if (local_24 != 0 || local_26 != 0) {
          pcVar17 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          iVar11 = FUN_1028_04a0(local_26,local_24,s__blank_1058_1b54,6);
          if (iVar11 == 0) goto LAB_1000_8daf;
LAB_1000_8df3:
          local_376 = _DAT_1058_6802;
          _local_372 = CONCAT22(DAT_1058_6802[1],*_DAT_1058_6802);
          puVar19 = (undefined2 *)(*_DAT_1058_6802 + 0x30);
          (*(code *)*puVar19)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,DAT_1058_6802,
                              DAT_1058_6804,(char)local_1a,(char)((ulong)local_1a >> 0x10));
          goto LAB_1000_928e;
        }
LAB_1000_8daf:
        if (((local_24 == 0 && local_26 == 0) &&
            (*(int *)(local_6 + 0x5e) != 0 || *(int *)(local_6 + 0x5c) != 0)) &&
           (uVar15 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0x5c) >> 0x10),
           iVar11 = (int)*(undefined4 *)(local_6 + 0x5c),
           *(int *)(iVar11 + 0x5a) != 0 || *(int *)(iVar11 + 0x58) != 0)) {
          uVar15 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0x5c) >> 0x10);
          iVar11 = (int)*(undefined4 *)(local_6 + 0x5c);
          pcVar17 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          iVar11 = FUN_1028_04a0(*(int *)(iVar11 + 0x58),*(int *)(iVar11 + 0x5a),s__blank_1058_1b5b,
                                 6);
          if (iVar11 != 0) goto LAB_1000_8df3;
        }
        local_376 = (int *)0x0;
        if (local_24 == 0 && local_26 == 0) {
          if ((*(int *)(local_6 + 0x5e) != 0 || *(int *)(local_6 + 0x5c) != 0) &&
             (uVar15 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0x5c) >> 0x10),
             iVar11 = (int)*(undefined4 *)(local_6 + 0x5c),
             *(int *)(iVar11 + 0x5a) != 0 || *(int *)(iVar11 + 0x58) != 0)) {
            uVar16 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0x5c) >> 0x10);
            iVar11 = (int)*(undefined4 *)(local_6 + 0x5c);
            uVar15 = *(undefined2 *)(iVar11 + 0x5a);
            uVar26 = (undefined1)uVar15;
            uVar28 = (undefined1)((uint)uVar15 >> 8);
            uVar15 = *(undefined2 *)(iVar11 + 0x58);
            uVar22 = (undefined1)uVar15;
            uVar24 = (undefined1)((uint)uVar15 >> 8);
            goto LAB_1000_8e6c;
          }
        }
        else {
          uVar26 = (undefined1)local_24;
          uVar28 = (undefined1)(local_24 >> 8);
          uVar22 = (undefined1)local_26;
          uVar24 = (undefined1)((uint)local_26 >> 8);
LAB_1000_8e6c:
          local_376 = (int *)FUN_1000_92d8((int)(undefined4 *)param_1,param_1._2_2_,
                                           CONCAT11(uVar24,uVar22),CONCAT11(uVar28,uVar26));
        }
        if ((local_376._2_2_ == 0 && (int *)local_376 == (int *)0x0) ||
           (((int *)local_376)[0x72] == 0 && ((int *)local_376)[0x71] == 0)) {
          iVar11 = FUN_1000_d620(param_1,(char *)local_1a,(char *)(uint *)local_46,local_46._2_2_);
          _local_372 = CONCAT22(iStack_370,iVar11);
          if (iVar11 != -2) {
            FUN_1000_d8f8(param_1,(uint *)local_1a,local_1a._2_2_,(char *)(uint *)local_46,
                          local_46._2_2_);
          }
          if (-1 < local_372) {
            uVar26 = (undefined1)*(undefined2 *)(local_6 + 0x4a);
            uVar28 = (undefined1)((uint)*(undefined2 *)(local_6 + 0x4a) >> 8);
            uVar22 = (undefined1)*(undefined2 *)(local_6 + 0x48);
            uVar24 = (undefined1)((uint)*(undefined2 *)(local_6 + 0x48) >> 8);
            iVar11 = *(int *)((int)(undefined4 *)param_1 + 0x26);
            iVar14 = *(int *)((undefined4 *)param_1 + 9);
            iVar12 = local_6;
            uVar15 = uStack_4;
            goto LAB_1000_9289;
          }
        }
        else if (((int *)local_376)[0x70] == 0 && ((int *)local_376)[0x6f] == 0) {
          if (((int *)local_376)[0x78] != 0 || ((int *)local_376)[0x77] != 0) {
            _local_372 = CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x32a),
                                  *(undefined2 *)((undefined4 *)param_1 + 0xca));
            puVar19 = (undefined2 *)((int)*(undefined4 *)(((int *)local_376)[0x77] + 0x6c) + 0x34);
            (*(code *)*puVar19)(pcVar17,(char)(undefined4 *)(((int *)local_376)[0x77] + 0x6c),
                                (char)((int *)local_376)[0x78]);
            uVar15 = (undefined2)((ulong)local_376 >> 0x10);
            piVar13 = (int *)local_376;
            *(undefined2 *)((int)*(undefined4 *)(piVar13 + 0x71) + 0x1aa) = 0;
            piVar13[0x78] = 0;
            piVar13[0x77] = 0;
            iVar11 = extraout_DX_00;
            uVar10 = FUN_1040_2cb8((char *)local_46);
            uVar15 = (undefined2)((ulong)local_a >> 0x10);
            puVar8 = FUN_1040_95e8((uint *)*(undefined2 *)((int)local_a + 0x5e),
                                   *(int *)((int)local_a + 0x60),uVar10 + 1);
            uVar15 = (undefined2)((ulong)local_a >> 0x10);
            iVar14 = (int)local_a;
            *(undefined2 *)(iVar14 + 0x5e) = puVar8;
            *(int *)(iVar14 + 0x60) = iVar11;
            FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)*(undefined2 *)(iVar14 + 0x5e)),
                          (char *)local_46);
            puVar8 = (uint *)local_46;
            uVar15 = local_46._2_2_;
            uVar10 = FUN_1040_2cb8((char *)local_46);
            local_36e = FUN_1040_2879(uVar10 + 1);
            local_36c = iVar11;
            FUN_1040_2c52((char *)CONCAT22(iVar11,local_36e),(char *)CONCAT22(uVar15,puVar8));
            pcVar5 = FUN_1040_4988((char *)CONCAT22(local_36c,local_36e),(char *)0x10581b62);
            local_36a = (char *)CONCAT22(iVar11,pcVar5);
            if (iVar11 != 0 || pcVar5 != (char *)0x0) {
              *local_36a = '\0';
            }
            pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
            iVar11 = FUN_1028_04a0((int)local_36e,local_36c,s_file_____1058_1b64,8);
            if (iVar11 != 0) {
              uVar10 = FUN_1040_2cb8((char *)CONCAT22(local_36c,local_36e));
              pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
              FUN_1040_4a3a((uint *)CONCAT22(local_36c,local_36e),
                            (uint *)CONCAT22(local_36c,local_36e + 4),uVar10 - 7);
            }
            uVar15 = (undefined2)((ulong)local_376 >> 0x10);
            piVar13 = (int *)local_376;
            puVar19 = (undefined2 *)((int)**(undefined4 **)(piVar13 + 0x71) + 0x4c);
            (*(code *)*puVar19)(pcVar5,piVar13[0x71],piVar13[0x72],local_36e,local_36c);
            if (*(int *)((int)*(undefined4 *)((int *)local_376 + 0x71) + 0x1aa) == 0) {
              FUN_1040_4b62((uint *)CONCAT22(unaff_SS,&local_356),0,0x14);
              local_344 = 0;
              local_346 = 0;
              uVar15 = (undefined2)((ulong)local_376 >> 0x10);
              piVar13 = (int *)local_376;
              local_352 = piVar13[0x71];
              local_350 = piVar13[0x72];
              local_356 = 0x18ea;
              local_354 = (char *)s_Sound_Files____wav__1058_1053 + 5;
              uVar16 = (undefined2)((ulong)_local_372 >> 0x10);
              local_34e = *(undefined2 *)((int)_local_372 + 0x24);
              local_34c = *(undefined2 *)((int)_local_372 + 0x26);
              puVar8 = &local_356;
              iVar11 = piVar13[0x76];
              iVar14 = piVar13[0x75];
              puVar19 = (undefined2 *)((int)**(undefined4 **)(piVar13 + 0x75) + 0x6c);
              (*(code *)*puVar19)();
              uVar15 = (undefined2)((ulong)local_376 >> 0x10);
              piVar13 = (int *)local_376;
              uVar21 = FUN_1030_ac80(piVar13[0x75],piVar13[0x76],piVar13[0x74],piVar13[0x73]);
              uVar15 = (undefined2)((ulong)local_376 >> 0x10);
              piVar13 = (int *)local_376;
              piVar13[0x6f] = (int)uVar21;
              piVar13[0x70] = (int)((ulong)uVar21 >> 0x10);
              puVar19 = (undefined2 *)((int)*(undefined4 *)local_376 + 0x7c);
              uVar21 = (*(code *)*puVar19)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf
                                           ,piVar13,uVar15,local_372,
                                           (int)((ulong)_local_372 >> 0x10),iVar14,iVar11,puVar8);
              uVar15 = (undefined2)((ulong)local_376 >> 0x10);
              piVar13 = (int *)local_376;
              uVar16 = (undefined2)((ulong)*(undefined4 *)(piVar13 + 0x6f) >> 0x10);
              iVar11 = (int)*(undefined4 *)(piVar13 + 0x6f);
              *(undefined2 *)(iVar11 + 0x32c) = (int)uVar21;
              *(undefined2 *)(iVar11 + 0x32e) = (int)((ulong)uVar21 >> 0x10);
              uVar16 = (undefined2)((ulong)*(undefined4 *)(piVar13 + 0x6f) >> 0x10);
              iVar11 = (int)*(undefined4 *)(piVar13 + 0x6f);
              *(undefined2 *)(iVar11 + 0x328) = local_372;
              *(undefined2 *)(iVar11 + 0x32a) = iStack_370;
              *(int *)((int)*(undefined4 *)(piVar13 + 0x6f) + 0x330) = piVar13[0x6b];
              *(int *)((int)*(undefined4 *)(piVar13 + 0x6f) + 0x23e) = piVar13[0x6d];
              *(int *)((int)*(undefined4 *)(piVar13 + 0x6f) + 0x240) = piVar13[0x6c];
              FUN_1000_d8f8((undefined4 *)CONCAT22(piVar13[0x70],(undefined4 *)piVar13[0x6f]),
                            local_36e,local_36c,(char *)(uint *)local_46,local_46._2_2_);
              uVar15 = (undefined2)((ulong)local_376 >> 0x10);
              local_362 = FUN_1028_9d66(((int *)local_376)[0x6f],((int *)local_376)[0x70]);
              DAT_1058_18e8 = 1;
              local_2c = DAT_1058_786c;
              SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,
                          (char)DAT_1058_786c,5);
              DAT_1058_18e8 = 0;
            }
          }
        }
        else {
          iVar11 = FUN_1000_d620((undefined4 *)
                                 CONCAT22(((int *)local_376)[0x70],
                                          (undefined4 *)((int *)local_376)[0x6f]),(char *)local_1a,
                                 (char *)(uint *)local_46,local_46._2_2_);
          _local_372 = CONCAT22(iStack_370,iVar11);
          if (iVar11 != -2) {
            uVar15 = (undefined2)((ulong)local_376 >> 0x10);
            FUN_1000_d8f8((undefined4 *)
                          CONCAT22(((int *)local_376)[0x70],(undefined4 *)((int *)local_376)[0x6f]),
                          (uint *)local_1a,local_1a._2_2_,(char *)(uint *)local_46,local_46._2_2_);
          }
          if (-1 < local_372) {
            uVar16 = (undefined2)((ulong)local_376 >> 0x10);
            uVar21 = *(undefined4 *)((int *)local_376 + 0x71);
            uVar15 = (undefined2)((ulong)uVar21 >> 0x10);
            iVar12 = (int)uVar21;
            uVar26 = (undefined1)*(undefined2 *)(iVar12 + 0x4a);
            uVar28 = (undefined1)((uint)*(undefined2 *)(iVar12 + 0x4a) >> 8);
            uVar22 = (undefined1)*(undefined2 *)(iVar12 + 0x48);
            uVar24 = (undefined1)((uint)*(undefined2 *)(iVar12 + 0x48) >> 8);
            uVar21 = *(undefined4 *)((int *)local_376 + 0x6f);
            uVar16 = (undefined2)((ulong)uVar21 >> 0x10);
            iVar14 = (int)uVar21;
            iVar11 = *(int *)(iVar14 + 0x26);
            iVar14 = *(int *)(iVar14 + 0x24);
            goto LAB_1000_9289;
          }
        }
      }
      else {
        pcVar17 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        iVar11 = FUN_1028_04a0(local_26,local_24,(char *)0x10581b3a,4);
        if (iVar11 == 0) goto LAB_1000_8c51;
LAB_1000_8cfc:
        local_376 = (int *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x32e),
                                    *(int **)((undefined4 *)param_1 + 0xcb));
        _local_372 = CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x32a),
                              *(undefined2 *)((undefined4 *)param_1 + 0xca));
        local_36e = (uint *)FUN_1000_d620((undefined4 *)
                                          CONCAT22(*(undefined2 *)
                                                    ((int)(undefined4 *)param_1 + 0x32e),
                                                   *(int **)((undefined4 *)param_1 + 0xcb)),
                                          (char *)local_1a,(char *)(uint *)local_46,local_46._2_2_);
        if (local_36e != (uint *)0xfffe) {
          FUN_1000_d8f8((undefined4 *)local_376,(uint *)local_1a,local_1a._2_2_,
                        (char *)(uint *)local_46,local_46._2_2_);
        }
        if (-1 < (int)local_36e) {
          uVar15 = (undefined2)((ulong)_local_372 >> 0x10);
          iVar12 = (int)_local_372;
          uVar26 = (undefined1)*(undefined2 *)(iVar12 + 0x4a);
          uVar28 = (undefined1)((uint)*(undefined2 *)(iVar12 + 0x4a) >> 8);
          uVar22 = (undefined1)*(undefined2 *)(iVar12 + 0x48);
          uVar24 = (undefined1)((uint)*(undefined2 *)(iVar12 + 0x48) >> 8);
          uVar16 = (undefined2)((ulong)local_376 >> 0x10);
          iVar11 = ((int *)local_376)[0x13];
          iVar14 = ((int *)local_376)[0x12];
LAB_1000_9289:
          FUN_1000_6c62(CONCAT22(uVar15,iVar12),iVar14,iVar11,(char *)(uint *)local_1a,
                        (int)((ulong)local_1a >> 0x10),(char *)CONCAT11(uVar24,uVar22),
                        CONCAT11(uVar28,uVar26));
        }
      }
LAB_1000_928e:
      FUN_1040_2858(local_46);
      FUN_1040_2858(local_1a);
      FUN_1028_876c((int *)CONCAT13(uVar27,CONCAT12(uVar25,&local_14e)));
      goto LAB_1000_92b5;
    }
    uVar26 = 3;
    uVar28 = 0;
    uVar22 = 0x58;
    uVar24 = 0x10;
    uVar15 = 0x1a34;
    local_146 = (char *)CONCAT22(iVar11,pcVar5 + 1);
    pcVar5 = FUN_1040_47a6((char *)CONCAT22(iVar11,pcVar5 + 1));
    local_146 = (char *)CONCAT22(iVar11,pcVar5);
    iVar14 = FUN_1028_04a0((int)pcVar5,iVar11,(char *)CONCAT13(uVar24,CONCAT12(uVar22,uVar15)),
                           CONCAT11(uVar28,uVar26));
    if (iVar14 != 0) {
      uVar22 = 0x38;
LAB_1000_86bb:
      uVar24 = 0x30;
      FUN_1030_3f80((int *)local_e + 0x5a,local_e._2_2_,(int *)&local_14e,unaff_SS,
                    (char *)CONCAT11(0x1a,uVar22),(char *)s_Sound_Files____wav__1058_1053 + 5);
LAB_1000_89c3:
      iVar11 = LSTRCMP(uVar24,0xff,(char *)s_Sound_Files____wav__1058_1053 + 5);
      if (iVar11 == 0) {
        iVar11 = FUN_1028_04a0((int)(char *)local_146,local_146._2_2_,(char *)0x10581b00,3);
        if (iVar11 == 0) {
          iVar11 = FUN_1028_04a0((int)(char *)local_146,local_146._2_2_,(char *)0x10581b0e,3);
          if (iVar11 == 0) {
            iVar11 = FUN_1028_04a0((int)(char *)local_146,local_146._2_2_,(char *)0x10581b1e,3);
            if (iVar11 == 0) {
              iVar11 = FUN_1028_04a0((int)(char *)local_146,local_146._2_2_,(char *)0x10581b22,2);
              if (iVar11 == 0) {
                iVar11 = FUN_1028_04a0((int)(char *)local_146,local_146._2_2_,(char *)0x10581b25,3);
                if (iVar11 == 0) goto LAB_1000_8a78;
              }
            }
            pcVar5 = (char *)s_mplayer_exe_1058_1b29;
          }
          else {
            pcVar5 = (char *)s_winword_exe_1058_1b12;
          }
        }
        else {
          pcVar5 = (char *)s_write_exe_1058_1b04;
        }
        FUN_1028_88c4((int *)&local_14e,unaff_SS,pcVar5,0x1058);
      }
LAB_1000_8a78:
      ANSILOWER(0x28,(char *)local_14e);
      pcVar17 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      uVar21 = LSTRCMP((char *)s_Show_Status_Bar_1058_1326 + 2,0x1b35,0x58,(char)local_14e);
      iVar11 = (int)((ulong)uVar21 >> 0x10);
      lVar18 = local_16;
      if ((int)uVar21 != 0) {
        pcVar17 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
        iVar14 = FUN_1030_1596((int *)CONCAT22(unaff_SS,&local_14e),(char *)s_iview_exe_1058_01ea,
                               (char *)s_Sound_Files____wav__1058_1053 + 5);
        lVar18 = local_16;
        if (iVar14 == -1) {
          puVar23 = (undefined4 *)&stack0xfc7a;
          uVar22 = uVar25;
          uVar24 = uVar27;
          puVar20 = FUN_1028_89ca((char *)0x1b36,0x1058,(undefined2 *)CONCAT22(unaff_SS,&local_14e),
                                  local_37e,unaff_SS);
          puVar20 = FUN_1028_89ca((char *)(uint *)local_1a,local_1a._2_2_,(undefined2 *)puVar20,
                                  puVar23,CONCAT11(uVar24,uVar22));
          FUN_1028_8894((int *)&local_14e,unaff_SS,(undefined2 *)(undefined4 *)puVar20,
                        (int)((ulong)puVar20 >> 0x10));
          FUN_1028_876c((int *)CONCAT13(uVar27,CONCAT12(uVar25,&stack0xfc7a)));
          FUN_1028_876c((int *)CONCAT13(uVar27,CONCAT12(uVar25,local_37e)));
          FUN_1028_1118(local_1a);
          WINEXEC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,5,(char)local_14e);
          goto LAB_1000_877d;
        }
      }
      goto LAB_1000_8b19;
    }
    iVar14 = FUN_1028_04a0((int)(char *)local_146,local_146._2_2_,(char *)0x10581a51,3);
    if (iVar14 != 0) {
      uVar22 = 0x55;
      goto LAB_1000_86bb;
    }
    iVar14 = FUN_1028_04a0((int)(char *)local_146,local_146._2_2_,(char *)0x10581a6b,3);
    if (iVar14 != 0) {
      uVar22 = 0x6f;
      goto LAB_1000_86bb;
    }
    iVar14 = FUN_1028_04a0((int)(char *)local_146,local_146._2_2_,(char *)0x10581a82,3);
    if (iVar14 != 0) {
      uVar22 = 0x86;
      goto LAB_1000_86bb;
    }
    iVar14 = FUN_1028_04a0((int)(char *)local_146,local_146._2_2_,(char *)0x10581a9a,3);
    if (iVar14 == 0) {
      iVar14 = FUN_1028_04a0((int)(char *)local_146,local_146._2_2_,(char *)0x10581ab1,3);
      if (iVar14 == 0) {
        local_356 = ((int *)local_e)[0x69];
        pcVar5 = FUN_1040_47a6(local_146);
        FUN_1028_87dc((undefined4 *)&local_256,unaff_SS,pcVar5,iVar11);
        for (local_156[0] = (int *)0x0; (int)local_156[0] < (int)local_356;
            local_156[0] = (int *)((int)local_156[0] + 1)) {
          uVar15 = (undefined2)((ulong)*(undefined4 *)((int *)local_e + 0x67) >> 0x10);
          iVar11 = (int)*(undefined4 *)((int *)local_e + 0x67);
          local_36 = (int *)*(undefined2 *)(iVar11 + (int)local_156[0] * 4);
          iStack_34 = *(int *)(iVar11 + (int)local_156[0] * 4 + 2);
          local_376 = (int *)CONCAT22(local_254,local_256);
          iVar11 = LSTRCMP(0x28,(char)local_256,local_254);
          if (iVar11 == 0) {
            FUN_1028_8894((int *)&local_14e,unaff_SS,local_36 + 2,iStack_34);
            break;
          }
        }
        ppiVar6 = &local_256;
      }
      else {
        pcVar5 = FUN_1040_4988(local_146,(char *)0x10581ab5);
        if (iVar11 == 0 && pcVar5 == (char *)0x0) {
          local_356 = WINEXEC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,5,
                              (char)local_1a);
          FUN_1040_32be((undefined1 *)&local_256,unaff_SS,
                        (char *)s_Could_not_run_application__s_1058_1ae2,
                        (char *)s_Sound_Files____wav__1058_1053 + 5);
          if (local_356 < 0x20) {
            FUN_1030_ce32();
          }
          goto LAB_1000_877d;
        }
        FUN_1028_86b0(local_156,unaff_SS);
        uVar21 = FUN_1030_3f80((int *)local_e + 0x5a,local_e._2_2_,(int *)local_156,unaff_SS,
                               (char *)s_Temp_Directory_1058_1ab7,
                               (char *)s_Sound_Files____wav__1058_1053 + 5);
        uVar15 = (undefined2)((ulong)uVar21 >> 0x10);
        pcVar5 = FUN_1040_46fa(local_146,'?');
        FUN_1040_2c52((char *)CONCAT22(unaff_SS,&local_256),
                      (char *)CONCAT13((char)((uint)uVar15 >> 8),CONCAT12((char)uVar15,pcVar5)));
        FUN_1040_2c52((char *)CONCAT22(unaff_SS,&local_356),(char *)local_1a);
        local_36 = (int *)FUN_1040_2cb8((char *)CONCAT13(uVar27,CONCAT12(uVar25,&local_356)));
        uVar10 = FUN_1040_2cb8((char *)CONCAT13(uVar27,CONCAT12(uVar25,&local_256)));
        *(undefined1 *)((int)local_36 + ((int)&local_356 - uVar10)) = 0;
        FUN_1040_32be((undefined1 *)(uint *)local_1a,local_1a._2_2_,
                      (char *)s__s_outdat_d_cgi_1058_1ac6,
                      (char *)s_Sound_Files____wav__1058_1053 + 5);
        piVar1 = (int *)((int)local_a + 0x62);
        *piVar1 = *piVar1 + 1;
        iVar11 = FUN_1010_0000((char *)&local_356,unaff_SS,(char *)s_empty_1058_1adc,
                               (char *)s_Sound_Files____wav__1058_1053 + 5,(char *)s_empty_1058_1ad6
                               ,(char *)s_Sound_Files____wav__1058_1053 + 5,(char *)(uint *)local_1a
                               ,local_1a._2_2_,(char *)&local_256,unaff_SS);
        if (iVar11 == 0) {
          FUN_1040_2858(local_1a);
          if (local_20 != 0 || local_22 != (uint *)0x0) {
            FUN_1040_2858(CONCAT13((char)(local_20 >> 8),CONCAT12((char)local_20,local_22)));
          }
          FUN_1028_b918();
          FUN_1028_876c((int *)CONCAT13(uVar27,CONCAT12(uVar25,local_156)));
          goto LAB_1000_8396;
        }
        ppiVar6 = local_156;
      }
      uVar24 = 0x28;
      FUN_1028_876c((int *)CONCAT22(unaff_SS,ppiVar6));
      goto LAB_1000_89c3;
    }
    FUN_1030_3f80((int *)local_e + 0x5a,local_e._2_2_,(int *)&local_14e,unaff_SS,
                  (char *)s__Viewers_sound_wav_1058_1a9e,(char *)s_Sound_Files____wav__1058_1053 + 5
                 );
    ANSILOWER((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,(char)local_14e);
    uVar24 = 0x30;
    iVar11 = FUN_1030_1596((int *)CONCAT22(unaff_SS,&local_14e),(char *)s_iview_exe_1058_01ea,
                           (char *)s_Sound_Files____wav__1058_1053 + 5);
    if (iVar11 == -1) goto LAB_1000_89c3;
    FUN_1010_452c((char *)(uint *)local_1a,local_1a._2_2_,1);
LAB_1000_877d:
    FUN_1040_2858(local_1a);
  }
  else {
    FUN_1028_86b0((undefined2 *)&local_14e,unaff_SS);
    FUN_1030_3f80((int *)local_e + 0x5a,local_e._2_2_,(int *)&local_14e,unaff_SS,
                  (char *)s_HTML_Online_Browser_1058_199e,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1040_32be((undefined1 *)&local_146,unaff_SS,(char *)s__s__s_1058_19b2,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    puVar8 = (uint *)WINEXEC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,5,
                             (char)&local_146);
    local_46 = (uint *)CONCAT22(local_46._2_2_,puVar8);
    pcVar5 = (char *)s_Could_not_run_application__s_1058_19b8;
LAB_1000_8352:
    FUN_1040_32be((undefined1 *)&local_146,unaff_SS,pcVar5,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    if ((uint *)local_46 < (char *)s_strong>_1058_001a + 6) {
      FUN_1030_ce32();
    }
  }
  if (local_20 != 0 || local_22 != (uint *)0x0) {
    FUN_1040_2858(CONCAT13((char)(local_20 >> 8),CONCAT12((char)local_20,local_22)));
  }
  FUN_1028_b918();
LAB_1000_8396:
  FUN_1028_876c((int *)CONCAT13(uVar27,CONCAT12(uVar25,&local_14e)));
  return;
}


