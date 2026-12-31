
/* ==== FUN_1008_4818 @ 1008:4818 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4818(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:4818-1008:4c85
 */

undefined4 __stdcall16far
FUN_1008_4818(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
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
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 unaff_SS;
  bool bVar18;
  long lVar19;
  undefined4 *puVar20;
  undefined2 *puVar21;
  char *pcVar22;
  char *pcVar23;
  uint local_212;
  int local_210;
  byte local_202;
  byte local_201 [511];
  
  lVar19 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar4 = (uint *)((int)lVar19 + param_5);
  uVar7 = *puVar4;
  uVar1 = puVar4[1];
  uVar5 = uVar7 + 1;
  uVar6 = FUN_1040_2cb8((char *)0x1058225e);
  uVar13 = uVar5 + uVar6;
  iVar10 = uVar1 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar7 = puVar4[2] + *puVar4;
  iVar8 = uVar7 - uVar13;
  iVar15 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar10) -
           (uint)(uVar7 < uVar13);
  iVar12 = iVar15;
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x76);
  if (iVar12 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar20 = (undefined4 *)0x0;
  }
  else {
    puVar20 = (undefined4 *)FUN_1018_7dca((undefined2 *)CONCAT22(iVar12,puVar9));
  }
  uVar16 = (undefined2)((ulong)puVar20 >> 0x10);
  puVar3 = (undefined4 *)puVar20;
  *(uint *)(puVar3 + 2) = uVar13;
  *(int *)((int)puVar3 + 10) = iVar10;
  *(undefined4 **)(puVar3 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar3 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar20);
  iVar12 = *(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  *(int *)(puVar3 + 9) = iVar12 + -1;
  *(int *)((int)puVar3 + 0x26) = iVar2 - (uint)(iVar12 == 0);
  FUN_1028_509e(puVar20,iVar8,iVar15,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar13,iVar10,(char *)0x2263,
                (char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,&local_202),
                         iVar8,iVar15,(char *)0x2268,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    *(undefined2 *)(puVar3 + 0x1c) = 1;
    if (local_202 == 0x2b) {
      *(undefined2 *)((int)puVar3 + 0x62) = 1;
    }
    else if (local_202 == 0x2d) {
      *(undefined2 *)((int)puVar3 + 0x62) = 0xffff;
    }
    else {
      *(undefined2 *)((int)puVar3 + 0x62) = 0;
    }
    if (*(int *)((int)puVar3 + 0x62) == 0) {
      pbVar11 = &local_202;
    }
    else {
      pbVar11 = local_201;
    }
    iVar10 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,pbVar11));
    *(int *)(puVar3 + 0x18) = iVar10;
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,&local_202),
                         iVar8,iVar15,(char *)s_color_1058_226d,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    *(undefined2 *)((int)puVar3 + 0x72) = 1;
    FUN_1010_05d2((uint *)CONCAT22(uVar16,puVar3 + 0x19),(char *)CONCAT22(unaff_SS,&local_202));
  }
  iVar10 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar12 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,&local_202),
                         iVar8,iVar15,(char *)0x2273,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),iVar10);
  if (iVar12 == 1) {
    *(undefined2 *)(puVar3 + 0x1d) = 1;
    uVar13 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,&local_202));
    puVar4 = FUN_1040_2879(uVar13 + 1);
    *(uint **)(puVar3 + 0x1b) = puVar4;
    *(int *)((int)puVar3 + 0x6e) = iVar10;
    FUN_1040_2c52((char *)CONCAT22(iVar10,*(char **)(puVar3 + 0x1b)),
                  (char *)CONCAT22(unaff_SS,&local_202));
  }
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar10 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar21 = (undefined2 *)0x0;
  }
  else {
    puVar21 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar10,puVar9));
  }
  *(undefined2 **)(puVar3 + 0x15) = (undefined2 *)puVar21;
  *(undefined2 *)((int)puVar3 + 0x56) = (int)((ulong)puVar21 >> 0x10);
  uVar17 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
  iVar10 = (int)puVar3[0x15];
  *(undefined2 *)(iVar10 + 0x10) = puVar3;
  *(undefined2 *)(iVar10 + 0x12) = uVar16;
  uVar13 = param_7 + 1;
  iVar10 = param_8 + (uint)(0xfffe < param_7);
  local_212 = uVar13;
  local_210 = iVar10;
  if ((iVar10 < param_4) || ((iVar10 <= param_4 && (uVar13 < param_3)))) {
    for (; (local_210 <= param_4 && ((local_210 < param_4 || (local_212 < param_3))));
        local_212 = local_212 + 1) {
      lVar19 = FUN_1040_5224(local_212,local_210,0xc,0);
      piVar14 = (int *)((int)lVar19 + param_5);
      if ((*(char *)(*piVar14 + *(int *)((undefined4 *)param_1 + 0x20)) == '\0') ||
         (iVar12 = FUN_1028_04a0(*piVar14 + *(int *)((undefined4 *)param_1 + 0x20),
                                 *(int *)((int)(undefined4 *)param_1 + 0x82),s_<_font>_1058_2278,7),
         iVar12 != 0)) break;
      bVar18 = 0xfffe < local_212;
      local_210 = local_210 + (uint)bVar18;
    }
    lVar19 = FUN_1040_5224(uVar13,iVar10,0xc,0);
    FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,*(undefined2 *)(puVar3 + 0x15),
                  *(undefined2 *)((int)puVar3 + 0x56),local_212 - uVar13,
                  (local_210 - iVar10) - (uint)(local_212 < uVar13),(int)lVar19 + param_5,param_6);
    if ((local_210 <= param_4) && ((local_210 < param_4 || (local_212 < param_3)))) {
      uVar13 = 7;
      pcVar23 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar22 = (char *)s_<_font>_1058_2280;
      lVar19 = FUN_1040_5224(local_212,local_210,0xc,0);
      iVar10 = FUN_1028_04a0(*(int *)((int)lVar19 + param_5) +
                             *(int *)((undefined4 *)param_1 + 0x20),
                             *(int *)((int)(undefined4 *)param_1 + 0x82),
                             (char *)CONCAT22(pcVar23,pcVar22),uVar13);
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


