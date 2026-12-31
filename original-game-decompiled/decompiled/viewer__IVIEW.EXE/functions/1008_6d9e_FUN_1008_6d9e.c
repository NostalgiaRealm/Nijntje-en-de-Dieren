
/* ==== FUN_1008_6d9e @ 1008:6d9e ==== 
 * signature: undefined4 __stdcall16far FUN_1008_6d9e(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:6d9e-1008:7484
 */

undefined4 __stdcall16far
FUN_1008_6d9e(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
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
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined2 uVar15;
  int iVar16;
  undefined2 uVar17;
  int unaff_SS;
  bool bVar18;
  long lVar19;
  undefined4 *puVar20;
  undefined4 local_220;
  uint local_212;
  int local_210;
  byte local_202 [512];
  
  lVar19 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar3 = (uint *)((int)lVar19 + param_5);
  uVar6 = *puVar3;
  uVar1 = puVar3[1];
  uVar4 = uVar6 + 1;
  uVar5 = FUN_1040_2cb8(s_textarea_1058_24e0);
  uVar13 = uVar4 + uVar5;
  iVar10 = uVar1 + (0xfffe < uVar6) + (uint)CARRY2(uVar4,uVar5);
  uVar6 = puVar3[2] + *puVar3;
  iVar7 = uVar6 - uVar13;
  iVar14 = ((puVar3[3] + puVar3[1] + (uint)CARRY2(puVar3[2],*puVar3)) - iVar10) -
           (uint)(uVar6 < uVar13);
  iVar9 = iVar14;
  puVar8 = (undefined2 *)FUN_1040_2bb2(0x84);
  if (iVar9 == 0 && puVar8 == (undefined2 *)0x0) {
    puVar20 = (undefined4 *)0x0;
  }
  else {
    puVar20 = (undefined4 *)FUN_1018_2f4e((undefined2 *)CONCAT22(iVar9,puVar8));
  }
  uVar15 = (undefined2)((ulong)puVar20 >> 0x10);
  puVar2 = (undefined4 *)puVar20;
  *(uint *)(puVar2 + 2) = uVar13;
  *(int *)((int)puVar2 + 10) = iVar10;
  *(undefined4 **)(puVar2 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar2 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar20);
  iVar9 = *(int *)((int)param_2 + 4);
  iVar16 = *(int *)((int)param_2 + 6);
  *(int *)(puVar2 + 9) = iVar9 + -1;
  *(int *)((int)puVar2 + 0x26) = iVar16 - (uint)(iVar9 == 0);
  FUN_1010_4bbe(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x76),
                         *(undefined2 *)((undefined4 *)param_1 + 0x1d)),puVar20);
  uVar17 = (undefined2)((ulong)((undefined4 *)param_1)[0x1d] >> 0x10);
  iVar16 = (int)((undefined4 *)param_1)[0x1d];
  iVar9 = *(int *)(iVar16 + 4);
  iVar16 = *(int *)(iVar16 + 6);
  *(int *)(puVar2 + 0x1d) = iVar9 + -1;
  *(int *)((int)puVar2 + 0x76) = iVar16 - (uint)(iVar9 == 0);
  iVar16 = DAT_1058_748e;
  iVar9 = DAT_1058_748c;
  *(int *)(puVar2 + 0x1c) = DAT_1058_748c;
  *(int *)((int)puVar2 + 0x72) = iVar16;
  if (iVar16 != 0 || iVar9 != 0) {
    FUN_1010_4bbe(CONCAT22(*(undefined2 *)(iVar9 + 100),*(undefined2 *)(iVar9 + 0x62)),puVar20);
  }
  FUN_1028_509e(puVar20,iVar7,iVar14,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar13,iVar10,
                (char *)s_textarea_1058_24e9,(char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar10 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar9 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                        iVar7,iVar14,(char *)0x24f2,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar13 + *(int *)((undefined4 *)param_1 + 0x20),iVar10);
  if (iVar9 == 1) {
    uVar6 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar3 = FUN_1040_2879(uVar6 + 1);
    *(undefined2 *)((int)puVar2 + 0x62) = puVar3;
    *(int *)(puVar2 + 0x19) = iVar10;
    FUN_1040_2c52((char *)CONCAT22(iVar10,(char *)*(undefined2 *)((int)puVar2 + 0x62)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar7,iVar14,(char *)0x24f7,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    iVar10 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)(puVar2 + 0x1e) = iVar10;
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar7,iVar14,(char *)0x24fc,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    iVar10 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)((int)puVar2 + 0x7a) = iVar10;
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar7,iVar14,(char *)s_disabled_1058_2501,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 != -1) {
    *(undefined2 *)((int)puVar2 + 0x6e) = 1;
  }
  iVar10 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar9 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                        iVar7,iVar14,(char *)s_error_1058_250a,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar13 + *(int *)((undefined4 *)param_1 + 0x20),iVar10);
  if (iVar9 == 1) {
    uVar6 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar3 = FUN_1040_2879(uVar6 + 1);
    *(undefined2 *)((int)puVar2 + 0x6a) = puVar3;
    *(int *)(puVar2 + 0x1b) = iVar10;
    FUN_1040_2c52((char *)CONCAT22(iVar10,(char *)*(undefined2 *)((int)puVar2 + 0x6a)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar7,iVar14,(char *)s_align_1058_2510,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10582516,3);
    if (iVar10 == 0) {
      iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_middle_1058_251a,6);
      if ((iVar10 == 0) &&
         (iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_center_1058_2521,6), iVar10 == 0)) {
        iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_absbottom_1058_2528,9);
        if (iVar10 == 0) {
          iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_absmiddle_1058_2532,9);
          if (iVar10 == 0) {
            iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_texttop_1058_253c,7);
            if (iVar10 == 0) {
              iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_baseline_1058_2544,8);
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
  uVar13 = param_7 + 1;
  iVar10 = param_8 + (uint)(0xfffe < param_7);
  local_212 = uVar13;
  local_210 = iVar10;
  if ((iVar10 < param_4) || ((iVar10 <= param_4 && (uVar13 < param_3)))) {
    for (; (local_210 <= param_4 && ((local_210 < param_4 || (local_212 < param_3))));
        local_212 = local_212 + 1) {
      lVar19 = FUN_1040_5224(local_212,local_210,0xc,0);
      piVar11 = (int *)((int)lVar19 + param_5);
      if (*(char *)(*piVar11 + *(int *)((undefined4 *)param_1 + 0x20)) == '\0') break;
      uVar6 = FUN_1040_2cb8(s_<_textarea>_1058_254d);
      iVar9 = FUN_1028_04a0(*piVar11 + *(int *)((undefined4 *)param_1 + 0x20),
                            *(int *)((int)(undefined4 *)param_1 + 0x82),s_<_textarea>_1058_2559,
                            uVar6);
      if (iVar9 != 0) break;
      bVar18 = 0xfffe < local_212;
      local_210 = local_210 + (uint)bVar18;
    }
    lVar19 = FUN_1040_5224(local_212,local_210,0xc,0);
    piVar11 = (int *)((int)lVar19 + param_5);
    lVar19 = FUN_1040_5224(uVar13,iVar10,0xc,0);
    piVar12 = (int *)((int)lVar19 + param_5);
    iVar10 = *piVar11 - *piVar12;
    local_220 = (int *)CONCAT22(param_6,piVar11);
    uVar17 = param_6;
    puVar3 = FUN_1040_2879(iVar10 + 1);
    *(uint **)(puVar2 + 0x1f) = puVar3;
    *(undefined2 *)((int)puVar2 + 0x7e) = uVar17;
    uVar17 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x82);
    FUN_1040_4b04((undefined2 *)
                  CONCAT22(*(undefined2 *)((int)puVar2 + 0x7e),*(undefined2 **)(puVar2 + 0x1f)),
                  (undefined2 *)
                  CONCAT22(uVar17,(undefined2 *)(*piVar12 + *(int *)((undefined4 *)param_1 + 0x20)))
                  ,iVar10);
    *(undefined1 *)(iVar10 + (int)puVar2[0x1f]) = 0;
    FUN_1010_459e(CONCAT22(*(undefined2 *)((int)puVar2 + 0x7e),*(undefined2 *)(puVar2 + 0x1f)));
    uVar13 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)puVar2 + 0x7e),
                                            *(char **)(puVar2 + 0x1f)));
    puVar3 = FUN_1040_2879(uVar13 + 1);
    *(uint **)(puVar2 + 0x20) = puVar3;
    *(undefined2 *)((int)puVar2 + 0x82) = uVar17;
    FUN_1040_2c52((char *)CONCAT22(uVar17,*(char **)(puVar2 + 0x20)),
                  (char *)CONCAT22(*(undefined2 *)((int)puVar2 + 0x7e),*(char **)(puVar2 + 0x1f)));
    if ((local_210 <= param_4) && ((local_210 < param_4 || (local_212 < param_3)))) {
      uVar13 = FUN_1040_2cb8(s_<_textarea>_1058_2565);
      iVar10 = FUN_1028_04a0(*local_220 + *(int *)((undefined4 *)param_1 + 0x20),
                             *(int *)((int)(undefined4 *)param_1 + 0x82),s_<_textarea>_1058_2571,
                             uVar13);
      if (iVar10 != 0) {
        bVar18 = 0xfffe < local_212;
        local_212 = local_212 + 1;
        local_210 = local_210 + (uint)bVar18;
      }
    }
  }
  else {
    local_212 = 0xffff;
    local_210 = -1;
  }
  return CONCAT22(local_210,local_212);
}


