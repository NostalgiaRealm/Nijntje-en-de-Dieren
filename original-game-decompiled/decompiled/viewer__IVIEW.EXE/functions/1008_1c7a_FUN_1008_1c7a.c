
/* ==== FUN_1008_1c7a @ 1008:1c7a ==== 
 * signature: long __stdcall16far FUN_1008_1c7a(undefined4 param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:1c7a-1008:1e8c
 */

/* WARNING: Removing unreachable block (ram,0x10081e13) */

long __stdcall16far
FUN_1008_1c7a(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
             int param_6,uint param_7,int param_8)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  long lVar11;
  undefined2 *puVar12;
  long lVar13;
  long lVar14;
  char *pcVar15;
  char *pcVar16;
  uint local_12;
  int local_10;
  
  lVar11 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar2 = (uint *)((int)lVar11 + param_5);
  uVar7 = *puVar2;
  uVar1 = puVar2[1];
  uVar3 = uVar7 + 1;
  uVar4 = FUN_1040_2cb8(s_center_1058_1f0d);
  iVar8 = 0;
  puVar5 = (undefined2 *)FUN_1040_2bb2(0x5a);
  if (iVar8 == 0 && puVar5 == (undefined2 *)0x0) {
    puVar12 = (undefined2 *)0x0;
  }
  else {
    puVar12 = FUN_1018_59a4((undefined2 *)CONCAT22(iVar8,puVar5));
  }
  uVar9 = (undefined2)((ulong)puVar12 >> 0x10);
  puVar5 = (undefined2 *)puVar12;
  puVar5[4] = uVar3 + uVar4;
  puVar5[5] = uVar1 + (0xfffe < uVar7) + (uint)CARRY2(uVar3,uVar4);
  puVar5[2] = (undefined4 *)param_1;
  puVar5[3] = param_1._2_2_;
  puVar5[0x2c] = 0;
  FUN_1010_4bbe(param_2,puVar12);
  iVar8 = *(int *)((int)param_2 + 6) - (uint)(*(int *)((int)param_2 + 4) == 0);
  puVar5[0x12] = *(int *)((int)param_2 + 4) + -1;
  puVar5[0x13] = iVar8;
  puVar6 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar8 == 0 && puVar6 == (undefined2 *)0x0) {
    puVar12 = (undefined2 *)0x0;
  }
  else {
    puVar12 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar8,puVar6));
  }
  puVar5[0x2a] = (undefined2 *)puVar12;
  puVar5[0x2b] = (int)((ulong)puVar12 >> 0x10);
  uVar10 = (undefined2)((ulong)*(undefined4 *)(puVar5 + 0x2a) >> 0x10);
  iVar8 = (int)*(undefined4 *)(puVar5 + 0x2a);
  *(int *)(iVar8 + 0x10) = (int)puVar5;
  *(undefined2 *)(iVar8 + 0x12) = uVar9;
  uVar7 = param_7 + 1;
  iVar8 = param_8 + (uint)(0xfffe < param_7);
  if ((iVar8 < param_4) || ((iVar8 <= param_4 && (uVar7 < param_3)))) {
    lVar11 = FUN_1010_09aa(param_1,(char *)s_<_center>_1058_1f14,
                           (char *)s_Sound_Files____wav__1058_1053 + 5,(char *)s_<center_1058_1f1e,
                           (char *)s_Sound_Files____wav__1058_1053 + 5,param_3,param_4,param_5,
                           param_6,uVar7,iVar8);
    lVar13 = FUN_1040_5224(uVar7,iVar8,0xc,0);
    lVar14 = lVar11 - CONCAT22(iVar8,uVar7);
    FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,puVar5[0x2a],puVar5[0x2b],(uint)lVar14,
                  (int)((ulong)lVar14 >> 0x10),(int)lVar13 + param_5,param_6);
    if (lVar11 < CONCAT22(param_4,param_3)) {
      uVar7 = FUN_1040_2cb8(s_<_center>_1058_1f26);
      local_10 = (int)((ulong)lVar11 >> 0x10);
      local_12 = (uint)lVar11;
      pcVar16 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar15 = (char *)s_<_center>_1058_1f30;
      lVar14 = FUN_1040_5224(local_12,local_10,0xc,0);
      iVar8 = FUN_1028_04a0(*(int *)((int)lVar14 + param_5) + *(int *)((undefined4 *)param_1 + 0x20)
                            ,*(int *)((int)(undefined4 *)param_1 + 0x82),
                            (char *)CONCAT22(pcVar16,pcVar15),uVar7);
      if (iVar8 != 0) {
        lVar11 = lVar11 + 1;
      }
    }
  }
  else {
    lVar11 = -1;
  }
  return lVar11;
}


