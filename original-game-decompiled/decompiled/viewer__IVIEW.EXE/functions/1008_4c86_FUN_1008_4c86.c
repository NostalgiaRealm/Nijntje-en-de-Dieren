
/* ==== FUN_1008_4c86 @ 1008:4c86 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4c86(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:4c86-1008:4f57
 */

undefined4 __stdcall16far
FUN_1008_4c86(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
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
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  int extraout_DX;
  int iVar13;
  undefined2 uVar14;
  bool bVar15;
  long lVar16;
  undefined4 *puVar17;
  undefined2 *puVar18;
  char *pcVar19;
  char *pcVar20;
  uint uVar21;
  uint local_12;
  int local_10;
  
  lVar16 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar4 = (uint *)((int)lVar16 + param_5);
  uVar7 = *puVar4;
  uVar1 = puVar4[1];
  uVar5 = uVar7 + 1;
  uVar6 = FUN_1040_2cb8((char *)0x10582288);
  uVar21 = uVar5 + uVar6;
  iVar13 = uVar1 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar7 = puVar4[2] + *puVar4;
  iVar11 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar13) -
           (uint)(uVar7 < uVar21);
  iVar10 = iVar11;
  puVar8 = (undefined2 *)FUN_1040_2bb2(0x58);
  if (iVar10 == 0 && puVar8 == (undefined2 *)0x0) {
    puVar17 = (undefined4 *)0x0;
  }
  else {
    puVar17 = (undefined4 *)FUN_1018_96ac((undefined2 *)CONCAT22(iVar10,puVar8));
  }
  uVar12 = (undefined2)((ulong)puVar17 >> 0x10);
  puVar3 = (undefined4 *)puVar17;
  *(uint *)(puVar3 + 2) = uVar21;
  *(int *)((int)puVar3 + 10) = iVar13;
  *(undefined4 **)(puVar3 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar3 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar17);
  iVar10 = *(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  *(int *)(puVar3 + 9) = iVar10 + -1;
  *(int *)((int)puVar3 + 0x26) = iVar2 - (uint)(iVar10 == 0);
  FUN_1028_509e(puVar17,uVar7 - uVar21,iVar11,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar21,iVar13,(char *)0x228d,
                (char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar13 = extraout_DX;
  puVar8 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar13 == 0 && puVar8 == (undefined2 *)0x0) {
    puVar18 = (undefined2 *)0x0;
  }
  else {
    puVar18 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar13,puVar8));
  }
  *(undefined2 **)(puVar3 + 0x15) = (undefined2 *)puVar18;
  *(undefined2 *)((int)puVar3 + 0x56) = (int)((ulong)puVar18 >> 0x10);
  uVar14 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
  iVar13 = (int)puVar3[0x15];
  *(undefined2 *)(iVar13 + 0x10) = puVar3;
  *(undefined2 *)(iVar13 + 0x12) = uVar12;
  uVar21 = param_7 + 1;
  iVar13 = param_8 + (uint)(0xfffe < param_7);
  local_12 = uVar21;
  local_10 = iVar13;
  if ((iVar13 < param_4) || ((iVar13 <= param_4 && (uVar21 < param_3)))) {
    for (; (local_10 <= param_4 && ((local_10 < param_4 || (local_12 < param_3))));
        local_12 = local_12 + 1) {
      lVar16 = FUN_1040_5224(local_12,local_10,0xc,0);
      piVar9 = (int *)((int)lVar16 + param_5);
      if ((*(char *)(*piVar9 + *(int *)((undefined4 *)param_1 + 0x20)) == '\0') ||
         (iVar10 = FUN_1028_04a0(*piVar9 + *(int *)((undefined4 *)param_1 + 0x20),
                                 *(int *)((int)(undefined4 *)param_1 + 0x82),(char *)0x10582292,7),
         iVar10 != 0)) break;
      bVar15 = 0xfffe < local_12;
      local_10 = local_10 + (uint)bVar15;
    }
    lVar16 = FUN_1040_5224(uVar21,iVar13,0xc,0);
    FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,*(undefined2 *)(puVar3 + 0x15),
                  *(undefined2 *)((int)puVar3 + 0x56),local_12 - uVar21,
                  (local_10 - iVar13) - (uint)(local_12 < uVar21),(int)lVar16 + param_5,param_6);
    if ((local_10 <= param_4) && ((local_10 < param_4 || (local_12 < param_3)))) {
      uVar21 = 7;
      pcVar20 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar19 = (char *)0x229a;
      lVar16 = FUN_1040_5224(local_12,local_10,0xc,0);
      iVar13 = FUN_1028_04a0(*(int *)((int)lVar16 + param_5) +
                             *(int *)((undefined4 *)param_1 + 0x20),
                             *(int *)((int)(undefined4 *)param_1 + 0x82),
                             (char *)CONCAT22(pcVar20,pcVar19),uVar21);
      if (iVar13 != 0) {
        bVar15 = 0xfffe < local_12;
        local_12 = local_12 + 1;
        local_10 = local_10 + (uint)bVar15;
      }
    }
  }
  else {
    local_12 = 0xffff;
    local_10 = -1;
  }
  return CONCAT22(local_10,local_12);
}


