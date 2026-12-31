
/* ==== FUN_1008_1736 @ 1008:1736 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_1736(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, int param_6, uint param_7, int param_8)
 * body: 1008:1736-1008:1c79
 */

undefined4 __stdcall16far
FUN_1008_1736(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
             int param_6,uint param_7,int param_8)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined2 uVar13;
  uint uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
  bool bVar17;
  long lVar18;
  undefined4 *puVar19;
  undefined2 *puVar20;
  char *pcVar21;
  char *pcVar22;
  uint local_21e;
  int local_21c;
  char local_202 [512];
  
  lVar18 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar2 = (uint *)((int)lVar18 + param_5);
  uVar5 = *puVar2;
  uVar14 = puVar2[1];
  uVar3 = uVar5 + 1;
  uVar4 = FUN_1040_2cb8((char *)0x10581ee3);
  uVar10 = uVar3 + uVar4;
  iVar9 = uVar14 + (0xfffe < uVar5) + (uint)CARRY2(uVar3,uVar4);
  uVar5 = puVar2[2] + *puVar2;
  iVar6 = uVar5 - uVar10;
  iVar12 = ((puVar2[3] + puVar2[1] + (uint)CARRY2(puVar2[2],*puVar2)) - iVar9) -
           (uint)(uVar5 < uVar10);
  iVar8 = iVar12;
  puVar7 = (undefined2 *)FUN_1040_2bb2(0x74);
  if (iVar8 == 0 && puVar7 == (undefined2 *)0x0) {
    puVar19 = (undefined4 *)0x0;
  }
  else {
    puVar19 = (undefined4 *)FUN_1018_5474((undefined2 *)CONCAT22(iVar8,puVar7));
  }
  uVar13 = (undefined2)((ulong)puVar19 >> 0x10);
  puVar1 = (undefined4 *)puVar19;
  *(uint *)(puVar1 + 2) = uVar10;
  *(int *)((int)puVar1 + 10) = iVar9;
  *(undefined4 **)(puVar1 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar1 + 6) = param_1._2_2_;
  FUN_1028_509e(puVar19,iVar6,iVar12,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar10,iVar9,(char *)0x1ee5,
                (char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar9 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar8 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        iVar6,iVar12,(char *)0x1ee7,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar10 + *(int *)((undefined4 *)param_1 + 0x20),iVar9);
  if (iVar8 == 1) {
    uVar5 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar2 = FUN_1040_2879(uVar5 + 1);
    *(uint **)(puVar1 + 0x18) = puVar2;
    *(int *)((int)puVar1 + 0x62) = iVar9;
    FUN_1040_2c52((char *)CONCAT22(iVar9,*(char **)(puVar1 + 0x18)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  uVar5 = *(uint *)((int)(undefined4 *)param_1 + 0x82);
  iVar9 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        iVar6,iVar12,(char *)0x1eec,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar10 + *(int *)((undefined4 *)param_1 + 0x20),uVar5);
  if (iVar9 == 1) {
    pcVar21 = FUN_1040_4988((char *)CONCAT22(unaff_SS,local_202),(char *)0x10581ef1);
    uVar14 = uVar5 | (uint)pcVar21;
    if (uVar14 != 0) {
      iVar9 = (int)pcVar21 - (int)local_202;
      uVar3 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
      puVar2 = FUN_1040_2879((uVar3 - iVar9) + 1);
      *(uint **)(puVar1 + 0x17) = puVar2;
      *(uint *)((int)puVar1 + 0x5e) = uVar14;
      FUN_1040_2c52((char *)CONCAT22(uVar14,*(char **)(puVar1 + 0x17)),
                    (char *)CONCAT22(uVar5,pcVar21));
      local_202[iVar9] = '\0';
    }
    if ((*(int *)((int)(undefined4 *)param_1 + 0x5e) == 0 &&
         *(int *)((undefined4 *)param_1 + 0x17) == 0) ||
       (uVar16 = (undefined2)((ulong)((undefined4 *)param_1)[0x17] >> 0x10),
       iVar9 = (int)((undefined4 *)param_1)[0x17],
       *(int *)(iVar9 + 0x56) == 0 && *(int *)(iVar9 + 0x54) == 0)) {
      uVar16 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x4a);
      pcVar21 = *(char **)((undefined4 *)param_1 + 0x12);
    }
    else {
      uVar15 = (undefined2)((ulong)((undefined4 *)param_1)[0x17] >> 0x10);
      iVar9 = (int)((undefined4 *)param_1)[0x17];
      uVar16 = *(undefined2 *)(iVar9 + 0x56);
      pcVar21 = (char *)*(undefined2 *)(iVar9 + 0x54);
    }
    puVar2 = FUN_1010_12d2((char *)CONCAT22(unaff_SS,local_202),(char *)CONCAT22(uVar16,pcVar21));
    *(uint **)(puVar1 + 0x16) = puVar2;
    *(uint *)((int)puVar1 + 0x5a) = uVar14;
  }
  iVar9 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar8 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        iVar6,iVar12,(char *)s_target_1058_1ef3,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar10 + *(int *)((undefined4 *)param_1 + 0x20),iVar9);
  if (iVar8 == 1) {
    uVar10 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar2 = FUN_1040_2879(uVar10 + 1);
    *(uint **)(puVar1 + 0x19) = puVar2;
    *(int *)((int)puVar1 + 0x66) = iVar9;
    FUN_1040_2c52((char *)CONCAT22(iVar9,*(char **)(puVar1 + 0x19)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  FUN_1010_4bbe(param_2,puVar19);
  iVar9 = *(int *)((int)param_2 + 4);
  iVar8 = *(int *)((int)param_2 + 6);
  *(int *)(puVar1 + 9) = iVar9 + -1;
  *(int *)((int)puVar1 + 0x26) = iVar8 - (uint)(iVar9 == 0);
  FUN_1010_4bbe(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x6e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x1b)),puVar19);
  uVar16 = (undefined2)((ulong)((undefined4 *)param_1)[0x1b] >> 0x10);
  iVar8 = (int)((undefined4 *)param_1)[0x1b];
  iVar9 = *(int *)(iVar8 + 4);
  iVar8 = *(int *)(iVar8 + 6) - (uint)(iVar9 == 0);
  *(int *)(puVar1 + 0x1a) = iVar9 + -1;
  *(int *)((int)puVar1 + 0x6a) = iVar8;
  puVar7 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar8 == 0 && puVar7 == (undefined2 *)0x0) {
    puVar20 = (undefined2 *)0x0;
  }
  else {
    puVar20 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar8,puVar7));
  }
  *(undefined2 **)(puVar1 + 0x15) = (undefined2 *)puVar20;
  *(undefined2 *)((int)puVar1 + 0x56) = (int)((ulong)puVar20 >> 0x10);
  uVar16 = (undefined2)((ulong)puVar1[0x15] >> 0x10);
  iVar9 = (int)puVar1[0x15];
  *(undefined2 *)(iVar9 + 0x10) = puVar1;
  *(undefined2 *)(iVar9 + 0x12) = uVar13;
  bVar17 = 0xfffe < param_7;
  param_7 = param_7 + 1;
  param_8 = param_8 + (uint)bVar17;
  if ((param_8 < param_4) || ((param_8 <= param_4 && (param_7 < param_3)))) {
    local_21e = param_7;
    local_21c = param_8;
    if ((*(int *)((int)puVar1 + 0x62) == 0 && *(int *)(puVar1 + 0x18) == 0) ||
       ((*(int *)((int)puVar1 + 0x5a) != 0 || *(int *)(puVar1 + 0x16) != 0 ||
        (*(int *)((int)puVar1 + 0x5e) != 0 || *(int *)(puVar1 + 0x17) != 0)))) {
      for (; (local_21c <= param_4 && ((local_21c < param_4 || (local_21e < param_3))));
          local_21e = local_21e + 1) {
        uVar10 = 4;
        pcVar22 = (char *)s_Sound_Files____wav__1058_1053 + 5;
        pcVar21 = (char *)0x1efa;
        lVar18 = FUN_1040_5224(local_21e,local_21c,0xc,0);
        piVar11 = (int *)((int)lVar18 + param_5);
        iVar9 = FUN_1028_04a0(*piVar11 + *(int *)((undefined4 *)param_1 + 0x20),
                              *(int *)((int)(undefined4 *)param_1 + 0x82),
                              (char *)CONCAT22(pcVar22,pcVar21),uVar10);
        if ((iVar9 != 0) ||
           (iVar9 = FUN_1028_04a0(*piVar11 + *(int *)((undefined4 *)param_1 + 0x20),
                                  *(int *)((int)(undefined4 *)param_1 + 0x82),(char *)0x10581eff,3),
           iVar9 != 0)) break;
        local_21c = local_21c + (uint)(0xfffe < local_21e);
      }
      lVar18 = FUN_1040_5224(param_7,param_8,0xc,0);
      FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,*(undefined2 *)(puVar1 + 0x15),
                    *(undefined2 *)((int)puVar1 + 0x56),local_21e - param_7,
                    (local_21c - param_8) - (uint)(local_21e < param_7),(int)lVar18 + param_5,
                    param_6);
      param_7 = local_21e;
      param_8 = local_21c;
    }
    if ((param_8 <= param_4) && ((param_8 < param_4 || (param_7 < param_3)))) {
      uVar10 = FUN_1040_2cb8((char *)0x10581f03);
      pcVar22 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar21 = (char *)0x1f08;
      lVar18 = FUN_1040_5224(param_7,param_8,0xc,0);
      iVar9 = FUN_1028_04a0(*(int *)((int)lVar18 + param_5) + *(int *)((undefined4 *)param_1 + 0x20)
                            ,*(int *)((int)(undefined4 *)param_1 + 0x82),
                            (char *)CONCAT22(pcVar22,pcVar21),uVar10);
      if (iVar9 != 0) {
        bVar17 = 0xfffe < param_7;
        param_7 = param_7 + 1;
        param_8 = param_8 + (uint)bVar17;
      }
    }
  }
  else {
    param_7 = 0xffff;
    param_8 = -1;
  }
  return CONCAT22(param_8,param_7);
}


