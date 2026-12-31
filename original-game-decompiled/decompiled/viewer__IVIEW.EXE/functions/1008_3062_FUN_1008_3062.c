
/* ==== FUN_1008_3062 @ 1008:3062 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_3062(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:3062-1008:3449
 */

undefined4 __stdcall16far
FUN_1008_3062(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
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
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined2 uVar14;
  int iVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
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
  uVar6 = FUN_1040_2cb8(s_blockquote_1058_20d1);
  uVar12 = uVar5 + uVar6;
  iVar15 = uVar1 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar7 = puVar4[2] + *puVar4;
  iVar8 = uVar7 - uVar12;
  iVar13 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar15) -
           (uint)(uVar7 < uVar12);
  iVar10 = iVar13;
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x62);
  if (iVar10 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar19 = (undefined4 *)0x0;
  }
  else {
    puVar19 = (undefined4 *)FUN_1018_68c2((undefined2 *)CONCAT22(iVar10,puVar9));
  }
  uVar14 = (undefined2)((ulong)puVar19 >> 0x10);
  puVar3 = (undefined4 *)puVar19;
  *(uint *)(puVar3 + 2) = uVar12;
  *(int *)((int)puVar3 + 10) = iVar15;
  *(undefined4 **)(puVar3 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar3 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar19);
  iVar10 = *(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  *(int *)(puVar3 + 9) = iVar10 + -1;
  *(int *)((int)puVar3 + 0x26) = iVar2 - (uint)(iVar10 == 0);
  FUN_1028_509e(puVar19,iVar8,iVar13,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar12,iVar15,
                (char *)s_blockquote_1058_20dc,(char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar15 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar13,(char *)s_clear_1058_20e7,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),iVar15);
  if (iVar10 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_95e8(*(uint **)(puVar3 + 0x16),*(int *)((int)puVar3 + 0x5a),uVar7 + 1);
    *(uint **)(puVar3 + 0x16) = puVar4;
    *(int *)((int)puVar3 + 0x5a) = iVar15;
    FUN_1040_2c52((char *)CONCAT22(iVar15,*(char **)(puVar3 + 0x16)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar15 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar13,(char *)s_nowrap_1058_20ed,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),iVar15);
  if (iVar10 == 1) {
    *(undefined2 *)(puVar3 + 0x18) = 1;
  }
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar15 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar20 = (undefined2 *)0x0;
  }
  else {
    puVar20 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar15,puVar9));
  }
  *(undefined2 **)(puVar3 + 0x15) = (undefined2 *)puVar20;
  *(undefined2 *)((int)puVar3 + 0x56) = (int)((ulong)puVar20 >> 0x10);
  uVar16 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
  iVar15 = (int)puVar3[0x15];
  *(undefined2 *)(iVar15 + 0x10) = puVar3;
  *(undefined2 *)(iVar15 + 0x12) = uVar14;
  uVar12 = param_7 + 1;
  iVar15 = param_8 + (uint)(0xfffe < param_7);
  local_212 = uVar12;
  local_210 = iVar15;
  if ((iVar15 < param_4) || ((iVar15 <= param_4 && (uVar12 < param_3)))) {
    for (; (local_210 <= param_4 && ((local_210 < param_4 || (local_212 < param_3))));
        local_212 = local_212 + 1) {
      lVar18 = FUN_1040_5224(local_212,local_210,0xc,0);
      piVar11 = (int *)((int)lVar18 + param_5);
      if (*(char *)(*piVar11 + *(int *)((undefined4 *)param_1 + 0x20)) == '\0') break;
      uVar7 = FUN_1040_2cb8(s_<_blockquote>_1058_20f4);
      iVar10 = FUN_1028_04a0(*piVar11 + *(int *)((undefined4 *)param_1 + 0x20),
                             *(int *)((int)(undefined4 *)param_1 + 0x82),s_<_blockquote>_1058_2102,
                             uVar7);
      if (iVar10 != 0) break;
      bVar17 = 0xfffe < local_212;
      local_210 = local_210 + (uint)bVar17;
    }
    lVar18 = FUN_1040_5224(uVar12,iVar15,0xc,0);
    FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,*(undefined2 *)(puVar3 + 0x15),
                  *(undefined2 *)((int)puVar3 + 0x56),local_212 - uVar12,
                  (local_210 - iVar15) - (uint)(local_212 < uVar12),(int)lVar18 + param_5,param_6);
    if ((local_210 <= param_4) && ((local_210 < param_4 || (local_212 < param_3)))) {
      uVar12 = FUN_1040_2cb8(s_<_blockquote>_1058_2110);
      pcVar22 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar21 = (char *)s_<_blockquote>_1058_211e;
      lVar18 = FUN_1040_5224(local_212,local_210,0xc,0);
      iVar15 = FUN_1028_04a0(*(int *)((int)lVar18 + param_5) +
                             *(int *)((undefined4 *)param_1 + 0x20),
                             *(int *)((int)(undefined4 *)param_1 + 0x82),
                             (char *)CONCAT22(pcVar22,pcVar21),uVar12);
      if (iVar15 != 0) {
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


