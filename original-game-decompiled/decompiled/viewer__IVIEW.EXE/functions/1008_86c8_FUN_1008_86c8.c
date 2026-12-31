
/* ==== FUN_1008_86c8 @ 1008:86c8 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_86c8(undefined4 param_1, undefined2 param_2, undefined2 param_3, uint param_4, int param_5, int param_6, undefined2 param_7, uint param_8, int param_9)
 * body: 1008:86c8-1008:8e25
 */

undefined4 __stdcall16far
FUN_1008_86c8(undefined4 param_1,undefined2 param_2,undefined2 param_3,uint param_4,int param_5,
             int param_6,undefined2 param_7,uint param_8,int param_9)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  int iVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  int unaff_SS;
  bool bVar17;
  long lVar18;
  undefined2 *puVar19;
  undefined2 *puVar20;
  char *pcVar21;
  char *pcVar22;
  byte *local_22a;
  int local_21e;
  uint local_212;
  int local_210;
  byte local_202 [512];
  
  lVar18 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar1 = (uint *)((int)lVar18 + param_6);
  uVar4 = *puVar1;
  uVar9 = puVar1[1];
  uVar2 = uVar4 + 1;
  uVar3 = FUN_1040_2cb8((char *)0x1058267b);
  uVar7 = uVar2 + uVar3;
  iVar10 = uVar9 + (0xfffe < uVar4) + (uint)CARRY2(uVar2,uVar3);
  uVar4 = puVar1[2] + *puVar1;
  iVar11 = ((puVar1[3] + puVar1[1] + (uint)CARRY2(puVar1[2],*puVar1)) - iVar10) -
           (uint)(uVar4 < uVar7);
  iVar13 = iVar11;
  puVar5 = (undefined2 *)FUN_1040_2bb2(0x60);
  if (iVar13 == 0 && puVar5 == (undefined2 *)0x0) {
    puVar19 = (undefined2 *)0x0;
  }
  else {
    puVar19 = FUN_1010_9fa6((undefined2 *)CONCAT22(iVar13,puVar5));
  }
  uVar12 = (undefined2)((ulong)puVar19 >> 0x10);
  puVar5 = (undefined2 *)puVar19;
  puVar5[4] = uVar7;
  puVar5[5] = iVar10;
  puVar5[2] = (int)param_1;
  puVar5[3] = param_1._2_2_;
  if (*(int *)((int)param_1 + 0x7a) == 0 && *(int *)((int)param_1 + 0x78) == 0) {
    iVar10 = param_1._2_2_;
    puVar6 = (undefined2 *)FUN_1040_2bb2(0x18);
    if (iVar10 == 0 && puVar6 == (undefined2 *)0x0) {
      puVar20 = (undefined2 *)0x0;
    }
    else {
      puVar20 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar10,puVar6));
    }
    *(undefined2 *)((int)param_1 + 0x78) = (undefined2 *)puVar20;
    *(undefined2 *)((int)param_1 + 0x7a) = (int)((ulong)puVar20 >> 0x10);
  }
  FUN_1010_4bbe(CONCAT22(*(undefined2 *)((int)param_1 + 0x7a),*(undefined2 *)((int)param_1 + 0x78)),
                puVar19);
  uVar15 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x78) >> 0x10);
  iVar13 = (int)*(undefined4 *)((int)param_1 + 0x78);
  iVar10 = *(int *)(iVar13 + 4);
  iVar13 = *(int *)(iVar13 + 6);
  puVar5[0x2e] = iVar10 + -1;
  puVar5[0x2f] = iVar13 - (uint)(iVar10 == 0);
  iVar10 = *(int *)((int)param_1 + 0x82);
  iVar13 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         uVar4 - uVar7,iVar11,(char *)0x267f,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar7 + *(int *)((int)param_1 + 0x80),iVar10);
  if (iVar13 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar1 = FUN_1040_2879(uVar7 + 1);
    puVar5[0x2a] = puVar1;
    puVar5[0x2b] = iVar10;
    FUN_1040_2c52((char *)CONCAT22(iVar10,(char *)puVar5[0x2a]),(char *)CONCAT22(unaff_SS,local_202)
                 );
  }
  bVar17 = 0xfffe < param_8;
  param_8 = param_8 + 1;
  param_9 = param_9 + (uint)bVar17;
  local_212 = param_8;
  local_210 = param_9;
  if ((param_9 < param_5) || ((param_9 <= param_5 && (param_8 < param_4)))) {
    for (; (iVar10 = param_5, local_210 <= param_5 &&
           ((local_210 < param_5 || (local_212 < param_4)))); local_212 = local_212 + 1) {
      lVar18 = FUN_1040_5224(local_212,local_210,0xc,0);
      piVar8 = (int *)((int)lVar18 + param_6);
      iVar10 = *(int *)((int)param_1 + 0x82);
      if (*(char *)(*piVar8 + *(int *)((int)param_1 + 0x80)) == '\0') break;
      iVar10 = *(int *)((int)param_1 + 0x82);
      iVar13 = FUN_1028_04a0(*piVar8 + *(int *)((int)param_1 + 0x80),iVar10,(char *)0x10582684,7);
      if (iVar13 != 0) break;
      local_210 = local_210 + (uint)(0xfffe < local_212);
    }
    puVar6 = (undefined2 *)FUN_1040_2bb2(0x18);
    if (iVar10 == 0 && puVar6 == (undefined2 *)0x0) {
      puVar19 = (undefined2 *)0x0;
    }
    else {
      puVar19 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar10,puVar6));
    }
    puVar5[0x2c] = (undefined2 *)puVar19;
    puVar5[0x2d] = (int)((ulong)puVar19 >> 0x10);
    do {
      if ((local_210 < param_9) || ((local_210 <= param_9 && (local_212 <= param_8)))) {
LAB_1008_8da2:
        if ((local_210 <= param_5) && ((local_210 < param_5 || (local_212 < param_4)))) {
          uVar7 = 6;
          pcVar22 = (char *)s_Sound_Files____wav__1058_1053 + 5;
          pcVar21 = (char *)0x26ba;
          lVar18 = FUN_1040_5224(local_212,local_210,0xc,0);
          iVar10 = FUN_1028_04a0(*(int *)((int)lVar18 + param_6) + *(int *)((int)param_1 + 0x80),
                                 *(int *)((int)param_1 + 0x82),(char *)CONCAT22(pcVar22,pcVar21),
                                 uVar7);
          if (iVar10 != 0) {
            bVar17 = 0xfffe < local_212;
            local_212 = local_212 + 1;
            local_210 = local_210 + (uint)bVar17;
          }
        }
        goto LAB_1008_8e20;
      }
      for (; (param_9 <= local_210 && ((param_9 < local_210 || (param_8 < local_212))));
          param_8 = param_8 + 1) {
        lVar18 = FUN_1040_5224(param_8,param_9,0xc,0);
        piVar8 = (int *)((int)lVar18 + param_6);
        if ((*(char *)(*piVar8 + *(int *)((int)param_1 + 0x80)) == '\0') ||
           (iVar10 = FUN_1028_04a0(*piVar8 + *(int *)((int)param_1 + 0x80),
                                   *(int *)((int)param_1 + 0x82),s_<area_1058_268b,5), iVar10 != 0))
        break;
        param_9 = param_9 + (uint)(0xfffe < param_8);
      }
      if ((local_212 == param_8) && (local_210 == param_9)) goto LAB_1008_8da2;
      lVar18 = FUN_1040_5224(param_8,param_9,0xc,0);
      puVar1 = (uint *)((int)lVar18 + param_6);
      uVar7 = *puVar1;
      uVar4 = uVar7 + 5;
      iVar13 = puVar1[1] + (uint)(0xfffa < uVar7);
      uVar9 = puVar1[2] - uVar4;
      iVar11 = (puVar1[3] - iVar13) - (uint)(puVar1[2] < uVar4);
      iVar10 = uVar7 + uVar9;
      iVar14 = puVar1[1] + iVar11 + (uint)CARRY2(uVar7,uVar9);
      puVar6 = (undefined2 *)FUN_1040_2bb2(0x1f0);
      if (iVar11 == 0 && puVar6 == (undefined2 *)0x0) {
        puVar19 = (undefined2 *)0x0;
      }
      else {
        puVar19 = FUN_1010_a060((undefined2 *)CONCAT22(iVar11,puVar6));
      }
      uVar15 = (undefined2)((ulong)puVar19 >> 0x10);
      puVar6 = (undefined2 *)puVar19;
      FUN_1010_4bbe(CONCAT22(puVar5[0x2d],puVar5[0x2c]),puVar19);
      puVar6[4] = uVar4;
      puVar6[5] = iVar13;
      puVar6[2] = (int)param_1;
      puVar6[3] = param_1._2_2_;
      iVar13 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar10,
                             iVar14,(char *)s_shape_1058_2691,
                             (char *)s_Sound_Files____wav__1058_1053 + 5,
                             uVar4 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
      if (iVar13 == 1) {
        iVar13 = FUN_1028_04a0((int)local_202,unaff_SS,s_circle_1058_2697,6);
        if (iVar13 == 1) {
          puVar6[0x2a] = 1;
        }
        else {
          iVar13 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x1058269e,4);
          if (iVar13 == 1) {
            puVar6[0x2a] = 2;
          }
          else {
            puVar6[0x2a] = 0;
          }
        }
      }
      uVar7 = *(uint *)((int)param_1 + 0x82);
      iVar13 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar10,
                             iVar14,(char *)s_coords_1058_26a3,
                             (char *)s_Sound_Files____wav__1058_1053 + 5,
                             uVar4 + *(int *)((int)param_1 + 0x80),uVar7);
      if (iVar13 == 1) {
        local_22a = FUN_1040_48e0((byte *)CONCAT22(unaff_SS,local_202),(byte *)0x105826aa);
        local_21e = 0;
        while (uVar7 != 0 || local_22a != (byte *)0x0) {
          iVar13 = thunk_FUN_1040_2d9e((byte *)CONCAT22(uVar7,local_22a));
          uVar7 = local_21e >> 0xf & 1;
          puVar6[local_21e % 2 + ((int)(local_21e + uVar7) >> 1) * 2 + 0x2b] = iVar13;
          local_22a = FUN_1040_48e0((byte *)0x0,(byte *)0x105826ac);
          local_21e = local_21e + 1;
        }
        puVar6[0xf3] = (local_21e + 1) / 2;
      }
      iVar13 = *(int *)((int)param_1 + 0x82);
      iVar11 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar10,
                             iVar14,(char *)0x26ae,(char *)s_Sound_Files____wav__1058_1053 + 5,
                             uVar4 + *(int *)((int)param_1 + 0x80),iVar13);
      if (iVar11 == 1) {
        if ((*(int *)((int)param_1 + 0x5e) == 0 && *(int *)((int)param_1 + 0x5c) == 0) ||
           (uVar16 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x5c) >> 0x10),
           iVar11 = (int)*(undefined4 *)((int)param_1 + 0x5c),
           *(int *)(iVar11 + 0x56) == 0 && *(int *)(iVar11 + 0x54) == 0)) {
          uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
          puVar1 = FUN_1040_2879(uVar7 + 1);
          puVar6[0xf4] = puVar1;
          puVar6[0xf5] = iVar13;
          FUN_1040_2c52((char *)CONCAT22(iVar13,(char *)puVar6[0xf4]),
                        (char *)CONCAT22(unaff_SS,local_202));
        }
        else {
          uVar16 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x5c) >> 0x10);
          iVar11 = (int)*(undefined4 *)((int)param_1 + 0x5c);
          puVar1 = FUN_1010_12d2((char *)CONCAT22(unaff_SS,local_202),
                                 (char *)CONCAT22(*(undefined2 *)(iVar11 + 0x56),
                                                  (char *)*(undefined2 *)(iVar11 + 0x54)));
          puVar6[0xf4] = puVar1;
          puVar6[0xf5] = iVar13;
        }
      }
      iVar13 = *(int *)((int)param_1 + 0x82);
      iVar10 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar10,
                             iVar14,(char *)s_target_1058_26b3,
                             (char *)s_Sound_Files____wav__1058_1053 + 5,
                             uVar4 + *(int *)((int)param_1 + 0x80),iVar13);
      if (iVar10 == 1) {
        uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
        puVar1 = FUN_1040_2879(uVar7 + 1);
        puVar6[0xf6] = puVar1;
        puVar6[0xf7] = iVar13;
        FUN_1040_2c52((char *)CONCAT22(iVar13,(char *)puVar6[0xf6]),
                      (char *)CONCAT22(unaff_SS,local_202));
      }
      bVar17 = 0xfffe < param_8;
      param_8 = param_8 + 1;
      param_9 = param_9 + (uint)bVar17;
    } while ((param_9 < param_5) || ((param_9 <= param_5 && (param_8 < param_4))));
  }
  local_212 = 0xffff;
  local_210 = -1;
LAB_1008_8e20:
  return CONCAT22(local_210,local_212);
}


