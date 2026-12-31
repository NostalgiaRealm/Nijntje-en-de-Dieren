
/* ==== FUN_1008_52f6 @ 1008:52f6 ==== 
 * signature: long __stdcall16far FUN_1008_52f6(undefined4 * param_1, int param_2, undefined4 param_3, uint param_4, int param_5, int param_6, undefined2 param_7, uint param_8, int param_9)
 * body: 1008:52f6-1008:5b28
 */

/* WARNING: Removing unreachable block (ram,0x100859a1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __stdcall16far
FUN_1008_52f6(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4,int param_5,
             int param_6,int param_7,uint param_8,int param_9)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined2 uVar11;
  int iVar12;
  undefined2 uVar13;
  int unaff_SS;
  long lVar14;
  undefined4 *puVar15;
  undefined2 *puVar16;
  long lVar17;
  char *pcVar18;
  char *pcVar19;
  undefined4 local_22c;
  uint local_228;
  uint local_214;
  int local_212;
  char local_210 [10];
  undefined4 local_206;
  char local_202 [512];
  
  lVar14 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar3 = (uint *)((int)lVar14 + param_6);
  uVar5 = *puVar3;
  uVar4 = uVar5 + 1;
  local_212 = puVar3[1] + (uint)(0xfffe < uVar5);
  if (param_2 == 0x13) {
    uVar5 = FUN_1040_2cb8((char *)0x105822bc);
    local_214 = uVar4 + uVar5;
    local_212 = local_212 + (uint)CARRY2(uVar4,uVar5);
    pcVar18 = (char *)0x22bf;
  }
  else if (param_2 == 0x14) {
    uVar5 = FUN_1040_2cb8((char *)0x105822c2);
    local_214 = uVar4 + uVar5;
    local_212 = local_212 + (uint)CARRY2(uVar4,uVar5);
    pcVar18 = (char *)0x22c5;
  }
  else if (param_2 == 0x15) {
    uVar5 = FUN_1040_2cb8((char *)0x105822c8);
    local_214 = uVar4 + uVar5;
    local_212 = local_212 + (uint)CARRY2(uVar4,uVar5);
    pcVar18 = (char *)0x22cc;
  }
  else if (param_2 == 0x16) {
    uVar5 = FUN_1040_2cb8((char *)0x105822d0);
    local_214 = uVar4 + uVar5;
    local_212 = local_212 + (uint)CARRY2(uVar4,uVar5);
    pcVar18 = (char *)0x22d5;
  }
  else {
    uVar5 = FUN_1040_2cb8((char *)0x105822da);
    local_214 = uVar4 + uVar5;
    local_212 = local_212 + (uint)CARRY2(uVar4,uVar5);
    pcVar18 = (char *)0x22dd;
  }
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_210),
                (char *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pcVar18));
  lVar14 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar3 = (uint *)((int)lVar14 + param_6);
  uVar5 = puVar3[2] + *puVar3;
  iVar6 = uVar5 - local_214;
  iVar10 = ((puVar3[3] + puVar3[1] + (uint)CARRY2(puVar3[2],*puVar3)) - local_212) -
           (uint)(uVar5 < local_214);
  iVar12 = iVar10;
  puVar7 = (undefined2 *)FUN_1040_2bb2(0x6a);
  if (iVar12 == 0 && puVar7 == (undefined2 *)0x0) {
    puVar15 = (undefined4 *)0x0;
  }
  else {
    puVar15 = (undefined4 *)FUN_1018_87a6((undefined2 *)CONCAT22(iVar12,puVar7));
  }
  uVar11 = (undefined2)((ulong)puVar15 >> 0x10);
  puVar1 = (undefined4 *)puVar15;
  *(uint *)(puVar1 + 2) = local_214;
  *(int *)((int)puVar1 + 10) = local_212;
  *(undefined4 **)(puVar1 + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar1 + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_3,puVar15);
  iVar12 = *(int *)((int)param_3 + 4);
  iVar8 = *(int *)((int)param_3 + 6);
  *(int *)(puVar1 + 9) = iVar12 + -1;
  *(int *)((int)puVar1 + 0x26) = iVar8 - (uint)(iVar12 == 0);
  FUN_1028_509e(puVar15,iVar6,iVar10,*(int *)((undefined4 *)param_1 + 0x20),
                *(int *)((int)(undefined4 *)param_1 + 0x82),local_214,local_212,local_210,unaff_SS,
                param_1);
  iVar12 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar8 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        iVar6,iVar10,(char *)s_clear_1058_22e0,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_214 + *(int *)((undefined4 *)param_1 + 0x20),iVar12);
  if (iVar8 == 1) {
    uVar5 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar3 = FUN_1040_95e8(*(uint **)(puVar1 + 0x17),*(int *)((int)puVar1 + 0x5e),uVar5 + 1);
    *(uint **)(puVar1 + 0x17) = puVar3;
    *(int *)((int)puVar1 + 0x5e) = iVar12;
    FUN_1040_2c52((char *)CONCAT22(iVar12,*(char **)(puVar1 + 0x17)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar12 = *(int *)((int)(undefined4 *)param_1 + 0x82);
  iVar8 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        iVar6,iVar10,(char *)s_nowrap_1058_22e6,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_214 + *(int *)((undefined4 *)param_1 + 0x20),iVar12);
  if (iVar8 == 1) {
    *(undefined2 *)(puVar1 + 0x19) = 1;
  }
  *(undefined2 *)((int)puVar1 + 0x5a) = *(undefined2 *)((undefined4 *)param_1 + 0x44);
  if (((param_2 == 0x12) || (param_2 == 0x16)) || (param_2 == 0x15)) {
    *(undefined2 *)(puVar1 + 0x16) = 0;
    iVar12 = *(int *)((int)(undefined4 *)param_1 + 0x82);
    iVar6 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                          iVar6,iVar10,(char *)0x22ed,(char *)s_Sound_Files____wav__1058_1053 + 5,
                          local_214 + *(int *)((undefined4 *)param_1 + 0x20),iVar12);
    if ((iVar6 == 1) &&
       (iVar6 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x105822f2,4), iVar6 == 0)) {
      iVar6 = FUN_1028_04a0((int)local_202,unaff_SS,s_circle_1058_22f7,6);
      if (iVar6 == 0) {
        iVar6 = FUN_1028_04a0((int)local_202,unaff_SS,s_square_1058_22fe,6);
        if (iVar6 == 0) goto LAB_1008_5615;
        *(undefined2 *)((undefined4 *)param_1 + 0x44) = 4;
      }
      else {
        *(undefined2 *)((undefined4 *)param_1 + 0x44) = 3;
      }
    }
    else {
LAB_1008_5615:
      *(undefined2 *)((undefined4 *)param_1 + 0x44) = 2;
    }
  }
  else if (param_2 == 0x13) {
    *(undefined2 *)(puVar1 + 0x16) = 1;
    if (*(char *)((undefined4 *)param_1 + 0x24) != '\0') {
      FUN_1040_2bfe((char *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0x24),(char *)0x10582305)
      ;
    }
    iVar12 = *(int *)((int)(undefined4 *)param_1 + 0x82);
    iVar6 = FUN_1010_19d6((undefined4 *)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                          iVar6,iVar10,(char *)0x2307,(char *)s_Sound_Files____wav__1058_1053 + 5,
                          local_214 + *(int *)((undefined4 *)param_1 + 0x20),iVar12);
    if ((iVar6 == 1) &&
       (iVar6 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x1058230c,1), iVar6 == 0)) {
      iVar6 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x1058230e,1);
      if (iVar6 == 0) {
        iVar6 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10582310,1);
        if (iVar6 == 0) {
          iVar6 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10582312,1);
          if (iVar6 == 0) {
            iVar6 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10582314,1);
            if (iVar6 == 0) goto LAB_1008_56ef;
            *(undefined2 *)((undefined4 *)param_1 + 0x44) = 0xf;
          }
          else {
            *(undefined2 *)((undefined4 *)param_1 + 0x44) = 0xe;
          }
        }
        else {
          *(undefined2 *)((undefined4 *)param_1 + 0x44) = 0xd;
        }
      }
      else {
        *(undefined2 *)((undefined4 *)param_1 + 0x44) = 0xc;
      }
    }
    else {
LAB_1008_56ef:
      *(undefined2 *)((undefined4 *)param_1 + 0x44) = 0xb;
    }
  }
  else if (param_2 == 0x14) {
    *(undefined2 *)(puVar1 + 0x16) = 2;
    *(undefined2 *)((undefined4 *)param_1 + 0x44) = 0;
  }
  puVar7 = (undefined2 *)FUN_1040_2bb2(0x18);
  if (iVar12 == 0 && puVar7 == (undefined2 *)0x0) {
    puVar16 = (undefined2 *)0x0;
  }
  else {
    puVar16 = FUN_1010_49a2((undefined2 *)CONCAT22(iVar12,puVar7));
  }
  *(undefined2 **)(puVar1 + 0x15) = (undefined2 *)puVar16;
  *(undefined2 *)((int)puVar1 + 0x56) = (int)((ulong)puVar16 >> 0x10);
  uVar13 = (undefined2)((ulong)puVar1[0x15] >> 0x10);
  iVar12 = (int)puVar1[0x15];
  *(undefined2 *)(iVar12 + 0x10) = puVar1;
  *(undefined2 *)(iVar12 + 0x12) = uVar11;
  uVar5 = param_8 + 1;
  iVar12 = param_9 + (uint)(0xfffe < param_8);
  if ((param_5 <= iVar12) && ((param_5 < iVar12 || (param_4 <= uVar5)))) {
    return -1;
  }
  if (param_2 == 0x12) {
    pcVar19 = (char *)0x231c;
    pcVar18 = (char *)0x2316;
  }
  else if (param_2 == 0x16) {
    pcVar19 = (char *)0x2328;
    pcVar18 = (char *)0x2320;
  }
  else if (param_2 == 0x15) {
    pcVar19 = (char *)0x2335;
    pcVar18 = (char *)0x232e;
  }
  else if (param_2 == 0x13) {
    pcVar19 = (char *)0x2340;
    pcVar18 = (char *)0x233a;
  }
  else {
    if (param_2 != 0x14) goto LAB_1008_58b9;
    pcVar19 = (char *)0x234a;
    pcVar18 = (char *)0x2344;
  }
  local_206 = FUN_1010_09aa(param_1,pcVar18,(char *)s_Sound_Files____wav__1058_1053 + 5,pcVar19,
                            (char *)s_Sound_Files____wav__1058_1053 + 5,param_4,param_5,param_6,
                            param_7,uVar5,iVar12);
LAB_1008_58b9:
  uVar2 = _DAT_1058_1dd4;
  uVar13 = DAT_1058_1dd2;
  DAT_1058_1dd2 = puVar1;
  _DAT_1058_1dd4 = uVar11;
  lVar17 = FUN_1040_5224(uVar5,iVar12,0xc,0);
  lVar14 = local_206 - CONCAT22(iVar12,uVar5);
  FUN_1010_1cd4((undefined4 *)param_1,param_1._2_2_,*(undefined2 *)(puVar1 + 0x15),
                *(undefined2 *)((int)puVar1 + 0x56),(uint)lVar14,(int)((ulong)lVar14 >> 0x10),
                (int)lVar17 + param_6,param_7);
  DAT_1058_1dd2 = (undefined4 *)uVar13;
  _DAT_1058_1dd4 = uVar2;
  lVar14 = local_206;
  if (*(int *)(puVar1 + 0x16) == 1) {
    local_228 = FUN_1040_2cb8((char *)CONCAT22(param_1._2_2_,(undefined4 *)param_1 + 0x24));
    while ((0 < (int)local_228 && (*(char *)((int)(undefined4 *)param_1 + local_228 + 0x90) != '.'))
          ) {
      local_228 = local_228 - 1;
    }
    *(undefined1 *)((int)(undefined4 *)param_1 + local_228 + 0x90) = 0;
    lVar14 = local_206;
  }
  *(undefined2 *)((undefined4 *)param_1 + 0x44) = *(undefined2 *)((int)puVar1 + 0x5a);
  if (lVar14 < CONCAT22(param_5,param_4)) {
    local_206 = lVar14;
    uVar5 = FUN_1040_2cb8((char *)0x1058234e);
    pcVar19 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    pcVar18 = (char *)0x2354;
    lVar17 = FUN_1040_5224((uint)local_206,local_206._2_2_,0xc,0);
    piVar9 = (int *)((int)lVar17 + param_6);
    local_22c = (int *)CONCAT22(param_7,piVar9);
    iVar12 = FUN_1028_04a0(*piVar9 + *(int *)((undefined4 *)param_1 + 0x20),
                           *(int *)((int)(undefined4 *)param_1 + 0x82),
                           (char *)CONCAT22(pcVar19,pcVar18),uVar5);
    if (iVar12 == 0) {
      uVar5 = FUN_1040_2cb8((char *)0x1058235a);
      iVar12 = FUN_1028_04a0(*local_22c + *(int *)((undefined4 *)param_1 + 0x20),
                             *(int *)((int)(undefined4 *)param_1 + 0x82),(char *)0x10582360,uVar5);
      if (iVar12 == 0) {
        uVar5 = FUN_1040_2cb8((char *)0x10582366);
        iVar12 = FUN_1028_04a0(*local_22c + *(int *)((undefined4 *)param_1 + 0x20),
                               *(int *)((int)(undefined4 *)param_1 + 0x82),(char *)0x1058236c,uVar5)
        ;
        if (iVar12 == 0) {
          uVar5 = FUN_1040_2cb8((char *)0x10582372);
          iVar12 = FUN_1028_04a0(*local_22c + *(int *)((undefined4 *)param_1 + 0x20),
                                 *(int *)((int)(undefined4 *)param_1 + 0x82),(char *)0x1058237a,
                                 uVar5);
          if (iVar12 == 0) {
            uVar5 = FUN_1040_2cb8((char *)0x10582382);
            iVar12 = FUN_1028_04a0(*local_22c + *(int *)((undefined4 *)param_1 + 0x20),
                                   *(int *)((int)(undefined4 *)param_1 + 0x82),(char *)0x10582389,
                                   uVar5);
            if (iVar12 == 0) {
              return lVar14;
            }
          }
        }
      }
    }
    lVar14 = lVar14 + 1;
  }
  return lVar14;
}


