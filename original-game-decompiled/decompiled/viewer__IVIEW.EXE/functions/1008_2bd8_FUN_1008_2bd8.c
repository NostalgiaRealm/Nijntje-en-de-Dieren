
/* ==== FUN_1008_2bd8 @ 1008:2bd8 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_2bd8(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:2bd8-1008:3060
 */

undefined4 __stdcall16far
FUN_1008_2bd8(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
             int param_6,uint param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  int unaff_SS;
  bool bVar17;
  long lVar18;
  undefined4 *puVar19;
  undefined2 *puVar20;
  char *pcVar21;
  char *pcVar22;
  uint local_212;
  int local_210;
  char local_202 [512];
  
  lVar18 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar4 = (uint *)((int)lVar18 + param_5);
  uVar7 = *puVar4;
  uVar1 = puVar4[1];
  uVar5 = uVar7 + 1;
  uVar6 = FUN_1040_2cb8((char *)0x1058208c);
  uVar13 = uVar5 + uVar6;
  iVar11 = uVar1 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar7 = puVar4[2] + *puVar4;
  iVar8 = uVar7 - uVar13;
  iVar14 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar11) -
           (uint)(uVar7 < uVar13);
  iVar10 = iVar14;
  puVar9 = (undefined2 *)FUN_1040_2bb2(100);
  if (iVar10 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar19 = (undefined4 *)0x0;
  }
  else {
    puVar19 = (undefined4 *)FUN_1018_6542((undefined2 *)CONCAT22(iVar10,puVar9));
  }
  uVar15 = (undefined2)((ulong)puVar19 >> 0x10);
  puVar3 = (undefined4 *)puVar19;
  *(uint *)(puVar3 + 2) = uVar13;
  *(int *)((int)puVar3 + 10) = iVar11;
  *(undefined4 **)(puVar3 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar3 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar19);
  iVar10 = *(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  *(int *)(puVar3 + 9) = iVar10 + -1;
  *(int *)((int)puVar3 + 0x26) = iVar2 - (uint)(iVar10 == 0);
  FUN_1028_509e(puVar19,iVar8,iVar14,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar13,iVar11,(char *)0x2090,
                (char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar11 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_clear_1058_2094,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),iVar11);
  if (iVar10 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_95e8((uint *)*(undefined2 *)((int)puVar3 + 0x5a),*(int *)(puVar3 + 0x17),
                           uVar7 + 1);
    *(undefined2 *)((int)puVar3 + 0x5a) = puVar4;
    *(int *)(puVar3 + 0x17) = iVar11;
    FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)*(undefined2 *)((int)puVar3 + 0x5a)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_align_1058_209a,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar11 == 1) {
    iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_center_1058_20a0,6);
    if (iVar11 == 0) {
      iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_right_1058_20a7,5);
      if (iVar11 == 0) {
        iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,s_justify_1058_20ad,7);
        if (iVar11 == 0) {
          *(undefined2 *)(puVar3 + 0x16) = 1;
        }
        else {
          *(undefined2 *)(puVar3 + 0x16) = 10;
        }
      }
      else {
        *(undefined2 *)(puVar3 + 0x16) = 2;
      }
    }
    else {
      *(undefined2 *)(puVar3 + 0x16) = 0;
    }
  }
  iVar11 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_nowrap_1058_20b5,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),iVar11);
  if (iVar10 == 1) {
    *(undefined2 *)((int)puVar3 + 0x62) = 1;
  }
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar11 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar20 = (undefined2 *)0x0;
  }
  else {
    puVar20 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar11,puVar9));
  }
  *(undefined2 **)(puVar3 + 0x15) = (undefined2 *)puVar20;
  *(undefined2 *)((int)puVar3 + 0x56) = (int)((ulong)puVar20 >> 0x10);
  uVar16 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
  iVar11 = (int)puVar3[0x15];
  *(undefined2 *)(iVar11 + 0x10) = puVar3;
  *(undefined2 *)(iVar11 + 0x12) = uVar15;
  uVar13 = param_7 + 1;
  iVar11 = param_8 + (uint)(0xfffe < param_7);
  local_212 = uVar13;
  local_210 = iVar11;
  if ((iVar11 < param_4) || ((iVar11 <= param_4 && (uVar13 < param_3)))) {
    for (; (local_210 <= param_4 && ((local_210 < param_4 || (local_212 < param_3))));
        local_212 = local_212 + 1) {
      lVar18 = FUN_1040_5224(local_212,local_210,0xc,0);
      piVar12 = (int *)((int)lVar18 + param_5);
      if ((*(char *)(*piVar12 + *(int *)((undefined4 *)param_1 + 0x20)) == '\0') ||
         (iVar10 = FUN_1028_04a0(*piVar12 + *(int *)((undefined4 *)param_1 + 0x20),
                                 *(int *)((int)(undefined4 *)param_1 + 0x82),(char *)0x105820bc,6),
         iVar10 != 0)) break;
      bVar17 = 0xfffe < local_212;
      local_210 = local_210 + (uint)bVar17;
    }
    lVar18 = FUN_1040_5224(uVar13,iVar11,0xc,0);
    FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,*(undefined2 *)(puVar3 + 0x15),
                  *(undefined2 *)((int)puVar3 + 0x56),local_212 - uVar13,
                  (local_210 - iVar11) - (uint)(local_212 < uVar13),(int)lVar18 + param_5,param_6);
    if ((local_210 <= param_4) && ((local_210 < param_4 || (local_212 < param_3)))) {
      uVar13 = FUN_1040_2cb8((char *)0x105820c3);
      pcVar22 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar21 = (char *)0x20ca;
      lVar18 = FUN_1040_5224(local_212,local_210,0xc,0);
      iVar11 = FUN_1028_04a0(*(int *)((int)lVar18 + param_5) +
                             *(int *)((undefined4 *)param_1 + 0x20),
                             *(int *)((int)(undefined4 *)param_1 + 0x82),
                             (char *)CONCAT22(pcVar22,pcVar21),uVar13);
      if (iVar11 != 0) {
        bVar17 = 0xfffe < local_212;
        local_212 = local_212 + 1;
        local_210 = local_210 + (uint)bVar17;
      }
    }
  }
  else {
    local_212 = 0xffff;
    local_210 = -1;
  }
  return CONCAT22(local_210,local_212);
}


