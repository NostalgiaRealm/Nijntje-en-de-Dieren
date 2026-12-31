
/* ==== FUN_1008_2424 @ 1008:2424 ==== 
 * signature: long __stdcall16far FUN_1008_2424(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:2424-1008:2697
 */

/* WARNING: Removing unreachable block (ram,0x1008261c) */

long __stdcall16far
FUN_1008_2424(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
             int param_6,uint param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  int extraout_DX;
  int iVar13;
  undefined2 uVar14;
  long lVar15;
  undefined4 *puVar16;
  undefined2 *puVar17;
  long lVar18;
  long lVar19;
  char *pcVar20;
  char *pcVar21;
  uint local_12;
  int local_10;
  
  lVar15 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar4 = (uint *)((int)lVar15 + param_5);
  uVar7 = *puVar4;
  uVar1 = puVar4[1];
  uVar5 = uVar7 + 1;
  uVar6 = FUN_1040_2cb8((char *)0x10582039);
  uVar9 = uVar5 + uVar6;
  iVar13 = uVar1 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar7 = puVar4[2] + *puVar4;
  iVar10 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar13) -
           (uint)(uVar7 < uVar9);
  iVar11 = iVar10;
  puVar8 = (undefined2 *)FUN_1040_2bb2(0x60);
  if (iVar11 == 0 && puVar8 == (undefined2 *)0x0) {
    puVar16 = (undefined4 *)0x0;
  }
  else {
    puVar16 = (undefined4 *)FUN_1018_72ae((undefined2 *)CONCAT22(iVar11,puVar8));
  }
  uVar12 = (undefined2)((ulong)puVar16 >> 0x10);
  puVar3 = (undefined4 *)puVar16;
  *(uint *)(puVar3 + 2) = uVar9;
  *(int *)((int)puVar3 + 10) = iVar13;
  *(undefined4 **)(puVar3 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar3 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar16);
  iVar11 = *(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  *(int *)(puVar3 + 9) = iVar11 + -1;
  *(int *)((int)puVar3 + 0x26) = iVar2 - (uint)(iVar11 == 0);
  FUN_1028_509e(puVar16,uVar7 - uVar9,iVar10,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar9,iVar13,(char *)0x203d,
                (char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar13 = extraout_DX;
  puVar8 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar13 == 0 && puVar8 == (undefined2 *)0x0) {
    puVar17 = (undefined2 *)0x0;
  }
  else {
    puVar17 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar13,puVar8));
  }
  *(undefined2 **)(puVar3 + 0x15) = (undefined2 *)puVar17;
  *(undefined2 *)((int)puVar3 + 0x56) = (int)((ulong)puVar17 >> 0x10);
  uVar14 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
  iVar13 = (int)puVar3[0x15];
  *(undefined2 *)(iVar13 + 0x10) = puVar3;
  *(undefined2 *)(iVar13 + 0x12) = uVar12;
  uVar9 = param_7 + 1;
  iVar13 = param_8 + (uint)(0xfffe < param_7);
  if ((iVar13 < param_4) || ((iVar13 <= param_4 && (uVar9 < param_3)))) {
    lVar15 = FUN_1010_09aa(param_1,(char *)0x2041,(char *)s_Sound_Files____wav__1058_1053 + 5,
                           (char *)0x2048,(char *)s_Sound_Files____wav__1058_1053 + 5,param_3,
                           param_4,param_5,param_6,uVar9,iVar13);
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x8e) = 1;
    lVar18 = FUN_1040_5224(uVar9,iVar13,0xc,0);
    lVar19 = lVar15 - CONCAT22(iVar13,uVar9);
    FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,*(undefined2 *)(puVar3 + 0x15),
                  *(undefined2 *)((int)puVar3 + 0x56),(uint)lVar19,(int)((ulong)lVar19 >> 0x10),
                  (int)lVar18 + param_5,param_6);
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x8e) = 0;
    if (lVar15 < CONCAT22(param_4,param_3)) {
      uVar9 = FUN_1040_2cb8((char *)0x1058204d);
      local_10 = (int)((ulong)lVar15 >> 0x10);
      local_12 = (uint)lVar15;
      pcVar21 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar20 = (char *)0x2054;
      lVar19 = FUN_1040_5224(local_12,local_10,0xc,0);
      iVar13 = FUN_1028_04a0(*(int *)((int)lVar19 + param_5) +
                             *(int *)((undefined4 *)param_1 + 0x20),
                             *(int *)((int)(undefined4 *)param_1 + 0x82),
                             (char *)CONCAT22(pcVar21,pcVar20),uVar9);
      if (iVar13 != 0) {
        lVar15 = lVar15 + 1;
      }
    }
  }
  else {
    lVar15 = -1;
  }
  return lVar15;
}


