
/* ==== FUN_1008_0624 @ 1008:0624 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_0624(undefined4 * param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:0624-1008:130b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far
FUN_1008_0624(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,uint param_7,int param_8)

{
  char *pcVar1;
  undefined2 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  char *pcVar13;
  int unaff_SS;
  bool bVar14;
  long lVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 local_246;
  undefined4 local_23c;
  int local_234;
  int *local_232 [2];
  int *local_22a;
  int local_228;
  char *local_226;
  int iStack_224;
  undefined4 local_222;
  uint local_21e;
  uint local_21c;
  undefined2 *local_21a;
  int local_218;
  undefined4 *local_216;
  uint uStack_214;
  int local_212;
  int local_210;
  uint local_20e;
  int local_20c;
  uint local_20a;
  int local_208;
  uint local_206;
  int local_204;
  byte local_202 [512];
  
  lVar15 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar3 = (uint *)((int)lVar15 + param_5);
  local_20e = *puVar3 + 1;
  local_20c = puVar3[1] + (uint)(0xfffe < *puVar3);
  uVar4 = FUN_1040_2cb8((char *)0x10581dfd);
  bVar14 = CARRY2(local_20e,uVar4);
  local_20e = local_20e + uVar4;
  local_20c = local_20c + (uint)bVar14;
  uVar4 = puVar3[2] + *puVar3;
  local_212 = uVar4 - local_20e;
  iVar8 = ((puVar3[3] + puVar3[1] + (uint)CARRY2(puVar3[2],*puVar3)) - local_20c) -
          (uint)(uVar4 < local_20e);
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar9 = (undefined4 *)param_1;
  *(undefined2 *)(puVar9 + 0x23) = 0;
  local_210 = iVar8;
  local_21a = (undefined2 *)FUN_1040_2bb2(0x98);
  local_218 = iVar8;
  if (iVar8 == 0 && local_21a == (undefined2 *)0x0) {
    puVar16 = (undefined4 *)0x0;
  }
  else {
    puVar16 = (undefined4 *)FUN_1018_10a4((undefined2 *)CONCAT22(iVar8,local_21a));
  }
  uStack_214 = (uint)((ulong)puVar16 >> 0x10);
  local_216 = (undefined4 *)puVar16;
  *(uint *)(local_216 + 2) = local_20e;
  *(int *)((int)local_216 + 10) = local_20c;
  *(undefined4 **)(local_216 + 1) = puVar9;
  *(undefined2 *)((int)local_216 + 6) = uVar10;
  FUN_1028_509e(puVar16,local_212,local_210,*(int *)(puVar9 + 0x20),*(int *)((int)puVar9 + 0x82),
                local_20e,local_20c,(char *)0x1e01,(char *)s_Sound_Files____wav__1058_1053 + 5,
                param_1);
  iVar8 = *(int *)((int)puVar9 + 0x82);
  iVar5 = FUN_1010_19d6(puVar9,uVar10,(byte *)CONCAT22(unaff_SS,local_202),local_212,local_210,
                        (char *)0x1e05,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_20e + *(int *)(puVar9 + 0x20),iVar8);
  if (iVar5 == 1) {
    if ((*(int *)((int)puVar9 + 0x5e) == 0 && *(int *)(puVar9 + 0x17) == 0) ||
       (uVar11 = (undefined2)((ulong)puVar9[0x17] >> 0x10), iVar5 = (int)puVar9[0x17],
       *(int *)(iVar5 + 0x56) == 0 && *(int *)(iVar5 + 0x54) == 0)) {
      uVar11 = *(undefined2 *)((int)puVar9 + 0x4a);
      pcVar13 = *(char **)(puVar9 + 0x12);
    }
    else {
      uVar12 = (undefined2)((ulong)puVar9[0x17] >> 0x10);
      iVar5 = (int)puVar9[0x17];
      uVar11 = *(undefined2 *)(iVar5 + 0x56);
      pcVar13 = (char *)*(undefined2 *)(iVar5 + 0x54);
    }
    puVar3 = FUN_1010_12d2((char *)CONCAT22(unaff_SS,local_202),(char *)CONCAT22(uVar11,pcVar13));
    *(undefined2 *)((int)local_216 + 0x5a) = puVar3;
    *(int *)(local_216 + 0x17) = iVar8;
  }
  iVar8 = *(int *)((int)puVar9 + 0x82);
  iVar5 = FUN_1010_19d6(puVar9,uVar10,(byte *)CONCAT22(unaff_SS,local_202),local_212,local_210,
                        (char *)0x1e09,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_20e + *(int *)(puVar9 + 0x20),iVar8);
  if (iVar5 == 1) {
    uVar4 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar3 = FUN_1040_2879(uVar4 + 3);
    *(undefined2 *)((int)local_216 + 0x62) = puVar3;
    *(int *)(local_216 + 0x19) = iVar8;
    FUN_1040_2c52((char *)CONCAT22(iVar8,(char *)*(undefined2 *)((int)local_216 + 0x62)),
                  (char *)0x10581e0d);
    FUN_1040_2bfe((char *)CONCAT22(*(undefined2 *)(local_216 + 0x19),
                                   (char *)*(undefined2 *)((int)local_216 + 0x62)),
                  (char *)CONCAT22(unaff_SS,local_202));
    FUN_1040_2bfe((char *)CONCAT22(*(undefined2 *)(local_216 + 0x19),
                                   (char *)*(undefined2 *)((int)local_216 + 0x62)),
                  (char *)0x10581e0f);
  }
  else {
    puVar3 = FUN_1040_2879(8);
    *(undefined2 *)((int)local_216 + 0x62) = puVar3;
    *(int *)(local_216 + 0x19) = iVar8;
    FUN_1040_2c52((char *)CONCAT22(iVar8,(char *)*(undefined2 *)((int)local_216 + 0x62)),
                  (char *)0x10581e11);
  }
  iVar8 = FUN_1010_19d6(puVar9,uVar10,(byte *)CONCAT22(unaff_SS,local_202),local_212,local_210,
                        (char *)s_width_1058_1e19,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_20e + *(int *)(puVar9 + 0x20),*(int *)((int)puVar9 + 0x82));
  if (iVar8 == 1) {
    iVar8 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)(local_216 + 0x1e) = iVar8;
  }
  iVar8 = FUN_1010_19d6(puVar9,uVar10,(byte *)CONCAT22(unaff_SS,local_202),local_212,local_210,
                        (char *)s_height_1058_1e1f,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_20e + *(int *)(puVar9 + 0x20),*(int *)((int)puVar9 + 0x82));
  if (iVar8 == 1) {
    iVar8 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)((int)local_216 + 0x7a) = iVar8;
  }
  iVar8 = FUN_1010_19d6(puVar9,uVar10,(byte *)CONCAT22(unaff_SS,local_202),local_212,local_210,
                        (char *)s_vspace_1058_1e26,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_20e + *(int *)(puVar9 + 0x20),*(int *)((int)puVar9 + 0x82));
  if (iVar8 == 1) {
    iVar8 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)((int)local_216 + 0x7e) = iVar8;
  }
  iVar8 = FUN_1010_19d6(puVar9,uVar10,(byte *)CONCAT22(unaff_SS,local_202),local_212,local_210,
                        (char *)s_hspace_1058_1e2d,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_20e + *(int *)(puVar9 + 0x20),*(int *)((int)puVar9 + 0x82));
  if (iVar8 == 1) {
    iVar8 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)(local_216 + 0x1f) = iVar8;
  }
  iVar8 = FUN_1010_19d6(puVar9,uVar10,(byte *)CONCAT22(unaff_SS,local_202),local_212,local_210,
                        (char *)s_align_1058_1e34,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_20e + *(int *)(puVar9 + 0x20),*(int *)((int)puVar9 + 0x82));
  if (iVar8 == 1) {
    iVar8 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10581e3a,3);
    if (iVar8 == 0) {
      iVar8 = FUN_1028_04a0((int)local_202,unaff_SS,s_middle_1058_1e3e,6);
      if ((iVar8 == 0) &&
         (iVar8 = FUN_1028_04a0((int)local_202,unaff_SS,s_center_1058_1e45,6), iVar8 == 0)) {
        iVar8 = FUN_1028_04a0((int)local_202,unaff_SS,s_absbottom_1058_1e4c,9);
        if (iVar8 == 0) {
          iVar8 = FUN_1028_04a0((int)local_202,unaff_SS,s_absmiddle_1058_1e56,9);
          if (iVar8 == 0) {
            iVar8 = FUN_1028_04a0((int)local_202,unaff_SS,s_texttop_1058_1e60,7);
            if (iVar8 == 0) {
              iVar8 = FUN_1028_04a0((int)local_202,unaff_SS,s_baseline_1058_1e68,8);
              if (iVar8 == 0) {
                iVar8 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10581e71,4);
                if (iVar8 == 0) {
                  iVar8 = FUN_1028_04a0((int)local_202,unaff_SS,s_right_1058_1e76,5);
                  if (iVar8 == 0) {
                    *(undefined2 *)(local_216 + 0x16) = 4;
                  }
                  else {
                    *(undefined2 *)(local_216 + 0x16) = 2;
                  }
                }
                else {
                  *(undefined2 *)(local_216 + 0x16) = 1;
                }
              }
              else {
                *(undefined2 *)(local_216 + 0x16) = 8;
              }
            }
            else {
              *(undefined2 *)(local_216 + 0x16) = 7;
            }
          }
          else {
            *(undefined2 *)(local_216 + 0x16) = 6;
          }
        }
        else {
          *(undefined2 *)(local_216 + 0x16) = 5;
        }
      }
      else {
        *(undefined2 *)(local_216 + 0x16) = 0;
      }
    }
    else {
      *(undefined2 *)(local_216 + 0x16) = 3;
    }
  }
  local_204 = FUN_1010_19d6(puVar9,uVar10,(byte *)CONCAT22(unaff_SS,local_202),local_212,local_210,
                            (char *)s_border_1058_1e7c,(char *)s_Sound_Files____wav__1058_1053 + 5,
                            local_20e + *(int *)(puVar9 + 0x20),*(int *)((int)puVar9 + 0x82));
  if (local_204 == 1) {
    iVar8 = FUN_1040_2c8e((byte *)CONCAT22(unaff_SS,local_202),(char *)0x10581e83);
    if ((iVar8 == 0) ||
       (iVar8 = FUN_1040_2c8e((byte *)CONCAT22(unaff_SS,local_202),(char *)0x10581e85), iVar8 == 0))
    {
      *(undefined2 *)((int)local_216 + 0x6e) = 0;
    }
    else {
      *(undefined2 *)((int)local_216 + 0x6e) = 0;
      local_206 = 0;
      while (uVar4 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202)), local_206 < uVar4) {
        if (('/' < (char)local_202[local_206]) && ((char)local_202[local_206] < ':')) {
          *(int *)((int)local_216 + 0x6e) =
               *(int *)((int)local_216 + 0x6e) * 10 + (int)(char)local_202[local_206] + -0x30;
        }
        local_206 = local_206 + 1;
      }
    }
  }
  else if (local_204 == 0) {
    *(undefined2 *)((int)local_216 + 0x6e) = 1;
  }
  iVar8 = FUN_1010_19d6(puVar9,uVar10,(byte *)CONCAT22(unaff_SS,local_202),local_212,local_210,
                        (char *)s_ismap_1058_1e89,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_20e + *(int *)(puVar9 + 0x20),*(int *)((int)puVar9 + 0x82));
  if (iVar8 != -1) {
    *(undefined2 *)((int)local_216 + 0x66) = 1;
  }
  iVar8 = *(int *)((int)puVar9 + 0x82);
  iVar5 = FUN_1010_19d6(puVar9,uVar10,(byte *)CONCAT22(unaff_SS,local_202),local_212,local_210,
                        (char *)s_usemap_1058_1e8f,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_20e + *(int *)(puVar9 + 0x20),iVar8);
  if (iVar5 == 1) {
    *(undefined2 *)(local_216 + 0x1a) = 1;
    uVar4 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar3 = FUN_1040_2879(uVar4 + 1);
    *(undefined2 *)((int)local_216 + 0x6a) = puVar3;
    *(int *)(local_216 + 0x1b) = iVar8;
    FUN_1040_2c52((char *)CONCAT22(iVar8,(char *)*(undefined2 *)((int)local_216 + 0x6a)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar8 = *(int *)((int)puVar9 + 0x82);
  pcVar13 = (char *)s_Text_Files____txt__1058_1008 + 8;
  iVar5 = FUN_1010_19d6(puVar9,uVar10,(byte *)CONCAT22(unaff_SS,local_202),local_212,local_210,
                        (char *)s_target_1058_1e96,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_20e + *(int *)(puVar9 + 0x20),iVar8);
  if (iVar5 == 1) {
    uVar4 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar3 = FUN_1040_2879(uVar4 + 1);
    *(uint **)(local_216 + 0x21) = puVar3;
    *(int *)((int)local_216 + 0x86) = iVar8;
    pcVar13 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2c52((char *)CONCAT22(iVar8,*(char **)(local_216 + 0x21)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  local_208 = 0;
  local_20a = 0;
LAB_1008_0d60:
  uVar11 = (undefined2)((ulong)puVar9[0x1c] >> 0x10);
  iVar8 = (int)puVar9[0x1c];
  if ((*(int *)(iVar8 + 6) < local_208) ||
     ((*(int *)(iVar8 + 6) <= local_208 && (*(uint *)(iVar8 + 4) <= local_20a))))
  goto LAB_1008_0e49;
  iVar5 = local_20a * 4;
  uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar8 + 0xc) >> 0x10);
  iVar8 = (int)*(undefined4 *)(iVar8 + 0xc);
  if ((*(int *)(iVar8 + iVar5 + 2) != 0 || *(int *)(iVar8 + iVar5) != 0) &&
     ((*(int *)(local_216 + 0x17) != 0 || *(int *)((int)local_216 + 0x5a) != 0 &&
      (uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar8 + iVar5) >> 0x10),
      iVar8 = (int)*(undefined4 *)(iVar8 + iVar5),
      *(int *)(iVar8 + 0x5c) != 0 || *(int *)(iVar8 + 0x5a) != 0)))) {
    uVar17 = *(undefined4 *)((int)puVar9[0x1c] + 0xc);
    uVar17 = *(undefined4 *)((int)uVar17 + iVar5);
    uVar11 = (undefined2)((ulong)uVar17 >> 0x10);
    iVar8 = (int)uVar17;
    pcVar13 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    iVar8 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(iVar8 + 0x5c),
                                           (byte *)*(undefined2 *)(iVar8 + 0x5a)),
                          (char *)CONCAT22(*(undefined2 *)(local_216 + 0x17),
                                           (char *)*(undefined2 *)((int)local_216 + 0x5a)));
    if (iVar8 == 0) {
      uVar17 = *(undefined4 *)((int)puVar9[0x1c] + 0xc);
      uVar17 = *(undefined4 *)((int)uVar17 + iVar5);
      uVar12 = (undefined2)((ulong)uVar17 >> 0x10);
      iVar8 = (int)uVar17;
      uVar11 = *(undefined2 *)(iVar8 + 0x72);
      *(undefined2 *)(local_216 + 0x1c) = *(undefined2 *)(iVar8 + 0x70);
      *(undefined2 *)((int)local_216 + 0x72) = uVar11;
      uVar17 = *(undefined4 *)((int)puVar9[0x1c] + 0xc);
      uVar17 = *(undefined4 *)((int)uVar17 + iVar5);
      *(undefined2 *)(local_216 + 0x23) = *(undefined2 *)((int)uVar17 + 0x8c);
      uVar17 = *(undefined4 *)((int)puVar9[0x1c] + 0xc);
      uVar17 = *(undefined4 *)((int)uVar17 + iVar5);
      uVar12 = (undefined2)((ulong)uVar17 >> 0x10);
      iVar8 = (int)uVar17;
      uVar11 = *(undefined2 *)(iVar8 + 0x92);
      *(undefined2 *)(local_216 + 0x24) = *(undefined2 *)(iVar8 + 0x90);
      *(undefined2 *)((int)local_216 + 0x92) = uVar11;
LAB_1008_0e49:
      local_222 = CONCAT22(local_222._2_2_,(undefined2)local_222);
      if ((*(int *)((int)local_216 + 0x72) == 0 && *(int *)(local_216 + 0x1c) == 0) &&
         (local_222 = CONCAT22(local_222._2_2_,(undefined2)local_222),
         *(int *)(local_216 + 0x17) != 0 || *(int *)((int)local_216 + 0x5a) != 0)) {
        local_21e = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(local_216 + 0x17),
                                                   (char *)*(undefined2 *)((int)local_216 + 0x5a)));
        uVar4 = *(uint *)(local_216 + 0x17);
        iVar8 = FUN_1028_04a0(*(int *)((int)local_216 + 0x5a) + local_21e + -4,uVar4,
                              (char *)0x10581e9d,4);
        if (iVar8 == 0) {
          uVar4 = *(uint *)(local_216 + 0x17);
          iVar8 = FUN_1028_04a0(*(int *)((int)local_216 + 0x5a) + local_21e + -4,uVar4,
                                (char *)0x10581ea2,4);
          if (iVar8 == 0) {
            uVar4 = *(uint *)(local_216 + 0x17);
            pcVar13 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
            iVar8 = FUN_1028_04a0(*(int *)((int)local_216 + 0x5a) + local_21e + -4,uVar4,
                                  (char *)0x10581ea7,4);
            if (iVar8 == 0) goto LAB_1008_11c9;
          }
        }
        iVar8 = FUN_1028_04a0(*(int *)((int)local_216 + 0x5a),*(int *)(local_216 + 0x17),
                              s_file_____1058_1eac,8);
        if (iVar8 == 0) {
          uVar6 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(local_216 + 0x17),
                                                 (char *)*(undefined2 *)((int)local_216 + 0x5a)));
          puVar3 = FUN_1040_2879(uVar6 + 1);
          *(undefined2 *)((int)local_216 + 0x5e) = puVar3;
          *(uint *)(local_216 + 0x18) = uVar4;
          uVar6 = *(uint *)(local_216 + 0x17);
          pcVar13 = (char *)*(undefined2 *)((int)local_216 + 0x5a);
          uVar7 = uVar4;
        }
        else {
          uVar6 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(local_216 + 0x17),
                                                 (char *)*(undefined2 *)((int)local_216 + 0x5a)));
          puVar3 = FUN_1040_2879(uVar6 - 7);
          *(undefined2 *)((int)local_216 + 0x5e) = puVar3;
          *(uint *)(local_216 + 0x18) = uVar4;
          uVar4 = *(uint *)(local_216 + 0x17);
          pcVar13 = (char *)(*(int *)((int)local_216 + 0x5a) + 8);
          uVar7 = *(uint *)(local_216 + 0x18);
          uVar6 = uVar4;
        }
        FUN_1040_2c52((char *)CONCAT22(uVar7,(char *)*(undefined2 *)((int)local_216 + 0x5e)),
                      (char *)CONCAT22(uVar6,pcVar13));
        pcVar13 = FUN_1040_4988((char *)CONCAT22(*(undefined2 *)(local_216 + 0x18),
                                                 (char *)*(undefined2 *)((int)local_216 + 0x5e)),
                                (char *)0x10581eb5);
        uVar4 = uVar4 | (uint)pcVar13;
        if (uVar4 == 0) {
          pcVar13 = FUN_1040_4988((char *)CONCAT22(*(undefined2 *)(local_216 + 0x18),
                                                   (char *)*(undefined2 *)((int)local_216 + 0x5e)),
                                  (char *)0x10581eb7);
          uVar4 = uVar4 | (uint)pcVar13;
          if (uVar4 == 0) {
            uVar6 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)puVar9 + 0x52),
                                                   *(char **)(puVar9 + 0x14)));
            uVar7 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(local_216 + 0x18),
                                                   (char *)*(undefined2 *)((int)local_216 + 0x5e)));
            puVar3 = FUN_1040_95e8((uint *)*(undefined2 *)((int)local_216 + 0x5e),
                                   *(int *)(local_216 + 0x18),uVar6 + uVar7);
            *(undefined2 *)((int)local_216 + 0x5e) = puVar3;
            *(uint *)(local_216 + 0x18) = uVar4;
            pcVar13 = *(char **)(puVar9 + 0x14);
            iVar8 = *(int *)((int)puVar9 + 0x52);
            while( true ) {
              _local_226 = (char *)CONCAT22(iVar8,pcVar13);
              local_22a = (int *)FUN_1040_4988((char *)CONCAT22(iVar8,pcVar13),(char *)0x10581eb9);
              local_228 = iVar8;
              if (iVar8 == 0 && local_22a == (int *)0x0) break;
              pcVar13 = (char *)((int)local_22a + 1);
            }
            uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(local_216 + 0x18),
                                                   (char *)*(undefined2 *)((int)local_216 + 0x5e)));
            FUN_1040_4a3a((undefined2 *)
                          CONCAT22(*(undefined2 *)(local_216 + 0x18),
                                   local_226 +
                                   (*(int *)((int)local_216 + 0x5e) - *(int *)(puVar9 + 0x14))),
                          (undefined2 *)
                          CONCAT22(*(undefined2 *)(local_216 + 0x18),
                                   (undefined2 *)*(undefined2 *)((int)local_216 + 0x5e)),uVar4 + 1);
            FUN_1040_4b04((undefined2 *)
                          CONCAT22(*(undefined2 *)(local_216 + 0x18),
                                   (undefined2 *)*(undefined2 *)((int)local_216 + 0x5e)),
                          (undefined2 *)
                          CONCAT22(*(undefined2 *)((int)puVar9 + 0x52),
                                   *(undefined2 **)(puVar9 + 0x14)),
                          (int)local_226 - *(int *)(puVar9 + 0x14));
          }
        }
        pcVar13 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        local_21c = 0;
        puVar2 = (undefined2 *)((int)*param_1 + 0x38);
        local_222 = (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                       param_1);
        if (local_222 == 0) {
          local_22a = DAT_1058_6802;
          local_228 = DAT_1058_6804;
          FUN_1028_86b0((undefined2 *)local_232,unaff_SS);
          FUN_1030_3f80(local_22a + 0x5a,local_228,(int *)local_232,unaff_SS,
                        (char *)s_Display_Inline_Images_1058_1ebb,
                        (char *)s_Sound_Files____wav__1058_1053 + 5);
          if ((*(byte *)((char)*local_232[0] + 0x6975) & 1) == 0) {
            local_234 = (int)(char)*local_232[0];
          }
          else {
            local_234 = (char)*local_232[0] + 0x20;
          }
          local_21c = (uint)(local_234 != 0x6e);
          pcVar13 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          FUN_1028_876c((int *)CONCAT22(unaff_SS,local_232));
        }
        do {
          if (local_222 == 0) goto LAB_1008_118c;
          puVar2 = (undefined2 *)((int)*param_1 + 0x3c);
          uVar17 = (*(code *)*puVar2)(pcVar13,param_1,&local_222);
          uVar17 = *(undefined4 *)((int)uVar17 + 0x32c);
        } while (*(int *)((int)uVar17 + 0x224) == 0);
        local_21c = 1;
LAB_1008_118c:
        if (local_21c != 0) {
          pcVar13 = (char *)s_Text_Files____txt__1058_1008 + 8;
          uVar4 = uStack_214;
          puVar3 = FUN_1010_01b8((char *)*(undefined2 *)((int)local_216 + 0x5e),
                                 *(uint *)(local_216 + 0x18),
                                 (int *)CONCAT22(uStack_214,local_216 + 0x23),
                                 (undefined2 *)CONCAT22(uStack_214,local_216 + 0x24));
          *(uint **)(local_216 + 0x1c) = puVar3;
          *(uint *)((int)local_216 + 0x72) = uVar4;
        }
      }
LAB_1008_11c9:
      uVar17 = CONCAT22(local_246._2_2_,(undefined2)local_246);
      local_23c = CONCAT22(local_23c._2_2_,(undefined2)local_23c);
      if ((*(int *)((int)local_216 + 0x72) != 0 || *(int *)(local_216 + 0x1c) != 0) &&
         (uVar17 = CONCAT22(local_246._2_2_,(undefined2)local_246),
         local_23c = CONCAT22(local_23c._2_2_,(undefined2)local_23c), 1 < *(int *)(local_216 + 0x23)
         )) {
        if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
          uVar18 = 0;
        }
        else {
          local_232[0] = _DAT_1058_6802;
          _local_226 = (char *)CONCAT22(DAT_1058_6802[1],(char *)*_DAT_1058_6802);
          pcVar1 = (char *)*_DAT_1058_6802 + 0x6c;
          uVar18 = (**(code **)pcVar1)(pcVar13,DAT_1058_6802,DAT_1058_6804);
        }
        puVar2 = (undefined2 *)((int)*param_1 + 0x38);
        local_23c = uVar18;
        local_246 = (*(code *)*puVar2)(pcVar13,param_1);
        while (uVar17 = 0, local_246 != 0) {
          puVar2 = (undefined2 *)((int)*param_1 + 0x3c);
          local_232[0] = (int *)(*(code *)*puVar2)(pcVar13,param_1,&local_246);
          uVar4 = (uint)((ulong)local_232[0] >> 0x10);
          uVar17 = *(undefined4 *)((int *)local_232[0] + 0x196);
          if (*(int *)((int)uVar17 + 0x22c) != 0) {
            pcVar13 = (char *)0x1000;
            FUN_1000_4ec4(uVar18,(uint)(int *)local_232[0],uVar4,(uint)local_216,uStack_214);
          }
        }
      }
      local_246 = uVar17;
      FUN_1010_4bbe(param_2,(undefined4 *)CONCAT22(uStack_214,local_216));
      iVar8 = *(int *)((int)param_2 + 4);
      iVar5 = *(int *)((int)param_2 + 6);
      *(int *)(local_216 + 9) = iVar8 + -1;
      *(int *)((int)local_216 + 0x26) = iVar5 - (uint)(iVar8 == 0);
      FUN_1010_4bbe(CONCAT22(*(undefined2 *)((int)puVar9 + 0x72),*(undefined2 *)(puVar9 + 0x1c)),
                    (undefined4 *)CONCAT22(uStack_214,local_216));
      uVar11 = (undefined2)((ulong)puVar9[0x1c] >> 0x10);
      iVar5 = (int)puVar9[0x1c];
      iVar8 = *(int *)(iVar5 + 4);
      iVar5 = *(int *)(iVar5 + 6);
      *(int *)(local_216 + 0x1d) = iVar8 + -1;
      *(int *)((int)local_216 + 0x76) = iVar5 - (uint)(iVar8 == 0);
      return CONCAT22(param_8 + (uint)(0xfffe < param_7),param_7 + 1);
    }
  }
  bVar14 = 0xfffe < local_20a;
  local_20a = local_20a + 1;
  local_208 = local_208 + (uint)bVar14;
  goto LAB_1008_0d60;
}


