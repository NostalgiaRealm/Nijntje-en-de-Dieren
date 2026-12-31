
/* ==== FUN_1008_63f6 @ 1008:63f6 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_63f6(undefined4 * param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:63f6-1008:6d9d
 */

undefined4 __stdcall16far
FUN_1008_63f6(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,uint param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  int unaff_SS;
  long lVar17;
  undefined4 *puVar18;
  char *pcVar19;
  byte local_202 [512];
  
  lVar17 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar4 = (uint *)((int)lVar17 + param_5);
  uVar7 = *puVar4;
  uVar2 = puVar4[1];
  uVar5 = uVar7 + 1;
  uVar6 = FUN_1040_2cb8(s_input_1058_23f1);
  uVar1 = uVar5 + uVar6;
  iVar11 = uVar2 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar7 = puVar4[2] + *puVar4;
  iVar8 = uVar7 - uVar1;
  iVar12 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar11) -
           (uint)(uVar7 < uVar1);
  iVar10 = iVar12;
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x8c);
  if (iVar10 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    puVar18 = (undefined4 *)FUN_1018_1d50((undefined2 *)CONCAT22(iVar10,puVar9));
  }
  uVar13 = (undefined2)((ulong)puVar18 >> 0x10);
  puVar3 = (undefined4 *)puVar18;
  *(uint *)(puVar3 + 2) = uVar1;
  *(int *)((int)puVar3 + 10) = iVar11;
  *(undefined4 **)(puVar3 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar3 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar18);
  iVar10 = *(int *)((int)param_2 + 4);
  iVar14 = *(int *)((int)param_2 + 6);
  *(int *)(puVar3 + 9) = iVar10 + -1;
  *(int *)((int)puVar3 + 0x26) = iVar14 - (uint)(iVar10 == 0);
  FUN_1010_4bbe(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x76),
                         *(undefined2 *)((undefined4 *)param_1 + 0x1d)),puVar18);
  uVar15 = (undefined2)((ulong)((undefined4 *)param_1)[0x1d] >> 0x10);
  iVar14 = (int)((undefined4 *)param_1)[0x1d];
  iVar10 = *(int *)(iVar14 + 4);
  iVar14 = *(int *)(iVar14 + 6);
  *(int *)(puVar3 + 0x1d) = iVar10 + -1;
  *(int *)((int)puVar3 + 0x76) = iVar14 - (uint)(iVar10 == 0);
  iVar14 = DAT_1058_748e;
  iVar10 = DAT_1058_748c;
  *(int *)(puVar3 + 0x1c) = DAT_1058_748c;
  *(int *)((int)puVar3 + 0x72) = iVar14;
  if (iVar14 != 0 || iVar10 != 0) {
    FUN_1010_4bbe(CONCAT22(*(undefined2 *)(iVar10 + 100),*(undefined2 *)(iVar10 + 0x62)),puVar18);
  }
  FUN_1028_509e(puVar18,iVar8,iVar12,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar1,iVar11,(char *)s_input_1058_23f7,
                (char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar11 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar12,(char *)0x23fd,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((undefined4 *)param_1 + 0x20),iVar11);
  if (iVar10 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_2879(uVar7 + 1);
    *(undefined2 *)((int)puVar3 + 0x62) = puVar4;
    *(int *)(puVar3 + 0x19) = iVar11;
    FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)*(undefined2 *)((int)puVar3 + 0x62)),
                  (char *)CONCAT22(unaff_SS,local_202));
    FUN_1028_05f0((char *)CONCAT22(*(undefined2 *)(puVar3 + 0x19),
                                   (char *)*(undefined2 *)((int)puVar3 + 0x62)));
  }
  iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar12,(char *)0x2402,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar11 == 1) {
    iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_checkbox_1058_2407,8);
    if (iVar11 == 0) {
      iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_radio_1058_2410,5);
      if (iVar11 == 0) {
        iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_submit_1058_2416,6);
        if (iVar11 == 0) {
          iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_reset_1058_241d,5);
          if (iVar11 == 0) {
            iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_hidden_1058_2423,6);
            if (iVar11 == 0) {
              iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_password_1058_242a,8);
              if (iVar11 == 0) {
                iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10582433,3);
                if (iVar11 == 0) {
                  iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_float_1058_2437,5);
                  if (iVar11 == 0) {
                    iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x1058243d,4);
                    if (iVar11 == 0) {
                      iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10582442,3);
                      if (iVar11 == 0) {
                        iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_range_1058_2446,5);
                        if (iVar11 == 0) {
                          iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_image_1058_244c,5);
                          if (iVar11 == 0) {
                            iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_scribble_1058_2452,8);
                            if (iVar11 == 0) {
                              iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x1058245b,5);
                              if (iVar11 == 0) {
                                iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10582461,4)
                                ;
                                if (iVar11 == 0) {
                                  *(undefined2 *)(puVar3 + 0x1e) = 0;
                                }
                                else {
                                  *(undefined2 *)(puVar3 + 0x1e) = 0xf;
                                }
                              }
                              else {
                                *(undefined2 *)(puVar3 + 0x1e) = 10;
                              }
                            }
                            else {
                              *(undefined2 *)(puVar3 + 0x1e) = 9;
                            }
                          }
                          else {
                            *(undefined2 *)(puVar3 + 0x1e) = 8;
                          }
                        }
                        else {
                          *(undefined2 *)(puVar3 + 0x1e) = 7;
                        }
                      }
                      else {
                        *(undefined2 *)(puVar3 + 0x1e) = 4;
                      }
                    }
                    else {
                      *(undefined2 *)(puVar3 + 0x1e) = 3;
                    }
                  }
                  else {
                    *(undefined2 *)(puVar3 + 0x1e) = 2;
                  }
                }
                else {
                  *(undefined2 *)(puVar3 + 0x1e) = 1;
                }
              }
              else {
                *(undefined2 *)(puVar3 + 0x1e) = 0xe;
              }
            }
            else {
              *(undefined2 *)(puVar3 + 0x1e) = 0xd;
            }
          }
          else {
            *(undefined2 *)(puVar3 + 0x1e) = 0xc;
          }
        }
        else {
          *(undefined2 *)(puVar3 + 0x1e) = 0xb;
        }
      }
      else {
        *(undefined2 *)(puVar3 + 0x1e) = 6;
        iVar11 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(puVar3 + 0x19),
                                                (byte *)*(undefined2 *)((int)puVar3 + 0x62)),
                               (char *)0x10587490);
        if (iVar11 == 0) {
          *(undefined2 *)((int)puVar3 + 0x8a) = 0;
        }
        else {
          *(undefined2 *)((int)puVar3 + 0x8a) = 1;
          FUN_1040_2c52((char *)0x10587490,
                        (char *)CONCAT22(*(undefined2 *)(puVar3 + 0x19),
                                         (char *)*(undefined2 *)((int)puVar3 + 0x62)));
        }
      }
    }
    else {
      *(undefined2 *)(puVar3 + 0x1e) = 5;
    }
  }
  iVar11 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar12,(char *)s_value_1058_2466,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((undefined4 *)param_1 + 0x20),iVar11);
  if (iVar10 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_2879(uVar7 + 1);
    *(undefined2 *)((int)puVar3 + 0x7e) = puVar4;
    *(int *)(puVar3 + 0x20) = iVar11;
    FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)*(undefined2 *)((int)puVar3 + 0x7e)),
                  (char *)CONCAT22(unaff_SS,local_202));
    FUN_1028_05f0((char *)CONCAT22(*(undefined2 *)(puVar3 + 0x20),
                                   (char *)*(undefined2 *)((int)puVar3 + 0x7e)));
    FUN_1010_459e(CONCAT22(*(undefined2 *)(puVar3 + 0x20),*(undefined2 *)((int)puVar3 + 0x7e)));
  }
  else {
    if (*(int *)(puVar3 + 0x1e) == 0xb) {
      puVar4 = FUN_1040_2879(7);
      *(undefined2 *)((int)puVar3 + 0x7e) = puVar4;
      *(int *)(puVar3 + 0x20) = iVar11;
      pcVar19 = (char *)s_Submit_1058_246c;
    }
    else {
      if (*(int *)(puVar3 + 0x1e) != 0xc) {
        if ((*(int *)(puVar3 + 0x1e) == 0xc) &&
           (iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,
                                   (byte *)CONCAT22(unaff_SS,local_202),iVar8,iVar12,
                                   (char *)s_disabled_1058_2479,
                                   (char *)s_Sound_Files____wav__1058_1053 + 5,
                                   uVar1 + *(int *)((undefined4 *)param_1 + 0x20),
                                   *(int *)((int)(undefined4 *)param_1 + 0x82)), iVar11 != -1)) {
          *(undefined2 *)((int)puVar3 + 0x6e) = 1;
        }
        goto LAB_1008_6a30;
      }
      puVar4 = FUN_1040_2879(6);
      *(undefined2 *)((int)puVar3 + 0x7e) = puVar4;
      *(int *)(puVar3 + 0x20) = iVar11;
      pcVar19 = (char *)s_Reset_1058_2473;
    }
    FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)*(undefined2 *)((int)puVar3 + 0x7e)),
                  (char *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pcVar19));
  }
  uVar7 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar3 + 0x20),
                                         (char *)*(undefined2 *)((int)puVar3 + 0x7e)));
  puVar4 = FUN_1040_2879(uVar7 + 1);
  *(undefined2 *)((int)puVar3 + 0x82) = puVar4;
  *(int *)(puVar3 + 0x21) = iVar11;
  FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)*(undefined2 *)((int)puVar3 + 0x82)),
                (char *)CONCAT22(*(undefined2 *)(puVar3 + 0x20),
                                 (char *)*(undefined2 *)((int)puVar3 + 0x7e)));
