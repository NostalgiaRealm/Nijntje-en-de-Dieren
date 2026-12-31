
/* ==== FUN_1008_5f46 @ 1008:5f46 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_5f46(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:5f46-1008:63f5
 */

undefined4 __stdcall16far
FUN_1008_5f46(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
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
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  int unaff_SS;
  bool bVar18;
  long lVar19;
  undefined4 *puVar20;
  undefined2 *puVar21;
  char *pcVar22;
  char *pcVar23;
  uint local_212;
  int local_210;
  char local_202 [512];
  
  lVar19 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar4 = (uint *)((int)lVar19 + param_5);
  uVar7 = *puVar4;
  uVar1 = puVar4[1];
  uVar5 = uVar7 + 1;
  uVar6 = FUN_1040_2cb8((char *)0x105823b3);
  uVar12 = uVar5 + uVar6;
  iVar11 = uVar1 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar7 = puVar4[2] + *puVar4;
  iVar8 = uVar7 - uVar12;
  iVar14 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar11) -
           (uint)(uVar7 < uVar12);
  iVar10 = iVar14;
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x66);
  if (iVar10 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar20 = (undefined4 *)0x0;
  }
  else {
    puVar20 = (undefined4 *)FUN_1018_76b2((undefined2 *)CONCAT22(iVar10,puVar9));
  }
  uVar15 = (undefined2)((ulong)puVar20 >> 0x10);
  puVar3 = (undefined4 *)puVar20;
  *(uint *)(puVar3 + 2) = uVar12;
  *(int *)((int)puVar3 + 10) = iVar11;
  *(undefined4 **)(puVar3 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar3 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar20);
  iVar10 = *(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  *(int *)(puVar3 + 9) = iVar10 + -1;
  *(int *)((int)puVar3 + 0x26) = iVar2 - (uint)(iVar10 == 0);
  FUN_1028_509e(puVar20,iVar8,iVar14,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar12,iVar11,(char *)0x23b8,
                (char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar11 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_action_1058_23bd,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),iVar11);
  if (iVar10 == 1) {
    if ((*(int *)((int)(undefined4 *)param_1 + 0x5e) == 0 &&
         *(int *)((undefined4 *)param_1 + 0x17) == 0) ||
       (uVar16 = (undefined2)((ulong)((undefined4 *)param_1)[0x17] >> 0x10),
       iVar10 = (int)((undefined4 *)param_1)[0x17],
       *(int *)(iVar10 + 0x56) == 0 && *(int *)(iVar10 + 0x54) == 0)) {
      uVar16 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x4a);
      pcVar22 = *(char **)((undefined4 *)param_1 + 0x12);
    }
    else {
      uVar17 = (undefined2)((ulong)((undefined4 *)param_1)[0x17] >> 0x10);
      iVar10 = (int)((undefined4 *)param_1)[0x17];
      uVar16 = *(undefined2 *)(iVar10 + 0x56);
      pcVar22 = (char *)*(undefined2 *)(iVar10 + 0x54);
    }
    puVar4 = FUN_1010_12d2((char *)CONCAT22(unaff_SS,local_202),(char *)CONCAT22(uVar16,pcVar22));
    *(uint **)(puVar3 + 0x16) = puVar4;
    *(int *)((int)puVar3 + 0x5a) = iVar11;
  }
  iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_method_1058_23c4,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar11 == 1) {
    iVar11 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x105823cb,4);
    if (iVar11 == 0) {
      *(undefined2 *)(puVar3 + 0x17) = 1;
    }
    else {
      *(undefined2 *)(puVar3 + 0x17) = 2;
    }
  }
  iVar11 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_target_1058_23d0,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),iVar11);
  if (iVar10 == 1) {
    uVar12 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_2879(uVar12 + 1);
    *(undefined2 *)((int)puVar3 + 0x5e) = puVar4;
    *(int *)(puVar3 + 0x18) = iVar11;
    FUN_1040_2c52((char *)CONCAT22(iVar11,(char *)*(undefined2 *)((int)puVar3 + 0x5e)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar11 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar21 = (undefined2 *)0x0;
  }
  else {
    puVar21 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar11,puVar9));
  }
  *(undefined2 **)(puVar3 + 0x15) = (undefined2 *)puVar21;
  *(undefined2 *)((int)puVar3 + 0x56) = (int)((ulong)puVar21 >> 0x10);
  uVar16 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
  iVar11 = (int)puVar3[0x15];
  *(undefined2 *)(iVar11 + 0x10) = puVar3;
  *(undefined2 *)(iVar11 + 0x12) = uVar15;
  uVar12 = param_7 + 1;
  iVar11 = param_8 + (uint)(0xfffe < param_7);
  local_212 = uVar12;
  local_210 = iVar11;
  if ((iVar11 < param_4) || ((iVar11 <= param_4 && (uVar12 < param_3)))) {
    for (; (local_210 <= param_4 && ((local_210 < param_4 || (local_212 < param_3))));
        local_212 = local_212 + 1) {
      lVar19 = FUN_1040_5224(local_212,local_210,0xc,0);
      piVar13 = (int *)((int)lVar19 + param_5);
      if (*(char *)(*piVar13 + *(int *)((undefined4 *)param_1 + 0x20)) == '\0') break;
      uVar7 = FUN_1040_2cb8((char *)0x105823d7);
      iVar10 = FUN_1028_04a0(*piVar13 + *(int *)((undefined4 *)param_1 + 0x20),
                             *(int *)((int)(undefined4 *)param_1 + 0x82),(char *)0x105823df,uVar7);
      if (iVar10 != 0) break;
      bVar18 = 0xfffe < local_212;
      local_210 = local_210 + (uint)bVar18;
    }
    DAT_1058_748c = puVar3;
    DAT_1058_748e = uVar15;
    FUN_1040_2c52((char *)0x10587490,(char *)0x105823e7);
    lVar19 = FUN_1040_5224(uVar12,iVar11,0xc,0);
    FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,*(undefined2 *)(puVar3 + 0x15),
                  *(undefined2 *)((int)puVar3 + 0x56),local_212 - uVar12,
                  (local_210 - iVar11) - (uint)(local_212 < uVar12),(int)lVar19 + param_5,param_6);
    DAT_1058_748e = 0;
    DAT_1058_748c = (undefined4 *)0x0;
    FUN_1040_2c52((char *)0x10587490,(char *)0x105823e8);
    if ((local_210 <= param_4) && ((local_210 < param_4 || (local_212 < param_3)))) {
      uVar12 = 7;
      pcVar23 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar22 = (char *)0x23e9;
      lVar19 = FUN_1040_5224(local_212,local_210,0xc,0);
      iVar11 = FUN_1028_04a0(*(int *)((int)lVar19 + param_5) +
                             *(int *)((undefined4 *)param_1 + 0x20),
                             *(int *)((int)(undefined4 *)param_1 + 0x82),
                             (char *)CONCAT22(pcVar23,pcVar22),uVar12);
      if (iVar11 != 0) {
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


