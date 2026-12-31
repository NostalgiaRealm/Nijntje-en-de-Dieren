
/* ==== FUN_1008_5b2a @ 1008:5b2a ==== 
 * signature: undefined4 __stdcall16far FUN_1008_5b2a(undefined4 param_1, int param_2, undefined4 param_3, undefined2 param_4, undefined2 param_5, int param_6, undefined2 param_7, uint param_8, int param_9)
 * body: 1008:5b2a-1008:5f44
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far
FUN_1008_5b2a(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5,int param_6,undefined2 param_7,uint param_8,int param_9)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  long lVar15;
  undefined2 *puVar16;
  char *pcVar17;
  uint local_214;
  char local_202 [512];
  
  lVar15 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar4 = (uint *)((int)lVar15 + param_6);
  uVar7 = *puVar4;
  uVar3 = puVar4[1];
  uVar5 = uVar7 + 1;
  if (param_2 == 0x19) {
    pcVar17 = (char *)0x2390;
  }
  else if (param_2 == 0x18) {
    pcVar17 = (char *)0x2393;
  }
  else {
    pcVar17 = (char *)0x2396;
  }
  uVar6 = FUN_1040_2cb8((char *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pcVar17));
  uVar2 = uVar5 + uVar6;
  iVar12 = uVar3 + (0xfffe < uVar7) + (uint)CARRY2(uVar5,uVar6);
  lVar15 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar4 = (uint *)((int)lVar15 + param_6);
  uVar7 = puVar4[2] + *puVar4;
  iVar11 = ((puVar4[3] + puVar4[1] + (uint)CARRY2(puVar4[2],*puVar4)) - iVar12) -
           (uint)(uVar7 < uVar2);
  iVar9 = iVar11;
  puVar8 = (undefined2 *)FUN_1040_2bb2(0x62);
  if (iVar9 == 0 && puVar8 == (undefined2 *)0x0) {
    puVar16 = (undefined2 *)0x0;
  }
  else {
    puVar16 = FUN_1018_8bb6((undefined2 *)CONCAT22(iVar9,puVar8));
  }
  uVar14 = (undefined2)((ulong)puVar16 >> 0x10);
  puVar8 = (undefined2 *)puVar16;
  puVar8[4] = uVar2;
  puVar8[5] = iVar12;
  puVar8[2] = (int)param_1;
  puVar8[3] = param_1._2_2_;
  FUN_1010_4bbe(param_3,puVar16);
  iVar12 = *(int *)((int)param_3 + 4);
  iVar9 = *(int *)((int)param_3 + 6);
  puVar8[0x12] = iVar12 + -1;
  puVar8[0x13] = iVar9 - (uint)(iVar12 == 0);
  iVar12 = *(int *)((int)param_1 + 0x82);
  iVar9 = FUN_1010_19d6((int)param_1,param_1._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                        uVar7 - uVar2,iVar11,(char *)s_clear_1058_2399,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar2 + *(int *)((int)param_1 + 0x80),iVar12);
  if (iVar9 == 1) {
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar4 = FUN_1040_95e8((uint *)puVar8[0x2d],puVar8[0x2e],uVar7 + 1);
    puVar8[0x2d] = puVar4;
    puVar8[0x2e] = iVar12;
    FUN_1040_2c52((char *)CONCAT22(iVar12,(char *)puVar8[0x2d]),(char *)CONCAT22(unaff_SS,local_202)
                 );
  }
  if (param_2 == 0x18) {
    puVar8[0x2c] = 1;
  }
  else {
    puVar8[0x2c] = *(undefined2 *)((int)param_1 + 0x110);
  }
  if (*(int *)((int)param_1 + 0x110) < 0xb) goto LAB_1008_5ed2;
  uVar7 = FUN_1040_2cb8((char *)CONCAT22(param_1._2_2_,(char *)((int)param_1 + 0x90)));
  if (*(int *)((int)param_1 + 0x110) == 0xb) {
    if (uVar7 == 0) {
      pcVar17 = (char *)0x239f;
      goto LAB_1008_5d26;
    }
    local_214 = uVar7;
    if (*(char *)((int)param_1 + uVar7 + 0x8f) == '.') {
      pcVar17 = (char *)0x23a1;
LAB_1008_5e5c:
      FUN_1040_2bfe((char *)CONCAT22(param_1._2_2_,(char *)((int)param_1 + 0x90)),
                    (char *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pcVar17));
    }
    else {
      do {
        local_214 = local_214 - 1;
        if ((int)local_214 < 0) goto LAB_1008_5e94;
        if (*(char *)((int)param_1 + 0x90 + local_214) != '9') {
          *(char *)((int)param_1 + local_214 + 0x90) =
               *(char *)((int)param_1 + 0x90 + local_214) + '\x01';
          goto LAB_1008_5e94;
        }
        *(undefined1 *)((int)param_1 + local_214 + 0x90) = 0x30;
      } while (((local_214 != 0) && (*(char *)((int)param_1 + local_214 + 0x8f) != '.')) ||
              (0x7f < (int)uVar7));
      puVar10 = (undefined2 *)((int)param_1 + local_214 + 0x90);
      FUN_1040_4a3a((undefined2 *)
                    CONCAT22(param_1._2_2_,(undefined2 *)((int)param_1 + local_214 + 0x91)),
                    (undefined2 *)CONCAT22(param_1._2_2_,puVar10),(uVar7 - local_214) + 1);
      *(undefined1 *)puVar10 = 0x31;
    }
  }
  else if (*(int *)((int)param_1 + 0x110) == 0xc) {
    if (uVar7 == 0) {
      pcVar17 = (char *)0x23a3;
      goto LAB_1008_5d26;
    }
    if (*(char *)((int)param_1 + uVar7 + 0x8f) == '.') {
      pcVar17 = (char *)0x23a5;
      goto LAB_1008_5e5c;
    }
    if (*(char *)((int)param_1 + uVar7 + 0x8f) != 'z') goto LAB_1008_5e8f;
    *(undefined1 *)((int)param_1 + uVar7 + 0x8f) = 0x61;
  }
  else if (*(int *)((int)param_1 + 0x110) == 0xd) {
    if (uVar7 == 0) {
      pcVar17 = (char *)0x23a7;
      goto LAB_1008_5d26;
    }
    if (*(char *)((int)param_1 + uVar7 + 0x8f) == '.') {
      pcVar17 = (char *)0x23a9;
      goto LAB_1008_5e5c;
    }
    if (*(char *)((int)param_1 + uVar7 + 0x8f) != 'Z') goto LAB_1008_5e8f;
    *(undefined1 *)((int)param_1 + uVar7 + 0x8f) = 0x41;
  }
  else if (*(int *)((int)param_1 + 0x110) == 0xe) {
    if (uVar7 == 0) {
      pcVar17 = (char *)0x23ab;
LAB_1008_5d26:
      FUN_1040_2c52((char *)CONCAT22(param_1._2_2_,(char *)((int)param_1 + 0x90)),
                    (char *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,pcVar17));
    }
    else {
      if (*(char *)((int)param_1 + uVar7 + 0x8f) == '.') {
        pcVar17 = (char *)0x23ad;
        goto LAB_1008_5e5c;
      }
LAB_1008_5e8f:
      pcVar1 = (char *)((int)param_1 + uVar7 + 0x8f);
      *pcVar1 = *pcVar1 + '\x01';
    }
  }
  else if (*(int *)((int)param_1 + 0x110) == 0xe) {
    if (uVar7 != 0) {
      if (*(char *)((int)param_1 + uVar7 + 0x8f) == '.') {
        pcVar17 = (char *)0x23b1;
        goto LAB_1008_5e5c;
      }
      goto LAB_1008_5e8f;
    }
    pcVar17 = (char *)0x23af;
    goto LAB_1008_5d26;
  }
LAB_1008_5e94:
  uVar13 = param_1._2_2_;
  uVar7 = FUN_1040_2cb8((char *)CONCAT22(param_1._2_2_,(char *)((int)param_1 + 0x90)));
  puVar4 = FUN_1040_2879(uVar7 + 1);
  puVar8[0x2a] = puVar4;
  puVar8[0x2b] = uVar13;
  FUN_1040_2c52((char *)CONCAT22(uVar13,(char *)puVar8[0x2a]),
                (char *)CONCAT22(param_1._2_2_,(char *)((int)param_1 + 0x90)));
LAB_1008_5ed2:
  if (((_DAT_1058_1dd4 != 0 || DAT_1058_1dd2 != 0) && (*(int *)(DAT_1058_1dd2 + 0x58) == 1)) &&
     (*(int *)(DAT_1058_1dd2 + 0x68) == 0 && *(int *)(DAT_1058_1dd2 + 0x66) == 0)) {
    uVar14 = param_1._2_2_;
    uVar7 = FUN_1040_2cb8((char *)CONCAT22(param_1._2_2_,(char *)((int)param_1 + 0x90)));
    puVar4 = FUN_1040_2879(uVar7 + 1);
    uVar13 = (undefined2)((ulong)_DAT_1058_1dd2 >> 0x10);
    iVar12 = (int)_DAT_1058_1dd2;
    *(undefined2 *)(iVar12 + 0x66) = puVar4;
    *(undefined2 *)(iVar12 + 0x68) = uVar14;
    uVar14 = (undefined2)((ulong)_DAT_1058_1dd2 >> 0x10);
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)_DAT_1058_1dd2 + 0x68),
                                   (char *)*(undefined2 *)((int)_DAT_1058_1dd2 + 0x66)),
                  (char *)CONCAT22(param_1._2_2_,(char *)((int)param_1 + 0x90)));
  }
  return CONCAT22(param_9 + (uint)(0xfffe < param_8),param_8 + 1);
}


