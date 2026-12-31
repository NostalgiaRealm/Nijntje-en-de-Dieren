
/* ==== FUN_1008_3832 @ 1008:3832 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_3832(undefined4 * param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:3832-1008:3b77
 */

undefined4 __stdcall16far
FUN_1008_3832(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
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
  int iVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  undefined2 uVar15;
  int unaff_SS;
  long lVar16;
  undefined4 *puVar17;
  byte local_202 [512];
  
  lVar16 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar4 = (uint *)((int)lVar16 + param_5);
  uVar7 = *puVar4;
  uVar1 = puVar4[1];
  uVar5 = uVar7 + 1;
  uVar6 = FUN_1040_2cb8((char *)0x10582175);
  uVar13 = uVar5 + uVar6;
  iVar10 = uVar1 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  uVar7 = puVar4[2] + *puVar4;
  iVar8 = uVar7 - uVar13;
  iVar14 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar10) -
           (uint)(uVar7 < uVar13);
  iVar11 = iVar14;
  puVar9 = (undefined2 *)FUN_1040_2bb2(0x66);
  if (iVar11 == 0 && puVar9 == (undefined2 *)0x0) {
    puVar17 = (undefined4 *)0x0;
  }
  else {
    puVar17 = (undefined4 *)FUN_1010_90b0((undefined2 *)CONCAT22(iVar11,puVar9));
  }
  uVar15 = (undefined2)((ulong)puVar17 >> 0x10);
  puVar3 = (undefined4 *)puVar17;
  *(uint *)(puVar3 + 2) = uVar13;
  *(int *)((int)puVar3 + 10) = iVar10;
  *(undefined4 **)(puVar3 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar3 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar17);
  iVar11 = *(int *)((int)param_2 + 4);
  iVar2 = *(int *)((int)param_2 + 6);
  *(int *)(puVar3 + 9) = iVar11 + -1;
  *(int *)((int)puVar3 + 0x26) = iVar2 - (uint)(iVar11 == 0);
  FUN_1028_509e(puVar17,iVar8,iVar14,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),uVar13,iVar10,(char *)0x2178,
                (char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_noshade_1058_217b,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    *(undefined2 *)(puVar3 + 0x15) = 1;
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_align_1058_2183,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_center_1058_2189,4);
    if (iVar10 == 0) {
      iVar10 = FUN_1028_04a0((int)local_202,unaff_SS,s_right_1058_2190,5);
      if (iVar10 == 0) {
        *(undefined2 *)((int)puVar3 + 0x56) = 1;
      }
      else {
        *(undefined2 *)((int)puVar3 + 0x56) = 2;
      }
    }
    else {
      *(undefined2 *)((int)puVar3 + 0x56) = 0;
    }
  }
  iVar10 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)0x2196,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),
                         *(int *)((int)(undefined4 *)param_1 + 0x82));
  if (iVar10 == 1) {
    iVar10 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)(puVar3 + 0x16) = iVar10;
  }
  iVar10 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_width_1058_219b,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),iVar10);
  if (iVar11 == 1) {
    iVar11 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)((int)puVar3 + 0x5a) = iVar11;
    pcVar12 = FUN_1040_4988((char *)CONCAT22(unaff_SS,local_202),(char *)0x105821a1);
    if (iVar10 != 0 || pcVar12 != (char *)0x0) {
      *(int *)((int)puVar3 + 0x5a) = -*(int *)((int)puVar3 + 0x5a);
    }
  }
  iVar10 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar11 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                         iVar8,iVar14,(char *)s_clear_1058_21a3,
                         (char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar13 + *(int *)((undefined4 *)param_1 + 0x20),iVar10);
  if (iVar11 == 1) {
    uVar13 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_95e8((uint *)*(undefined2 *)((int)puVar3 + 0x5e),*(int *)(puVar3 + 0x18),
                           uVar13 + 1);
    *(undefined2 *)((int)puVar3 + 0x5e) = puVar4;
    *(int *)(puVar3 + 0x18) = iVar10;
    FUN_1040_2c52((char *)CONCAT22(iVar10,(char *)*(undefined2 *)((int)puVar3 + 0x5e)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  return CONCAT22(param_8 + (uint)(0xfffe < param_7),param_7 + 1);
}


