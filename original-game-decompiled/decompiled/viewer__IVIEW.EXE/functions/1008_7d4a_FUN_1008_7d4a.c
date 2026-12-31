
/* ==== FUN_1008_7d4a @ 1008:7d4a ==== 
 * signature: undefined __stdcall16far FUN_1008_7d4a(undefined4 * param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:7d4a-1008:8220
 */

void __stdcall16far
FUN_1008_7d4a(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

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
  undefined2 unaff_SS;
  bool bVar17;
  long lVar18;
  undefined4 *puVar19;
  long lVar20;
  uint local_212;
  int local_210;
  char local_202 [512];
  
  lVar18 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar4 = (uint *)((int)lVar18 + param_5);
  uVar7 = *puVar4;
  uVar1 = puVar4[1];
  uVar5 = uVar7 + 1;
  uVar6 = FUN_1040_2cb8(s_option_1058_2621);
  uVar12 = uVar5 + uVar6;
  iVar10 = uVar1 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar7 = puVar4[2] + *puVar4;
  iVar8 = uVar7 - uVar12;
  iVar14 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar10) -
           (uint)(uVar7 < uVar12);
  iVar11 = iVar14;
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x84);
  if (iVar11 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar19 = (undefined4 *)0x0;
  }
  else {
    puVar19 = (undefined4 *)FUN_1018_4876((undefined2 *)CONCAT22(iVar11,puVar9));
  }
  uVar15 = (undefined2)((ulong)puVar19 >> 0x10);
  puVar3 = (undefined4 *)puVar19;
  *(uint *)(puVar3 + 2) = uVar12;
  *(int *)((int)puVar3 + 10) = iVar10;
  *(undefined4 **)(puVar3 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar3 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar19);
  iVar11 = *(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  *(int *)(puVar3 + 9) = iVar11 + -1;
  *(int *)((int)puVar3 + 0x26) = iVar2 - (uint)(iVar11 == 0);
  FUN_1028_509e(puVar19,iVar8,iVar14,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar12,iVar10,(char *)s_option_1058_2628
                ,(char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_disabled_1058_262f,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 != -1) {
    *(undefined2 *)((int)puVar3 + 0x6e) = 1;
  }
  iVar10 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_error_1058_2638,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),iVar10);
  if (iVar11 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_2879(uVar7 + 1);
    *(undefined2 *)((int)puVar3 + 0x6a) = puVar4;
    *(int *)(puVar3 + 0x1b) = iVar10;
    FUN_1040_2c52((char *)CONCAT22(iVar10,(char *)*(undefined2 *)((int)puVar3 + 0x6a)),
                  (char *)CONCAT22(unaff_SS,local_202));
    FUN_1028_05f0((char *)CONCAT22(*(undefined2 *)(puVar3 + 0x1b),
                                   (char *)*(undefined2 *)((int)puVar3 + 0x6a)));
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_selected_1058_263e,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    *(undefined2 *)(puVar3 + 0x20) = 1;
  }
  iVar10 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_value_1058_2647,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar12 + *(int *)((undefined4 *)param_1 + 0x20),iVar10);
  if (iVar11 == 1) {
    uVar12 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_2879(uVar12 + 1);
    *(uint **)(puVar3 + 0x1e) = puVar4;
    *(int *)((int)puVar3 + 0x7a) = iVar10;
    FUN_1040_2c52((char *)CONCAT22(iVar10,*(char **)(puVar3 + 0x1e)),
                  (char *)CONCAT22(unaff_SS,local_202));
    FUN_1028_05f0((char *)CONCAT22(*(undefined2 *)((int)puVar3 + 0x7a),*(char **)(puVar3 + 0x1e)));
    FUN_1010_459e(CONCAT22(*(undefined2 *)((int)puVar3 + 0x7a),*(undefined2 *)(puVar3 + 0x1e)));
  }
  *(undefined2 *)((int)puVar3 + 0x82) = *(undefined2 *)(puVar3 + 0x20);
  uVar12 = param_7 + 1;
  iVar10 = param_8 + (uint)(0xfffe < param_7);
  local_212 = uVar12;
  local_210 = iVar10;
  if ((iVar10 < param_4) || ((iVar10 <= param_4 && (uVar12 < param_3)))) {
    for (; (local_210 <= param_4 && ((local_210 < param_4 || (local_212 < param_3))));
        local_212 = local_212 + 1) {
      lVar18 = FUN_1040_5224(local_212,local_210,0xc,0);
      piVar13 = (int *)((int)lVar18 + param_5);
      if ((*(char *)(*piVar13 + *(int *)((undefined4 *)param_1 + 0x20)) == '\0') ||
         (iVar11 = FUN_1010_0dd0((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x82)
                                                  ,(char *)(*piVar13 +
                                                           *(int *)((undefined4 *)param_1 + 0x20))),
                                 piVar13[2],piVar13[3]), iVar11 != 0)) break;
      lVar18 = FUN_1040_5224(local_212,local_210,0xc,0);
      piVar13 = (int *)((int)lVar18 + param_5);
      iVar11 = FUN_1010_0e54((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x82),
                                              (char *)(*piVar13 +
                                                      *(int *)((undefined4 *)param_1 + 0x20))),
                             piVar13[2],piVar13[3]);
      if (iVar11 != 0) break;
      bVar17 = 0xfffe < local_212;
      local_210 = local_210 + (uint)bVar17;
    }
    lVar18 = FUN_1040_5224(local_212,local_210,0xc,0);
    lVar20 = FUN_1040_5224(uVar12,iVar10,0xc,0);
    piVar13 = (int *)((int)lVar20 + param_5);
    iVar10 = *(int *)((int)lVar18 + param_5) - *piVar13;
    uVar16 = param_6;
    puVar4 = FUN_1040_2879(iVar10 + 1);
    *(uint **)(puVar3 + 0x1f) = puVar4;
    *(undefined2 *)((int)puVar3 + 0x7e) = uVar16;
    FUN_1040_4b04((undefined2 *)
                  CONCAT22(*(undefined2 *)((int)puVar3 + 0x7e),*(undefined2 **)(puVar3 + 0x1f)),
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x82),
                           (undefined2 *)(*piVar13 + *(int *)((undefined4 *)param_1 + 0x20))),iVar10
                 );
    *(undefined1 *)(iVar10 + (int)puVar3[0x1f]) = 0;
    FUN_1028_05f0((char *)CONCAT22(*(undefined2 *)((int)puVar3 + 0x7e),*(char **)(puVar3 + 0x1f)));
  }
  return;
}


