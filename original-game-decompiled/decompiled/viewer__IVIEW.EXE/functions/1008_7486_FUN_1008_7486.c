
/* ==== FUN_1008_7486 @ 1008:7486 ==== 
 * signature: long __stdcall16far FUN_1008_7486(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:7486-1008:7d48
 */

/* WARNING: Removing unreachable block (ram,0x10087a8f) */
/* WARNING: Removing unreachable block (ram,0x10087cc9) */

long __stdcall16far
FUN_1008_7486(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined2 uVar14;
  int iVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  int unaff_SS;
  long lVar18;
  undefined4 *puVar19;
  undefined2 *puVar20;
  long lVar21;
  char *pcVar22;
  char *pcVar23;
  undefined4 local_226;
  undefined4 local_222;
  uint local_212;
  int local_210;
  byte local_202 [512];
  
  lVar18 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar3 = (uint *)((int)lVar18 + param_5);
  uVar6 = *puVar3;
  uVar1 = puVar3[1];
  uVar4 = uVar6 + 1;
  uVar5 = FUN_1040_2cb8(s_select_1058_257d);
  uVar12 = uVar4 + uVar5;
  iVar10 = uVar1 + (0xfffe < uVar6) + (uint)CARRY2(uVar4,uVar5);
  uVar6 = puVar3[2] + *puVar3;
  iVar7 = uVar6 - uVar12;
  iVar13 = ((puVar3[3] + puVar3[1] + (uint)CARRY2(puVar3[2],*puVar3)) - iVar10) -
           (uint)(uVar6 < uVar12);
  iVar9 = iVar13;
  puVar8 = (undefined2 *)FUN_1040_2bb2(0x82);
  if (iVar9 == 0 && puVar8 == (undefined2 *)0x0) {
    puVar19 = (undefined4 *)0x0;
  }
  else {
    puVar19 = (undefined4 *)FUN_1018_39e4((undefined2 *)CONCAT22(iVar9,puVar8));
  }
  uVar14 = (undefined2)((ulong)puVar19 >> 0x10);
  puVar2 = (undefined4 *)puVar19;
  *(uint *)(puVar2 + 2) = uVar12;
  *(int *)((int)puVar2 + 10) = iVar10;
  *(undefined4 **)(puVar2 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar2 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar19);
  iVar9 = *(int *)((int)param_2 + 4);
  iVar15 = *(int *)((int)param_2 + 6);
  *(int *)(puVar2 + 9) = iVar9 + -1;
  *(int *)((int)puVar2 + 0x26) = iVar15 - (uint)(iVar9 == 0);
  FUN_1010_4bbe(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x76),
                         *(undefined2 *)((undefined4 *)param_1 + 0x1d)),puVar19);
  uVar16 = (undefined2)((ulong)((undefined4 *)param_1)[0x1d] >> 0x10);
  iVar15 = (int)((undefined4 *)param_1)[0x1d];
  iVar9 = *(int *)(iVar15 + 4);
  iVar15 = *(int *)(iVar15 + 6);
  *(int *)(puVar2 + 0x1d) = iVar9 + -1;
  *(int *)((int)puVar2 + 0x76) = iVar15 - (uint)(iVar9 == 0);
  iVar15 = DAT_1058_748e;
  iVar9 = DAT_1058_748c;
  *(int *)(puVar2 + 0x1c) = DAT_1058_748c;
  *(int *)((int)puVar2 + 0x72) = iVar15;
  if (iVar15 != 0 || iVar9 != 0) {
    FUN_1010_4bbe(CONCAT22(*(undefined2 *)(iVar9 + 100),*(undefined2 *)(iVar9 + 0x62)),puVar19);
  }
  FUN_1028_509e(puVar19,iVar7,iVar13,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar12,iVar10,(char *)s_select_1058_2584
                ,(char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar10 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar9 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                        iVar7,iVar13,(char *)0x258b,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar12 + *(int *)((undefined4 *)param_1 + 0x20),iVar10);
  if (iVar9 == 1) {
    uVar6 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar3 = FUN_1040_2879(uVar6 + 1);
    *(undefined2 *)((int)puVar2 + 0x62) = puVar3;
    *(int *)(puVar2 + 0x19) = iVar10;
    FUN_1040_2c52((char *)CONCAT22(iVar10,(char *)*(undefined2 *)((int)puVar2 + 0x62)),
                  (char *)CONCAT22(unaff_SS,local_202));
    FUN_1028_05f0((char *)CONCAT22(*(undefined2 *)(puVar2 + 0x19),
                                   (char *)*(undefined2 *)((int)puVar2 + 0x62)));
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar7,iVar13,(char *)0x2590,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    iVar10 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)((int)puVar2 + 0x7a) = iVar10;
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar7,iVar13,(char *)s_multiple_1058_2595,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 != -1) {
    *(undefined2 *)(puVar2 + 0x1e) = 1;
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar7,iVar13,(char *)s_disabled_1058_259e,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 != -1) {
    *(undefined2 *)((int)puVar2 + 0x6e) = 1;
  }
  iVar10 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar9 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                        iVar7,iVar13,(char *)s_error_1058_25a7,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar12 + *(int *)((undefined4 *)param_1 + 0x20),iVar10);
  if (iVar9 == 1) {
    uVar6 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar3 = FUN_1040_2879(uVar6 + 1);
    *(undefined2 *)((int)puVar2 + 0x6a) = puVar3;
    *(int *)(puVar2 + 0x1b) = iVar10;
    FUN_1040_2c52((char *)CONCAT22(iVar10,(char *)*(undefined2 *)((int)puVar2 + 0x6a)),
                  (char *)CONCAT22(unaff_SS,local_202));
    FUN_1028_05f0((char *)CONCAT22(*(undefined2 *)(puVar2 + 0x1b),
                                   (char *)*(undefined2 *)((int)puVar2 + 0x6a)));
  }
  iVar10 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar9 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                        iVar7,iVar13,(char *)0x25ad,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar12 + *(int *)((undefined4 *)param_1 + 0x20),iVar10);
  if (iVar9 == 1) {
    if ((*(int *)((int)(undefined4 *)param_1 + 0x5e) == 0 &&
         *(int *)((undefined4 *)param_1 + 0x17) == 0) ||
       (uVar16 = (undefined2)((ulong)((undefined4 *)param_1)[0x17] >> 0x10),
       iVar9 = (int)((undefined4 *)param_1)[0x17],
       *(int *)(iVar9 + 0x56) == 0 && *(int *)(iVar9 + 0x54) == 0)) {
      uVar16 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x4a);
      pcVar22 = *(char **)((undefined4 *)param_1 + 0x12);
    }
    else {
      uVar17 = (undefined2)((ulong)((undefined4 *)param_1)[0x17] >> 0x10);
      iVar9 = (int)((undefined4 *)param_1)[0x17];
      uVar16 = *(undefined2 *)(iVar9 + 0x56);
      pcVar22 = (char *)*(undefined2 *)(iVar9 + 0x54);
    }
    puVar3 = FUN_1010_12d2((char *)CONCAT22(unaff_SS,local_202),(char *)CONCAT22(uVar16,pcVar22));
    *(undefined2 *)((int)puVar2 + 0x66) = puVar3;
    *(int *)(puVar2 + 0x1a) = iVar10;
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar7,iVar13,(char *)s_width_1058_25b1,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    iVar10 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)(puVar2 + 0x15) = iVar10;
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar7,iVar13,(char *)s_height_1058_25b7,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    iVar10 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)((int)puVar2 + 0x56) = iVar10;
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar7,iVar13,(char *)s_align_1058_25be,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x105825c4,3);
    if (iVar10 == 0) {
      iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_middle_1058_25c8,6);
      if ((iVar10 == 0) &&
         (iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_center_1058_25cf,6), iVar10 == 0)) {
        iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_absbottom_1058_25d6,9);
        if (iVar10 == 0) {
          iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_absmiddle_1058_25e0,9);
          if (iVar10 == 0) {
            iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_texttop_1058_25ea,7);
            if (iVar10 == 0) {
              iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_baseline_1058_25f2,8);
              if (iVar10 == 0) {
                *(undefined2 *)(puVar2 + 0x16) = 4;
              }
              else {
                *(undefined2 *)(puVar2 + 0x16) = 8;
              }
            }
            else {
              *(undefined2 *)(puVar2 + 0x16) = 7;
            }
          }
          else {
            *(undefined2 *)(puVar2 + 0x16) = 6;
          }
        }
        else {
          *(undefined2 *)(puVar2 + 0x16) = 5;
        }
      }
      else {
        *(undefined2 *)(puVar2 + 0x16) = 0;
      }
    }
    else {
      *(undefined2 *)(puVar2 + 0x16) = 3;
    }
  }
  uVar12 = param_7 + 1;
  iVar10 = param_8 + (uint)(0xfffe < param_7);
  lVar18 = CONCAT22(iVar10,uVar12);
  if ((iVar10 < param_4) ||
     ((iVar10 <= param_4 && (lVar18 = CONCAT22(iVar10,uVar12), uVar12 < param_3)))) {
    while( true ) {
      local_210 = (int)((ulong)lVar18 >> 0x10);
      local_212 = (uint)lVar18;
      if (CONCAT22(param_4,param_3) <= lVar18) break;
      lVar21 = FUN_1040_5224(local_212,local_210,0xc,0);
      piVar11 = (int *)((int)lVar21 + param_5);
      if (*(char *)(*piVar11 + *(int *)((undefined4 *)param_1 + 0x20)) == '\0') break;
      local_222 = (int *)CONCAT22(param_6,piVar11);
      iVar10 = FUN_1010_0dd0((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x82),
                                              (char *)(*piVar11 +
                                                      *(int *)((undefined4 *)param_1 + 0x20))),
                             piVar11[2],piVar11[3]);
      if (iVar10 == 0) {
        lVar21 = FUN_1040_5224(local_212,local_210,0xc,0);
        piVar11 = (int *)((int)lVar21 + param_5);
        local_226 = (int *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0x20);
        iVar10 = FUN_1010_0e54((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x82),
                                                (char *)(*piVar11 +
                                                        *(int *)((undefined4 *)param_1 + 0x20))),
                               piVar11[2],piVar11[3]);
        if ((iVar10 != 0) &&
           (iVar10 = FUN_1028_04a0(*piVar11 + *local_226,*(int *)((int)(undefined4 *)param_1 + 0x82)
                                   ,s_<_option>_1058_2603,9), iVar10 == 0)) break;
        lVar18 = lVar18 + 1;
      }
      else {
        iVar10 = *(int *)((int)(undefined4 *)param_1 + 0x82);
        iVar9 = FUN_1028_04a0(*local_222 + *(int *)((undefined4 *)param_1 + 0x20),iVar10,
                              s_<option_1058_25fb,7);
        if (iVar9 == 0) break;
        if (*(int *)(puVar2 + 0x20) == 0 && *(int *)((int)puVar2 + 0x7e) == 0) {
          puVar8 = (undefined2 *)FUN_1040_2bb2(0x18);
          if (iVar10 == 0 && puVar8 == (undefined2 *)0x0) {
            puVar20 = (undefined2 *)0x0;
          }
          else {
            puVar20 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar10,puVar8));
          }
          *(undefined2 *)((int)puVar2 + 0x7e) = (undefined2 *)puVar20;
          *(int *)(puVar2 + 0x20) = (int)((ulong)puVar20 >> 0x10);
          uVar16 = (undefined2)((ulong)*(undefined4 *)((int)puVar2 + 0x7e) >> 0x10);
          iVar10 = (int)*(undefined4 *)((int)puVar2 + 0x7e);
          *(undefined2 *)(iVar10 + 0x10) = puVar2;
          *(undefined2 *)(iVar10 + 0x12) = uVar14;
        }
        lVar18 = FUN_1008_7d4a(param_1,CONCAT22(*(undefined2 *)(puVar2 + 0x20),
                                                *(undefined2 *)((int)puVar2 + 0x7e)),param_3,param_4
                               ,param_5,param_6,local_212,local_210);
      }
    }
    if (lVar18 < CONCAT22(param_4,param_3)) {
      uVar12 = FUN_1040_2cb8(s_<_select>_1058_260d);
      pcVar23 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar22 = (char *)s_<_select>_1058_2617;
      lVar21 = FUN_1040_5224(local_212,local_210,0xc,0);
      iVar10 = FUN_1028_04a0(*(int *)((int)lVar21 + param_5) +
                             *(int *)((undefined4 *)param_1 + 0x20),
                             *(int *)((int)(undefined4 *)param_1 + 0x82),
                             (char *)CONCAT22(pcVar23,pcVar22),uVar12);
      if (iVar10 != 0) {
        lVar18 = lVar18 + 1;
      }
    }
  }
  else {
    lVar18 = -1;
  }
  return lVar18;
}


