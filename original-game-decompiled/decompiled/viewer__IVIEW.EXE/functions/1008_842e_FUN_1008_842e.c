
/* ==== FUN_1008_842e @ 1008:842e ==== 
 * signature: undefined4 __stdcall16far FUN_1008_842e(undefined4 param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:842e-1008:86c6
 */

undefined4 __stdcall16far
FUN_1008_842e(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
             int param_6,uint param_7,int param_8)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  bool bVar12;
  long lVar13;
  undefined2 *puVar14;
  char *pcVar15;
  char *pcVar16;
  uint uVar17;
  uint local_12;
  int local_10;
  
  lVar13 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar1 = (uint *)((int)lVar13 + param_5);
  uVar17 = *puVar1;
  uVar7 = puVar1[1];
  uVar2 = uVar17 + 1;
  uVar3 = FUN_1040_2cb8((char *)0x1058265e);
  iVar9 = 0;
  puVar4 = (undefined2 *)FUN_1040_2bb2(0x5c);
  if (iVar9 == 0 && puVar4 == (undefined2 *)0x0) {
    puVar14 = (undefined2 *)0x0;
  }
  else {
    puVar14 = FUN_1018_95f6((undefined2 *)CONCAT22(iVar9,puVar4));
  }
  uVar10 = (undefined2)((ulong)puVar14 >> 0x10);
  puVar4 = (undefined2 *)puVar14;
  puVar4[4] = uVar2 + uVar3;
  puVar4[5] = uVar7 + (0xfffe < uVar17) + (uint)CARRY2(uVar2,uVar3);
  puVar4[2] = (undefined4 *)param_1;
  puVar4[3] = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar14);
  iVar9 = *(int *)((int)param_2 + 6) - (uint)(*(int *)((int)param_2 + 4) == 0);
  puVar4[0x12] = *(int *)((int)param_2 + 4) + -1;
  puVar4[0x13] = iVar9;
  puVar4[0x2c] = 1;
  puVar5 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar9 == 0 && puVar5 == (undefined2 *)0x0) {
    puVar14 = (undefined2 *)0x0;
  }
  else {
    puVar14 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar9,puVar5));
  }
  puVar4[0x2a] = (undefined2 *)puVar14;
  puVar4[0x2b] = (int)((ulong)puVar14 >> 0x10);
  uVar11 = (undefined2)((ulong)*(undefined4 *)(puVar4 + 0x2a) >> 0x10);
  iVar9 = (int)*(undefined4 *)(puVar4 + 0x2a);
  *(int *)(iVar9 + 0x10) = (int)puVar4;
  *(undefined2 *)(iVar9 + 0x12) = uVar10;
  uVar17 = param_7 + 1;
  iVar9 = param_8 + (uint)(0xfffe < param_7);
  local_12 = uVar17;
  local_10 = iVar9;
  if ((iVar9 < param_4) || ((iVar9 <= param_4 && (uVar17 < param_3)))) {
    for (; (local_10 <= param_4 && ((local_10 < param_4 || (local_12 < param_3))));
        local_12 = local_12 + 1) {
      lVar13 = FUN_1040_5224(local_12,local_10,0xc,0);
      piVar6 = (int *)((int)lVar13 + param_5);
      if (*(char *)(*piVar6 + *(int *)((undefined4 *)param_1 + 0x20)) == '\0') break;
      uVar7 = FUN_1040_2cb8((char *)0x10582663);
      iVar8 = FUN_1028_04a0(*piVar6 + *(int *)((undefined4 *)param_1 + 0x20),
                            *(int *)((int)(undefined4 *)param_1 + 0x82),(char *)0x1058266b,uVar7);
      if (iVar8 != 0) break;
      bVar12 = 0xfffe < local_12;
      local_10 = local_10 + (uint)bVar12;
    }
    lVar13 = FUN_1040_5224(uVar17,iVar9,0xc,0);
    FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,puVar4[0x2a],puVar4[0x2b],local_12 - uVar17,
                  (local_10 - iVar9) - (uint)(local_12 < uVar17),(int)lVar13 + param_5,param_6);
    if ((local_10 <= param_4) && ((local_10 < param_4 || (local_12 < param_3)))) {
      uVar17 = 7;
      pcVar16 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar15 = (char *)0x2673;
      lVar13 = FUN_1040_5224(local_12,local_10,0xc,0);
      iVar9 = FUN_1028_04a0(*(int *)((int)lVar13 + param_5) + *(int *)((undefined4 *)param_1 + 0x20)
                            ,*(int *)((int)(undefined4 *)param_1 + 0x82),
                            (char *)CONCAT22(pcVar16,pcVar15),uVar17);
      if (iVar9 != 0) {
        bVar12 = 0xfffe < local_12;
        local_12 = local_12 + 1;
        local_10 = local_10 + (uint)bVar12;
      }
    }
  }
  else {
    local_12 = 0xffff;
    local_10 = -1;
  }
  return CONCAT22(local_10,local_12);
}


