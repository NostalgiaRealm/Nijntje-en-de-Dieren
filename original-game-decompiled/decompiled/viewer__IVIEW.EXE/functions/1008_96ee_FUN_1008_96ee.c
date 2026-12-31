
/* ==== FUN_1008_96ee @ 1008:96ee ==== 
 * signature: undefined4 __stdcall16far FUN_1008_96ee(undefined4 * param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:96ee-1008:991f
 */

undefined4 __stdcall16far
FUN_1008_96ee(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,uint param_7,int param_8)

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
  uint uVar11;
  int iVar12;
  undefined2 uVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 unaff_SS;
  long lVar16;
  undefined4 *puVar17;
  char *pcVar18;
  char local_202 [512];
  
  lVar16 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar4 = (uint *)((int)lVar16 + param_5);
  uVar7 = *puVar4;
  uVar1 = puVar4[1];
  uVar5 = uVar7 + 1;
  uVar6 = FUN_1040_2cb8(s_isindex_1058_2767);
  uVar11 = uVar5 + uVar6;
  iVar14 = uVar1 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar7 = puVar4[2] + *puVar4;
  iVar8 = uVar7 - uVar11;
  iVar12 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar14) -
           (uint)(uVar7 < uVar11);
  iVar10 = iVar12;
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x5c);
  if (iVar10 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar17 = (undefined4 *)0x0;
  }
  else {
    puVar17 = (undefined4 *)FUN_1010_a2e4((undefined2 *)CONCAT22(iVar10,puVar9));
  }
  uVar13 = (undefined2)((ulong)puVar17 >> 0x10);
  puVar3 = (undefined4 *)puVar17;
  *(uint *)(puVar3 + 2) = uVar11;
  *(int *)((int)puVar3 + 10) = iVar14;
  *(undefined4 **)(puVar3 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar3 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar17);
  iVar10 = *(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  *(int *)(puVar3 + 9) = iVar10 + -1;
  *(int *)((int)puVar3 + 0x26) = iVar2 - (uint)(iVar10 == 0);
  FUN_1028_509e(puVar17,iVar8,iVar12,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar11,iVar14,
                (char *)s_isindex_1058_276f,(char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar14 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar12,(char *)0x2777,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar11 + *(int *)((undefined4 *)param_1 + 0x20),iVar14);
  if (iVar10 == 1) {
    if ((*(int *)((int)(undefined4 *)param_1 + 0x5e) == 0 &&
         *(int *)((undefined4 *)param_1 + 0x17) == 0) ||
       (uVar15 = (undefined2)((ulong)((undefined4 *)param_1)[0x17] >> 0x10),
       iVar10 = (int)((undefined4 *)param_1)[0x17],
       *(int *)(iVar10 + 0x56) == 0 && *(int *)(iVar10 + 0x54) == 0)) {
      pcVar18 = (char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x4a),
                                 *(char **)((undefined4 *)param_1 + 0x12));
    }
    else {
      uVar15 = (undefined2)((ulong)((undefined4 *)param_1)[0x17] >> 0x10);
      iVar10 = (int)((undefined4 *)param_1)[0x17];
      pcVar18 = (char *)CONCAT22(*(undefined2 *)(iVar10 + 0x56),
                                 (char *)*(undefined2 *)(iVar10 + 0x54));
    }
    puVar4 = FUN_1010_12d2((char *)CONCAT22(unaff_SS,local_202),pcVar18);
    *(uint **)(puVar3 + 0x15) = puVar4;
    *(int *)((int)puVar3 + 0x56) = iVar14;
  }
  iVar14 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar12,(char *)s_prompt_1058_277c,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar11 + *(int *)((undefined4 *)param_1 + 0x20),iVar14);
  if (iVar10 == 1) {
    uVar11 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_2879(uVar11 + 1);
    *(uint **)(puVar3 + 0x16) = puVar4;
    *(int *)((int)puVar3 + 0x5a) = iVar14;
    FUN_1040_2c52((char *)CONCAT22(iVar14,*(char **)(puVar3 + 0x16)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  return CONCAT22(param_8 + (uint)(0xfffe < param_7),param_7 + 1);
}


