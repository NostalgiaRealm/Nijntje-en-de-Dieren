
/* ==== FUN_1010_a722 @ 1010:a722 ==== 
 * signature: long __stdcall16far FUN_1010_a722(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, int param_8, undefined2 param_9, uint param_10, int param_11, undefined4 * param_12)
 * body: 1010:a722-1010:b070
 */

/* WARNING: Removing unreachable block (ram,0x1010afce) */
/* WARNING: Removing unreachable block (ram,0x1010aff1) */
/* WARNING: Removing unreachable block (ram,0x1010afa6) */
/* WARNING: Removing unreachable block (ram,0x1010ab89) */

long __stdcall16far
FUN_1010_a722(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
             int param_7,int param_8,undefined2 param_9,uint param_10,int param_11,
             undefined4 *param_12)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 unaff_SS;
  long lVar21;
  long lVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  long lVar25;
  undefined2 *puVar26;
  undefined2 uVar27;
  uint uVar28;
  char *pcVar29;
  char *pcVar30;
  undefined4 local_21a;
  uint local_216;
  int local_214;
  int local_20a;
  int local_208;
  char *local_206;
  char local_202 [512];
  
  lVar21 = FUN_1040_5224(param_10,param_11,0xc,0);
  puVar7 = (uint *)((int)lVar21 + param_8);
  uVar10 = *puVar7;
  uVar3 = puVar7[1];
  uVar8 = uVar10 + 1;
  uVar9 = FUN_1040_2cb8(s_frameset_1058_327e);
  uVar28 = uVar8 + uVar9;
  iVar13 = uVar3 + (0xfffe < uVar10) + (uint)CARRY2(uVar8,uVar9);
  uVar10 = puVar7[2] + *puVar7;
  iVar11 = uVar10 - uVar28;
  iVar15 = ((puVar7[3] + puVar7[1] + (uint)CARRY2(puVar7[2],*puVar7)) - iVar13) -
           (uint)(uVar10 < uVar28);
  uVar18 = (undefined2)((ulong)param_1 >> 0x10);
  iVar16 = (int)param_1;
  *(uint *)(iVar16 + 8) = uVar28;
  *(int *)(iVar16 + 10) = iVar13;
  *(undefined2 *)(iVar16 + 4) = (undefined4 *)param_12;
  *(undefined2 *)(iVar16 + 6) = param_12._2_2_;
  iVar13 = *(int *)((int)(undefined4 *)param_12 + 0x82);
  iVar12 = FUN_1010_19d6((undefined4 *)param_12,param_12._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar11,iVar15,(char *)0x3287,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar28 + *(int *)((undefined4 *)param_12 + 0x20),iVar13);
  if (iVar12 == 1) {
    *(undefined2 *)(iVar16 + 0x5c) = 0;
    _local_206 = (char *)CONCAT22(unaff_SS,local_202);
    while (*_local_206 != '\0') {
      *(int *)(iVar16 + 0x5c) = *(int *)(iVar16 + 0x5c) + 1;
      if (1 < *(int *)(iVar16 + 0x5c)) {
        puVar7 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar16 + 0x60),*(int *)(iVar16 + 0x62),
                               *(int *)(iVar16 + 0x5c) * 2);
        *(undefined2 *)(iVar16 + 0x60) = puVar7;
        *(int *)(iVar16 + 0x62) = iVar13;
        puVar7 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar16 + 0x68),*(int *)(iVar16 + 0x6a),
                               *(int *)(iVar16 + 0x5c) << 2);
        *(undefined2 *)(iVar16 + 0x68) = puVar7;
        *(int *)(iVar16 + 0x6a) = iVar13;
        iVar17 = *(int *)(iVar16 + 0x5c) * 4;
        uVar23 = *(undefined4 *)(iVar16 + 0x68);
        puVar7 = FUN_1040_2879(4);
        uVar20 = (undefined2)((ulong)uVar23 >> 0x10);
        iVar12 = (int)uVar23;
        *(undefined2 *)(iVar12 + iVar17 + -4) = puVar7;
        *(int *)(iVar12 + iVar17 + -2) = iVar13;
        puVar26 = (undefined2 *)
                  *(undefined4 *)
                   ((int)*(undefined4 *)(iVar16 + 0x68) + *(int *)(iVar16 + 0x5c) * 4 + -4);
        ((undefined2 *)puVar26)[1] = 0;
        *puVar26 = 0;
      }
      *(undefined2 *)((int)*(undefined4 *)(iVar16 + 0x60) + *(int *)(iVar16 + 0x5c) * 2 + -2) = 0;
      while( true ) {
        pcVar6 = _local_206;
        cVar2 = *_local_206;
        uVar19 = (undefined2)((ulong)_local_206 >> 0x10);
        if (((cVar2 == '\0') || (*pcVar6 == '*')) || (('/' < *pcVar6 && (*pcVar6 < ':')))) break;
        _local_206 = (char *)CONCAT22(uVar19,local_206 + 1);
      }
      if (*pcVar6 == '*') {
        _local_206 = (char *)CONCAT22(uVar19,local_206 + 1);
      }
      else {
        while ((_local_206 = pcVar6, '/' < *_local_206 && (*_local_206 < ':'))) {
          iVar12 = *(int *)(iVar16 + 0x5c) * 2;
          uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar16 + 0x60) >> 0x10);
          iVar17 = (int)*(undefined4 *)(iVar16 + 0x60);
          *(int *)(iVar17 + iVar12 + -2) =
               *(int *)(iVar17 + iVar12 + -2) * 10 + (int)*_local_206 + -0x30;
          uVar19 = (undefined2)((ulong)_local_206 >> 0x10);
          _local_206 = (char *)CONCAT22(uVar19,local_206 + 1);
          pcVar6 = _local_206;
        }
        if (*_local_206 == '%') {
          piVar1 = (int *)((int)*(undefined4 *)(iVar16 + 0x60) + *(int *)(iVar16 + 0x5c) * 2 + -2);
          *piVar1 = -*piVar1;
        }
        while (((*_local_206 != '\0' && (*_local_206 != '*')) &&
               ((*_local_206 < '0' || ('9' < *_local_206))))) {
          uVar19 = (undefined2)((ulong)_local_206 >> 0x10);
          _local_206 = (char *)CONCAT22(uVar19,local_206 + 1);
        }
      }
    }
  }
  iVar13 = *(int *)((int)(undefined4 *)param_12 + 0x82);
  iVar11 = FUN_1010_19d6((undefined4 *)param_12,param_12._2_2_,(char *)CONCAT22(unaff_SS,local_202),
                         iVar11,iVar15,(char *)0x328c,(char *)s_Sound_Files____wav__1058_1053 + 5,
                         uVar28 + *(int *)((undefined4 *)param_12 + 0x20),iVar13);
  if (iVar11 == 1) {
    *(undefined2 *)(iVar16 + 0x5e) = 0;
    _local_206 = (char *)CONCAT22(unaff_SS,local_202);
    while (*_local_206 != '\0') {
      *(int *)(iVar16 + 0x5e) = *(int *)(iVar16 + 0x5e) + 1;
      if (1 < *(int *)(iVar16 + 0x5e)) {
        puVar7 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar16 + 100),*(int *)(iVar16 + 0x66),
                               *(int *)(iVar16 + 0x5e) * 2);
        *(undefined2 *)(iVar16 + 100) = puVar7;
        *(int *)(iVar16 + 0x66) = iVar13;
        for (local_208 = 0; local_208 < *(int *)(iVar16 + 0x5c); local_208 = local_208 + 1) {
          uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar16 + 0x68) >> 0x10);
          puVar14 = (undefined2 *)((int)*(undefined4 *)(iVar16 + 0x68) + local_208 * 4);
          local_21a = (undefined2 *)CONCAT22(uVar20,puVar14);
          puVar7 = FUN_1040_95e8((uint *)*local_21a,puVar14[1],*(int *)(iVar16 + 0x5e) << 2);
          *local_21a = puVar7;
          puVar14[1] = iVar13;
          iVar11 = *(int *)(iVar16 + 0x5e) * 4;
          uVar23 = *(undefined4 *)((int)*(undefined4 *)(iVar16 + 0x68) + local_208 * 4);
          uVar20 = (undefined2)((ulong)uVar23 >> 0x10);
          iVar12 = (int)uVar23;
          *(undefined2 *)(iVar12 + iVar11 + -2) = 0;
          *(undefined2 *)(iVar12 + iVar11 + -4) = 0;
        }
      }
      *(undefined2 *)((int)*(undefined4 *)(iVar16 + 100) + *(int *)(iVar16 + 0x5e) * 2 + -2) = 0;
      while( true ) {
        pcVar6 = _local_206;
        cVar2 = *_local_206;
        uVar19 = (undefined2)((ulong)_local_206 >> 0x10);
        if (((cVar2 == '\0') || (*pcVar6 == '*')) || (('/' < *pcVar6 && (*pcVar6 < ':')))) break;
        _local_206 = (char *)CONCAT22(uVar19,local_206 + 1);
      }
      if (*pcVar6 == '*') {
        _local_206 = (char *)CONCAT22(uVar19,local_206 + 1);
      }
      else {
        while ((_local_206 = pcVar6, '/' < *_local_206 && (*_local_206 < ':'))) {
          iVar11 = *(int *)(iVar16 + 0x5e) * 2;
          uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar16 + 100) >> 0x10);
          iVar12 = (int)*(undefined4 *)(iVar16 + 100);
          *(int *)(iVar12 + iVar11 + -2) =
               *(int *)(iVar12 + iVar11 + -2) * 10 + (int)*_local_206 + -0x30;
          uVar19 = (undefined2)((ulong)_local_206 >> 0x10);
          _local_206 = (char *)CONCAT22(uVar19,local_206 + 1);
          pcVar6 = _local_206;
        }
        if (*_local_206 == '%') {
          piVar1 = (int *)((int)*(undefined4 *)(iVar16 + 100) + *(int *)(iVar16 + 0x5e) * 2 + -2);
          *piVar1 = -*piVar1;
        }
        while (((*_local_206 != '\0' && (*_local_206 != '*')) &&
               ((*_local_206 < '0' || ('9' < *_local_206))))) {
          uVar19 = (undefined2)((ulong)_local_206 >> 0x10);
          _local_206 = (char *)CONCAT22(uVar19,local_206 + 1);
        }
      }
    }
  }
  uVar28 = param_10 + 1;
  iVar13 = param_11 + (uint)(0xfffe < param_10);
  lVar21 = CONCAT22(iVar13,uVar28);
  if ((iVar13 < param_7) || ((iVar13 <= param_7 && (uVar28 < param_6)))) {
    lVar22 = FUN_1010_09aa(param_12,(char *)s_<_frameset>_1058_3291,
                           (char *)s_Sound_Files____wav__1058_1053 + 5,(char *)s_<frameset_1058_329d
                           ,(char *)s_Sound_Files____wav__1058_1053 + 5,param_6,param_7,param_8,
                           param_9,uVar28,iVar13);
    local_216 = (uint)lVar22;
    local_214 = (int)((ulong)lVar22 >> 0x10);
    if ((*(int *)(iVar16 + 0x5c) < 2) && (*(int *)(iVar16 + 0x5e) < 2)) {
      while( true ) {
        param_11 = (int)((ulong)lVar21 >> 0x10);
        param_10 = (uint)lVar21;
        if (lVar22 <= lVar21) break;
        uVar28 = FUN_1040_2cb8(s_frameset_1058_32a7);
        pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
        pcVar29 = (char *)s_frameset_1058_32b0;
        lVar25 = FUN_1040_5224(param_10,param_11,0xc,0);
        iVar13 = *(int *)((int)(undefined4 *)param_12 + 0x82);
        iVar11 = FUN_1028_04a0(*(int *)((int)lVar25 + param_8) + 1 +
                               *(int *)((undefined4 *)param_12 + 0x20),iVar13,
                               (char *)CONCAT22(pcVar30,pcVar29),uVar28);
        if (iVar11 == 0) {
          uVar28 = FUN_1040_2cb8(s_frame_1058_32b9);
          pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
          pcVar29 = (char *)s_frame_1058_32bf;
          lVar25 = FUN_1040_5224(param_10,param_11,0xc,0);
          iVar13 = *(int *)((int)(undefined4 *)param_12 + 0x82);
          iVar11 = FUN_1028_04a0(*(int *)((int)lVar25 + param_8) + 1 +
                                 *(int *)((undefined4 *)param_12 + 0x20),iVar13,
                                 (char *)CONCAT22(pcVar30,pcVar29),uVar28);
          if (iVar11 != 0) {
            puVar14 = (undefined2 *)FUN_1040_2bb2(0xf2);
            if (iVar13 == 0 && puVar14 == (undefined2 *)0x0) goto LAB_1010_ac11;
            puVar26 = FUN_1010_b446((undefined2 *)CONCAT22(iVar13,puVar14));
            goto LAB_1010_ac14;
          }
          lVar21 = lVar21 + 1;
        }
        else {
          puVar14 = (undefined2 *)FUN_1040_2bb2(0xc6);
          if (iVar13 == 0 && puVar14 == (undefined2 *)0x0) {
LAB_1010_ac11:
            puVar26 = (undefined2 *)0x0;
          }
          else {
            puVar26 = FUN_1010_a53e((undefined2 *)CONCAT22(iVar13,puVar14));
          }
LAB_1010_ac14:
          puVar4 = *(undefined2 **)*(undefined4 *)(iVar16 + 0x68);
          *puVar4 = (undefined2 *)puVar26;
          ((undefined2 *)puVar4)[1] = (int)((ulong)puVar26 >> 0x10);
          puVar24 = *(undefined4 **)*(undefined4 *)(iVar16 + 0x68);
          puVar26 = (undefined2 *)((int)*(undefined4 *)*puVar24 + 0x70);
          lVar21 = (*(code *)*puVar26)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                       *(undefined2 *)puVar24,
                                       *(undefined2 *)((int)(undefined4 *)puVar24 + 2),param_2,
                                       param_3,param_4,param_5,lVar22,param_8,param_9,lVar21,
                                       param_12);
        }
      }
    }
    else {
      if (param_5 == 0 && param_4 == 0) {
        uVar23 = *param_12;
        puVar26 = (undefined2 *)((int)uVar23 + 0x38);
        (*(code *)*puVar26)((char *)s_Text_Files____txt__1058_1008 + 8,param_12);
        puVar26 = (undefined2 *)((int)uVar23 + 0x3c);
        uVar23 = (*(code *)*puVar26)();
        puVar24 = FUN_1028_9d66((int)uVar23,(int)((ulong)uVar23 >> 0x10));
        uVar19 = (undefined2)((ulong)puVar24 >> 0x10);
        puVar5 = (undefined4 *)puVar24;
        SHOWWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0);
        *(int *)((int)puVar5 + 0x5e) = iVar16;
        *(undefined2 *)(puVar5 + 0x18) = uVar18;
        FUN_1030_a81e((undefined4 *)(iVar16 + 0x6c),uVar18,0xe900,0,0x5000,
                      *(undefined2 *)(iVar16 + 0x5e),*(undefined2 *)(iVar16 + 0x5c),puVar5,uVar19);
      }
      else {
        uVar19 = *(undefined2 *)(iVar16 + 0x5c);
        uVar20 = *(undefined2 *)(iVar16 + 0x5e);
        uVar28 = 0x5000;
        uVar27 = 0;
        iVar13 = FUN_1030_ac6c(param_4,param_5,param_2,param_3);
        FUN_1030_a81e((undefined4 *)(iVar16 + 0x6c),uVar18,iVar13,uVar27,uVar28,uVar20,uVar19,
                      param_4,param_5);
        uVar19 = (undefined2)((ulong)*(undefined4 *)(iVar16 + 4) >> 0x10);
        iVar13 = (int)*(undefined4 *)(iVar16 + 4);
        if (*(int *)(iVar13 + 0x1a8) != 0 || *(int *)(iVar13 + 0x1a6) != 0) {
          uVar20 = (undefined2)((ulong)*(undefined4 *)(iVar13 + 0x1a6) >> 0x10);
          iVar13 = (int)*(undefined4 *)(iVar13 + 0x1a6);
          *(int *)(iVar13 + 0xee) = iVar16;
          *(undefined2 *)(iVar13 + 0xf0) = uVar18;
        }
      }
      local_208 = 0;
      while ((local_208 < *(int *)(iVar16 + 0x5c) && (lVar21 < lVar22))) {
        local_20a = 0;
        while( true ) {
          param_11 = (int)((ulong)lVar21 >> 0x10);
          param_10 = (uint)lVar21;
          if ((*(int *)(iVar16 + 0x5e) <= local_20a) || (lVar22 <= lVar21)) break;
          uVar28 = FUN_1040_2cb8(s_frameset_1058_32c5);
          pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
          pcVar29 = (char *)s_frameset_1058_32ce;
          lVar25 = FUN_1040_5224(param_10,param_11,0xc,0);
          iVar13 = *(int *)((int)(undefined4 *)param_12 + 0x82);
          iVar11 = FUN_1028_04a0(*(int *)((int)lVar25 + param_8) + 1 +
                                 *(int *)((undefined4 *)param_12 + 0x20),iVar13,
                                 (char *)CONCAT22(pcVar30,pcVar29),uVar28);
          if (iVar11 == 0) {
            uVar28 = FUN_1040_2cb8(s_frame_1058_32d7);
            pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
            pcVar29 = (char *)s_frame_1058_32dd;
            lVar25 = FUN_1040_5224(param_10,param_11,0xc,0);
            iVar13 = *(int *)((int)(undefined4 *)param_12 + 0x82);
            iVar11 = FUN_1028_04a0(*(int *)((int)lVar25 + param_8) + 1 +
                                   *(int *)((undefined4 *)param_12 + 0x20),iVar13,
                                   (char *)CONCAT22(pcVar30,pcVar29),uVar28);
            if (iVar11 != 0) {
              puVar14 = (undefined2 *)FUN_1040_2bb2(0xf2);
              if (iVar13 == 0 && puVar14 == (undefined2 *)0x0) goto LAB_1010_aef8;
              puVar26 = FUN_1010_b446((undefined2 *)CONCAT22(iVar13,puVar14));
              goto LAB_1010_aefb;
            }
            local_20a = local_20a + -1;
            lVar21 = lVar21 + 1;
          }
          else {
            puVar14 = (undefined2 *)FUN_1040_2bb2(0xc6);
            if (iVar13 == 0 && puVar14 == (undefined2 *)0x0) {
LAB_1010_aef8:
              puVar26 = (undefined2 *)0x0;
            }
            else {
              puVar26 = FUN_1010_a53e((undefined2 *)CONCAT22(iVar13,puVar14));
            }
LAB_1010_aefb:
            uVar23 = *(undefined4 *)((int)*(undefined4 *)(iVar16 + 0x68) + local_208 * 4);
            uVar19 = (undefined2)((ulong)uVar23 >> 0x10);
            iVar13 = (int)uVar23;
            *(undefined2 *)(iVar13 + local_20a * 4) = (undefined2 *)puVar26;
            *(undefined2 *)(iVar13 + local_20a * 4 + 2) = (int)((ulong)puVar26 >> 0x10);
            uVar23 = *(undefined4 *)((int)*(undefined4 *)(iVar16 + 0x68) + local_208 * 4);
            uVar19 = (undefined2)((ulong)uVar23 >> 0x10);
            iVar13 = (int)uVar23;
            iVar11 = local_20a * 4;
            puVar26 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar13 + iVar11) + 0x70);
            lVar21 = (*(code *)*puVar26)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                         *(undefined2 *)(iVar13 + iVar11),
                                         *(undefined2 *)(iVar13 + iVar11 + 2),local_20a,local_208,
                                         iVar16 + 0x6c,uVar18,lVar22,param_8,param_9,lVar21,param_12
                                        );
          }
          local_20a = local_20a + 1;
        }
        local_208 = local_208 + 1;
      }
    }
    if (lVar22 < CONCAT22(param_7,param_6)) {
      uVar28 = FUN_1040_2cb8(s_<_frameset>_1058_32e3);
      pcVar30 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      pcVar29 = (char *)s_<_frameset>_1058_32ef;
      lVar21 = FUN_1040_5224(local_216,local_214,0xc,0);
      iVar13 = FUN_1028_04a0(*(int *)((int)lVar21 + param_8) +
                             *(int *)((undefined4 *)param_12 + 0x20),
                             *(int *)((int)(undefined4 *)param_12 + 0x82),
                             (char *)CONCAT22(pcVar30,pcVar29),uVar28);
      if (iVar13 != 0) {
        lVar22 = lVar22 + 1;
      }
    }
  }
  else {
    lVar22 = -1;
  }
  return lVar22;
}