LAB_1008_6a30:
  iVar11 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar12,(char *)s_error_1058_2482,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((undefined4 *)param_1 + 0x20),iVar11);
  if (iVar10 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_2879(uVar7 + 1);
    *(undefined2 *)((int)puVar3 + 0x6a) = puVar4;
    *(int *)(puVar3 + 0x1b) = iVar11;
    FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)*(undefined2 *)((int)puVar3 + 0x6a)),
                  (char *)CONCAT22(unaff_SS,local_202));
    FUN_1028_05f0((char *)CONCAT22(*(undefined2 *)(puVar3 + 0x1b),
                                   (char *)*(undefined2 *)((int)puVar3 + 0x6a)));
  }
  iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar12,(char *)s_checked_1058_2488,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar11 != -1) {
    *(undefined2 *)((int)puVar3 + 0x86) = 1;
  }
  *(undefined2 *)(puVar3 + 0x22) = *(undefined2 *)((int)puVar3 + 0x86);
  iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar12,(char *)0x2490,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar11 == 1) {
    iVar11 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)((int)puVar3 + 0x7a) = iVar11;
  }
  else if ((*(int *)(puVar3 + 0x1e) == 0xb) || (*(int *)(puVar3 + 0x1e) == 0xc)) {
    *(undefined2 *)((int)puVar3 + 0x7a) = 10;
  }
  iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar12,(char *)s_maxlength_1058_2495,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar11 == 1) {
    iVar11 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)(puVar3 + 0x1f) = iVar11;
  }
  iVar11 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar12,(char *)0x249f,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((undefined4 *)param_1 + 0x20),iVar11);
  if (iVar10 == 1) {
    if ((*(int *)((int)(undefined4 *)param_1 + 0x5e) == 0 &&
         *(int *)((undefined4 *)param_1 + 0x17) == 0) ||
       (uVar15 = (undefined2)((ulong)((undefined4 *)param_1)[0x17] >> 0x10),
       iVar10 = (int)((undefined4 *)param_1)[0x17],
       *(int *)(iVar10 + 0x56) == 0 && *(int *)(iVar10 + 0x54) == 0)) {
      uVar15 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x4a);
      pcVar19 = *(char **)((undefined4 *)param_1 + 0x12);
    }
    else {
      uVar16 = (undefined2)((ulong)((undefined4 *)param_1)[0x17] >> 0x10);
      iVar10 = (int)((undefined4 *)param_1)[0x17];
      uVar15 = *(undefined2 *)(iVar10 + 0x56);
      pcVar19 = (char *)*(undefined2 *)(iVar10 + 0x54);
    }
    puVar4 = FUN_1010_12d2((char *)CONCAT22(unaff_SS,local_202),(char *)CONCAT22(uVar15,pcVar19));
    *(undefined2 *)((int)puVar3 + 0x66) = puVar4;
    *(int *)(puVar3 + 0x1a) = iVar11;
  }
  iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar12,(char *)s_align_1058_24a3,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar11 == 1) {
    iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x105824a9,3);
    if (iVar11 == 0) {
      iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_middle_1058_24ad,6);
      if ((iVar11 == 0) &&
         (iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_center_1058_24b4,6), iVar11 == 0)) {
        iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_absbottom_1058_24bb,9);
        if (iVar11 == 0) {
          iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_absmiddle_1058_24c5,9);
          if (iVar11 == 0) {
            iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_texttop_1058_24cf,7);
            if (iVar11 == 0) {
              iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_baseline_1058_24d7,8);
              if (iVar11 == 0) {
                *(undefined2 *)(puVar3 + 0x16) = 4;
              }
              else {
                *(undefined2 *)(puVar3 + 0x16) = 8;
              }
            }
            else {
              *(undefined2 *)(puVar3 + 0x16) = 7;
            }
          }
          else {
            *(undefined2 *)(puVar3 + 0x16) = 6;
          }
        }
        else {
          *(undefined2 *)(puVar3 + 0x16) = 5;
        }
      }
      else {
        *(undefined2 *)(puVar3 + 0x16) = 0;
      }
    }
    else {
      *(undefined2 *)(puVar3 + 0x16) = 3;
    }
  }
  return CONCAT22(param_8 + (uint)(0xfffe < param_7),param_7 + 1);
}


