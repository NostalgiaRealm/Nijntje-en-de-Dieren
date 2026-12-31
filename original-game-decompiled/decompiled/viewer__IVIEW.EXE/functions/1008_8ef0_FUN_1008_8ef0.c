
/* ==== FUN_1008_8ef0 @ 1008:8ef0 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_8ef0(undefined4 param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:8ef0-1008:96ec
 */

undefined4 __stdcall16far
FUN_1008_8ef0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined2 uVar14;
  int unaff_SS;
  bool bVar15;
  long lVar16;
  undefined2 *puVar17;
  undefined4 local_222;
  uint local_212;
  int local_210;
  byte local_202 [512];
  
  lVar16 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar4 = (uint *)((int)lVar16 + param_5);
  uVar7 = *puVar4;
  uVar2 = puVar4[1];
  uVar5 = uVar7 + 1;
  uVar6 = FUN_1040_2cb8(s_applet_1058_26c5);
  uVar1 = uVar5 + uVar6;
  iVar11 = uVar2 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar7 = puVar4[2] + *puVar4;
  iVar8 = uVar7 - uVar1;
  iVar13 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar11) -
           (uint)(uVar7 < uVar1);
  iVar10 = iVar13;
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x76);
  if (iVar10 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar17 = (undefined2 *)0x0;
  }
  else {
    puVar17 = FUN_1010_a13e((undefined2 *)CONCAT22(iVar10,puVar9));
  }
  uVar14 = (undefined2)((ulong)puVar17 >> 0x10);
  puVar9 = (undefined2 *)puVar17;
  puVar9[4] = uVar1;
  puVar9[5] = iVar11;
  puVar9[2] = (int)param_1;
  puVar9[3] = param_1._2_2_;
  iVar11 = *(int *)((int)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar8,
                         iVar13,(char *)0x26cc,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((int)param_1 + 0x80),iVar11);
  if (iVar10 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_2879(uVar7 + 1);
    puVar9[0x2a] = puVar4;
    puVar9[0x2b] = iVar11;
    FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)puVar9[0x2a]),(char *)CONCAT22(unaff_SS,local_202)
                 );
  }
  iVar11 = *(int *)((int)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar8,
                         iVar13,(char *)s_codebase_1058_26d1,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((int)param_1 + 0x80),iVar11);
  if (iVar10 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_2879(uVar7 + 1);
    puVar9[0x2c] = puVar4;
    puVar9[0x2d] = iVar11;
    FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)puVar9[0x2c]),(char *)CONCAT22(unaff_SS,local_202)
                 );
  }
  iVar11 = *(int *)((int)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar8,
                         iVar13,(char *)0x26da,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((int)param_1 + 0x80),iVar11);
  if (iVar10 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_2879(uVar7 + 1);
    puVar9[0x2e] = puVar4;
    puVar9[0x2f] = iVar11;
    FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)puVar9[0x2e]),(char *)CONCAT22(unaff_SS,local_202)
                 );
  }
  iVar11 = *(int *)((int)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar8,
                         iVar13,(char *)0x26df,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((int)param_1 + 0x80),iVar11);
  if (iVar10 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_2879(uVar7 + 3);
    puVar9[0x30] = puVar4;
    puVar9[0x31] = iVar11;
    FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)puVar9[0x30]),(char *)0x105826e3);
    FUN_1040_2bfe((char *)CONCAT22(puVar9[0x31],(char *)puVar9[0x30]),
                  (char *)CONCAT22(unaff_SS,local_202));
    FUN_1040_2bfe((char *)CONCAT22(puVar9[0x31],(char *)puVar9[0x30]),(char *)0x105826e5);
  }
  else {
    puVar4 = FUN_1040_2879(9);
    puVar9[0x30] = puVar4;
    puVar9[0x31] = iVar11;
    FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)puVar9[0x30]),s__Applet__1058_26e7);
  }
  iVar11 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar8,
                         iVar13,(char *)s_width_1058_26f0,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar11 == 1) {
    iVar11 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    puVar9[0x33] = iVar11;
  }
  iVar11 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar8,
                         iVar13,(char *)s_height_1058_26f6,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar11 == 1) {
    iVar11 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    puVar9[0x34] = iVar11;
  }
  iVar11 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar8,
                         iVar13,(char *)s_vspace_1058_26fd,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar11 == 1) {
    iVar11 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    puVar9[0x36] = iVar11;
  }
  iVar11 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar8,
                         iVar13,(char *)s_hspace_1058_2704,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar11 == 1) {
    iVar11 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    puVar9[0x35] = iVar11;
  }
  iVar11 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar8,
                         iVar13,(char *)s_align_1058_270b,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar1 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar11 == 1) {
    iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10582711,3);
    if (iVar11 == 0) {
      iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_middle_1058_2715,6);
      if ((iVar11 == 0) &&
         (iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_center_1058_271c,6), iVar11 == 0)) {
        iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_absbottom_1058_2723,9);
        if (iVar11 == 0) {
          iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_absmiddle_1058_272d,9);
          if (iVar11 == 0) {
            iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_texttop_1058_2737,7);
            if (iVar11 == 0) {
              iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_baseline_1058_273f,8);
              if (iVar11 == 0) {
                iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10582748,4);
                if (iVar11 == 0) {
                  iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_right_1058_274d,5);
                  if (iVar11 == 0) {
                    puVar9[0x32] = 4;
                  }
                  else {
                    puVar9[0x32] = 2;
                  }
                }
                else {
                  puVar9[0x32] = 1;
                }
              }
              else {
                puVar9[0x32] = 8;
              }
            }
            else {
              puVar9[0x32] = 7;
            }
          }
          else {
            puVar9[0x32] = 6;
          }
        }
        else {
          puVar9[0x32] = 5;
        }
      }
      else {
        puVar9[0x32] = 0;
      }
    }
    else {
      puVar9[0x32] = 3;
    }
  }
  FUN_1010_4bbe(param_2,puVar17);
  iVar11 = *(int *)((int)param_2 + 4);
  iVar10 = *(int *)((int)param_2 + 6);
  puVar9[0x12] = iVar11 + -1;
  puVar9[0x13] = iVar10 - (uint)(iVar11 == 0);
  uVar1 = param_7 + 1;
  iVar11 = param_8 + (uint)(0xfffe < param_7);
  local_212 = uVar1;
  local_210 = iVar11;
  if ((iVar11 < param_4) || ((iVar11 <= param_4 && (uVar1 < param_3)))) {
    for (; (local_210 <= param_4 && ((local_210 < param_4 || (local_212 < param_3))));
        local_212 = local_212 + 1) {
      lVar16 = FUN_1040_5224(local_212,local_210,0xc,0);
      piVar12 = (int *)((int)lVar16 + param_5);
      if ((*(char *)(*piVar12 + *(int *)((int)param_1 + 0x80)) == '\0') ||
         (iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((int)param_1 + 0x80),
                                 *(int *)((int)param_1 + 0x82),s_<_applet>_1058_2753,9), iVar10 != 0
         )) break;
      bVar15 = 0xfffe < local_212;
      local_210 = local_210 + (uint)bVar15;
    }
    lVar16 = FUN_1040_5224(local_212,local_210,0xc,0);
    piVar12 = (int *)((int)lVar16 + param_5);
    uVar3 = *(undefined2 *)((int)param_1 + 0x82);
    puVar9[0x37] = *piVar12 + *(int *)((int)param_1 + 0x80);
    puVar9[0x38] = uVar3;
    lVar16 = FUN_1040_5224(uVar1,iVar11,0xc,0);
    local_222 = (int *)CONCAT22(param_6,piVar12);
    iVar11 = (int)*(char *)(*local_222 + *(int *)((int)param_1 + 0x80)) -
             (int)*(char *)(*(int *)((int)lVar16 + param_5) + *(int *)((int)param_1 + 0x80));
    puVar9[0x39] = iVar11;
    puVar9[0x3a] = iVar11 >> 0xf;
    if ((local_210 <= param_4) &&
       (((local_210 < param_4 || (local_212 < param_3)) &&
        (iVar11 = FUN_1028_04a0(*local_222 + *(int *)((int)param_1 + 0x80),
                                *(int *)((int)param_1 + 0x82),s_<_applet>_1058_275d,9), iVar11 != 0)
        ))) {
      bVar15 = 0xfffe < local_212;
      local_212 = local_212 + 1;
      local_210 = local_210 + (uint)bVar15;
    }
  }
  else {
    local_212 = 0xffff;
    local_210 = -1;
  }
  return CONCAT22(local_210,local_212);
}


