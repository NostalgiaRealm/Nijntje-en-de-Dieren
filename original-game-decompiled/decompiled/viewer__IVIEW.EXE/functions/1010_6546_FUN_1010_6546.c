
/* ==== FUN_1010_6546 @ 1010:6546 ==== 
 * signature: undefined __stdcall16far FUN_1010_6546(undefined4 * param_1, int * param_2, int param_3, int * param_4, undefined4 param_5, undefined4 param_6)
 * body: 1010:6546-1010:7623
 */

/* WARNING: Removing unreachable block (ram,0x101073fc) */
/* WARNING: Removing unreachable block (ram,0x10106fdd) */
/* WARNING: Removing unreachable block (ram,0x10107499) */
/* WARNING: Removing unreachable block (ram,0x101070e1) */

void __stdcall16far
FUN_1010_6546(undefined4 *param_1,int *param_2,int param_3,int *param_4,undefined4 param_5,
             undefined4 param_6)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 unaff_CS;
  char *pcVar14;
  undefined2 unaff_SS;
  bool bVar15;
  bool bVar16;
  undefined4 uVar17;
  long lVar18;
  uint *puVar19;
  undefined2 uVar20;
  uint local_46a;
  int local_468;
  uint local_43e;
  int local_43c;
  uint local_43a;
  int local_438;
  uint local_436;
  int local_434;
  undefined2 local_432 [512];
  undefined4 local_32;
  undefined4 local_2e;
  uint local_2a;
  int local_28;
  uint local_26;
  int local_24;
  undefined2 local_22 [16];
  
  FUN_1010_5254(param_1);
  if ((*(int *)((int)(undefined4 *)param_1 + 0x56) != 0 ||
       *(int *)((undefined4 *)param_1 + 0x15) != 0) &&
     (*(int *)((int)(undefined4 *)param_1 + 0x5a) != 0 ||
      *(int *)((undefined4 *)param_1 + 0x16) != 0)) {
    iVar7 = (int)param_6;
    uVar11 = (undefined2)((ulong)param_6 >> 0x10);
    if ((*(int *)((int)(undefined4 *)param_1 + 0x66) == 0 &&
         *(int *)((undefined4 *)param_1 + 0x19) == 0) || (*(int *)(iVar7 + 0x336) == 0)) {
      uVar12 = (undefined2)((ulong)param_5 >> 0x10);
      iVar8 = (int)param_5;
      uVar13 = *(undefined2 *)(iVar8 + 6);
      pcVar14 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      GETTEXTMETRICS(unaff_CS,local_22,unaff_SS);
      *(undefined2 *)((undefined4 *)param_1 + 0x17) = local_22[0];
      local_2a = *(uint *)((undefined4 *)param_1 + 0x16);
      iVar9 = *(int *)((int)(undefined4 *)param_1 + 0x5a);
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x66) = 0;
      *(undefined2 *)((undefined4 *)param_1 + 0x19) = 0;
      local_28 = iVar9;
      if ((*(int *)((int)(undefined4 *)param_1 + 0x62) < 1) &&
         ((*(int *)((int)(undefined4 *)param_1 + 0x62) < 0 ||
          (*(int *)((undefined4 *)param_1 + 0x18) == 0)))) {
        pcVar14 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        puVar4 = FUN_1040_2879(0xe);
        *(uint **)((undefined4 *)param_1 + 0x1a) = puVar4;
        *(int *)((int)(undefined4 *)param_1 + 0x6a) = iVar9;
        *(undefined2 *)((undefined4 *)param_1 + 0x18) = 1;
        *(undefined2 *)((int)(undefined4 *)param_1 + 0x62) = 0;
      }
      if ((((*(int *)(iVar7 + 0x336) == 0) && (*(int *)(iVar7 + 0x262) == 0)) &&
          ((*(int *)((int)(undefined4 *)param_1 + 0x5e) != 0 || (*(int *)(iVar7 + 0x276) != 0)))) &&
         (*(char *)((undefined4 *)param_1)[0x15] == ' ')) {
        uVar13 = (undefined2)((ulong)((undefined4 *)param_1)[0x1a] >> 0x10);
        iVar9 = (int)((undefined4 *)param_1)[0x1a];
        *(undefined2 *)(iVar9 + 10) = 1;
        *(undefined2 *)(iVar9 + 0xc) = 0;
      }
      else if ((*(int *)(iVar7 + 0x262) == 0) && (*(int *)(iVar7 + 0x336) == 0)) {
        uVar13 = (undefined2)((ulong)((undefined4 *)param_1)[0x1a] >> 0x10);
        iVar9 = (int)((undefined4 *)param_1)[0x1a];
        *(undefined2 *)(iVar9 + 0xc) = 0;
        *(undefined2 *)(iVar9 + 10) = 0;
      }
      else {
        for (local_43e = 0;
            (iVar9 = (int)local_43e >> 0xf, iVar9 <= local_28 &&
            (((iVar9 < local_28 || (local_43e < local_2a)) &&
             (*(char *)(local_43e + *(int *)((undefined4 *)param_1 + 0x15)) == '\n'))));
            local_43e = local_43e + 1) {
          puVar3 = (undefined2 *)((int)*param_1 + 0x14);
          (*(code *)*puVar3)(pcVar14,param_1,param_2,param_4,param_5,param_6,uVar13);
        }
        uVar13 = (undefined2)((ulong)((undefined4 *)param_1)[0x1a] >> 0x10);
        iVar10 = (int)((undefined4 *)param_1)[0x1a];
        *(uint *)(iVar10 + 10) = local_43e;
        *(int *)(iVar10 + 0xc) = iVar9;
      }
      uVar13 = (undefined2)((ulong)((undefined4 *)param_1)[0x1a] >> 0x10);
      iVar9 = (int)((undefined4 *)param_1)[0x1a];
      local_26 = *(uint *)(iVar9 + 10);
      local_24 = *(int *)(iVar9 + 0xc);
      uVar17 = CONCAT22(local_2e._2_2_,(int)local_2e);
LAB_1010_67b0:
      do {
        if ((local_28 < local_24) || ((local_28 <= local_24 && (local_2a <= local_26))))
        goto LAB_1010_7614;
        if (*(int *)(iVar7 + 0x336) == 0) {
          uVar5 = local_2a - local_26;
          if ((-1 < (int)((local_28 - local_24) - (uint)(local_2a < local_26))) &&
             ((local_28 - local_24 != (uint)(local_2a < local_26) || (0x300 < uVar5)))) {
            uVar5 = 0x300;
          }
          local_2e = uVar17;
          uVar17 = GETTABBEDTEXTEXTENT(pcVar14,0x30a4,(char *)s_Sound_Files____wav__1058_1053 + 5,
                                       0xc,uVar5,local_26 + *(int *)((undefined4 *)param_1 + 0x15),
                                       *(undefined2 *)((int)(undefined4 *)param_1 + 0x56));
          pcVar14 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        }
        local_2e._0_2_ = (int)uVar17;
        if ((*(int *)(iVar7 + 0x336) == 0) &&
           (((int)local_2e <= *param_4 - *(int *)(iVar7 + 0x26a) || (*(int *)(iVar7 + 0x264) != 0)))
           ) {
          bVar16 = false;
          if (*(int *)(iVar7 + 0x264) == 0) {
            local_46a = local_26;
            local_468 = local_24;
            while( true ) {
              if ((local_28 < local_468) || ((local_28 <= local_468 && (local_2a <= local_46a))))
              goto LAB_1010_6941;
              if (*(char *)(local_46a + *(int *)((undefined4 *)param_1 + 0x15)) == '\n') break;
              bVar15 = 0xfffe < local_46a;
              local_46a = local_46a + 1;
              local_468 = local_468 + (uint)bVar15;
            }
            bVar16 = true;
          }
          else if ((*param_4 - *(int *)(iVar7 + 0x26a) < (int)local_2e) &&
                  (*(int *)(iVar7 + 0x266) != 0)) {
            local_2e = uVar17;
            if (param_3 != 0) {
              puVar3 = (undefined2 *)((int)*param_1 + 0x30);
              (*(code *)*puVar3)(pcVar14,param_1,param_5);
              pcVar14 = (char *)0x1000;
              FUN_1000_a35c();
            }
            iVar9 = *(int *)(iVar7 + 0x26a);
            if (iVar9 < *param_2) {
              iVar9 = *param_2;
            }
            *param_2 = iVar9;
            puVar3 = (undefined2 *)((int)*param_1 + 0x14);
            (*(code *)*puVar3)(pcVar14,param_1,param_2,param_4,param_5,param_6);
            uVar17 = local_2e;
          }
LAB_1010_6941:
          if (!bVar16) {
            iVar9 = (*(int *)(iVar7 + 0x270) - *(int *)(iVar7 + 0x274)) - DAT_1058_542e;
            if (iVar9 < *(int *)((undefined4 *)param_1 + 0x17)) {
              iVar9 = *(int *)((undefined4 *)param_1 + 0x17);
            }
            *(int *)(iVar7 + 0x270) = iVar9 + *(int *)(iVar7 + 0x274) + DAT_1058_542e;
            local_2e = uVar17;
            lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                                   *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
            *(undefined2 *)((int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a)) =
                 *(undefined2 *)(iVar7 + 0x26a);
            lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                                   *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
            uVar13 = *(undefined2 *)(iVar7 + 0x26e);
            iVar9 = (int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a);
            uVar12 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a);
            *(undefined2 *)(iVar9 + 2) = *(undefined2 *)(iVar7 + 0x26c);
            *(undefined2 *)(iVar9 + 4) = uVar13;
            lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                                   *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
            *(undefined2 *)((int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a) + 6) =
                 (int)local_2e;
            lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                                   *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
            *(undefined2 *)((int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a) + 8) =
                 *(undefined2 *)(iVar7 + 0x270);
            puVar19 = (uint *)((undefined4 *)param_1 + 0x19);
            uVar5 = *puVar19;
            *puVar19 = *puVar19 + 1;
            *(int *)((int)(undefined4 *)param_1 + 0x66) =
                 *(int *)((int)(undefined4 *)param_1 + 0x66) + (uint)(0xfffe < uVar5);
            *(int *)(iVar7 + 0x26a) = *(int *)(iVar7 + 0x26a) + (int)local_2e;
            if ((0 < (int)local_2e) && (*(int *)(iVar7 + 0x276) != 0)) {
              if ((local_2a - local_26 != 1) ||
                 ((local_28 - local_24 != (uint)(local_2a < local_26) ||
                  (*(char *)(local_26 + *(int *)((undefined4 *)param_1 + 0x15)) != ' ')))) {
                *(undefined2 *)(iVar7 + 0x276) = 0;
              }
            }
            iVar9 = *(int *)(iVar7 + 0x26a);
            if (iVar9 < *param_2) {
              iVar9 = *param_2;
            }
            *param_2 = iVar9;
LAB_1010_7614:
            *(undefined2 *)(iVar7 + 0x266) = 0;
            return;
          }
        }
        local_43e = local_26;
        local_43c = local_24;
        local_43a = local_26;
        local_438 = local_24;
        while( true ) {
          if ((local_28 < local_43c) || ((local_28 <= local_43c && (local_2a <= local_43e))))
          goto LAB_1010_67b0;
          if (*(int *)(iVar7 + 0x336) == 0) break;
LAB_1010_6b56:
          if (*(char *)(local_43e + *(int *)((undefined4 *)param_1 + 0x15)) == '\n')
          goto LAB_1010_6b98;
          if ((local_2a - local_43e == 1) && (local_28 - local_43c == (uint)(local_2a < local_43e)))
          goto LAB_1010_6b98;
LAB_1010_7607:
          bVar16 = 0xfffe < local_43e;
          local_43e = local_43e + 1;
          local_43c = local_43c + (uint)bVar16;
        }
        if ((*(char *)(local_43e + *(int *)((undefined4 *)param_1 + 0x15)) != ' ') &&
           (*(char *)(local_43e + *(int *)((undefined4 *)param_1 + 0x15)) != '\t'))
        goto LAB_1010_6b56;
LAB_1010_6b98:
        uVar5 = (local_43e - local_26) + 1;
        iVar9 = ((local_43c - local_24) - (uint)(local_43e < local_26)) +
                (uint)(0xfffe < local_43e - local_26);
        if ((-1 < iVar9) && ((0 < iVar9 || (0x300 < uVar5)))) {
          uVar5 = 0x300;
        }
        local_2e = uVar17;
        FUN_1040_4b04((undefined2 *)CONCAT22(unaff_SS,local_432),
                      (undefined2 *)
                      CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x56),
                               (undefined2 *)(local_26 + *(int *)((undefined4 *)param_1 + 0x15))),
                      uVar5);
        *(undefined1 *)((int)local_432 + uVar5) = 0;
        uVar13 = *(undefined2 *)(iVar8 + 6);
        pcVar14 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        uVar17 = GETTABBEDTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                     0x30a4,(char *)s_Sound_Files____wav__1058_1053 + 5,0xc,uVar5,
                                     local_432,unaff_SS);
        local_32 = uVar17;
        if (*(int *)(iVar7 + 0x336) != 0) {
LAB_1010_71a1:
          if (*(char *)(local_43e + *(int *)((undefined4 *)param_1 + 0x15)) != '\n') {
            local_43a = local_43e + 1;
            local_438 = local_43c + (uint)(0xfffe < local_43e);
            uVar17 = local_2e;
            goto LAB_1010_7607;
          }
          lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                                 *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
          *(undefined2 *)((int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a)) =
               *(undefined2 *)(iVar7 + 0x26a);
          lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                                 *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
          uVar13 = *(undefined2 *)(iVar7 + 0x26e);
          iVar9 = (int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a);
          uVar6 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a);
          *(undefined2 *)(iVar9 + 2) = *(undefined2 *)(iVar7 + 0x26c);
          *(undefined2 *)(iVar9 + 4) = uVar13;
          uVar13 = GETTABBEDTEXTEXTENT();
          lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                                 *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
          *(undefined2 *)((int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a) + 6) = uVar13;
          lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                                 *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
          *(undefined2 *)((int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a) + 8) =
               *(undefined2 *)(iVar7 + 0x270);
          puVar19 = (uint *)((undefined4 *)param_1 + 0x19);
          uVar5 = *puVar19;
          *puVar19 = *puVar19 + 1;
          *(int *)((int)(undefined4 *)param_1 + 0x66) =
               *(int *)((int)(undefined4 *)param_1 + 0x66) + (uint)(0xfffe < uVar5);
          uVar13 = *(undefined2 *)(iVar8 + 6);
          pcVar14 = (char *)s_Show_Status_Bar_1058_1326 + 2;
          iVar9 = GETTABBEDTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                      0x30a4,(char *)s_Sound_Files____wav__1058_1053 + 5,0xc,
                                      local_43e - local_26,
                                      local_26 + *(int *)((undefined4 *)param_1 + 0x15),
                                      *(undefined2 *)((int)(undefined4 *)param_1 + 0x56));
          *(int *)(iVar7 + 0x26a) = *(int *)(iVar7 + 0x26a) + iVar9;
          iVar9 = *(int *)(iVar7 + 0x26a);
          if (iVar9 < *param_2) {
            iVar9 = *param_2;
          }
          *param_2 = iVar9;
          if (param_3 != 0) {
            pcVar14 = (char *)0x1000;
            FUN_1000_a35c();
          }
          puVar3 = (undefined2 *)((int)*param_1 + 0x14);
          (*(code *)*puVar3)(pcVar14,param_1,param_2,param_4,param_5,param_6,uVar13);
          local_26 = local_43e + 1;
          local_24 = local_43c + (uint)(0xfffe < local_43e);
          iVar9 = *(int *)((int)(undefined4 *)param_1 + 0x66);
          if ((*(int *)((int)(undefined4 *)param_1 + 0x62) <= iVar9) &&
             ((*(int *)((int)(undefined4 *)param_1 + 0x62) < iVar9 ||
              (*(uint *)((undefined4 *)param_1 + 0x18) <= *(uint *)((undefined4 *)param_1 + 0x19))))
             ) {
            lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),iVar9,0xe,0);
            if (lVar18 < 32000) {
              lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                                     *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
              if (((int)((ulong)lVar18 >> 0x10) != 0 && -1 < lVar18) ||
                 ((-1 < lVar18 && (31999 < (uint)lVar18)))) {
LAB_1010_7515:
                lVar18 = (long)(*(int *)((undefined4 *)param_1 + 0x19) + 1) * 0xe;
                uVar13 = (undefined2)((ulong)lVar18 >> 0x10);
                pcVar14 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
                puVar4 = FUN_1040_95e8(*(uint **)((undefined4 *)param_1 + 0x1a),
                                       *(int *)((int)(undefined4 *)param_1 + 0x6a),(uint)lVar18);
                puVar19 = (uint *)CONCAT22(uVar13,puVar4);
                goto LAB_1010_7532;
              }
              lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19) + 1,
                                     *(int *)((int)(undefined4 *)param_1 + 0x66) +
                                     (uint)(0xfffe < *(uint *)((undefined4 *)param_1 + 0x19)),0xe,0)
              ;
              if (lVar18 < 32000) goto LAB_1010_7515;
              puVar2 = *(undefined2 **)((undefined4 *)param_1 + 0x1a);
              uVar13 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a);
              uVar20 = 2;
              lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19) + 1,
                                     *(int *)((int)(undefined4 *)param_1 + 0x66) +
                                     (uint)(0xfffe < *(uint *)((undefined4 *)param_1 + 0x19)),0xe,0)
              ;
              uVar6 = GLOBALALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,lVar18)
              ;
              uVar17 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6,uVar20);
              *(int *)((undefined4 *)param_1 + 0x1a) = (int)uVar17;
              *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a) = (int)((ulong)uVar17 >> 0x10);
              FUN_1040_4b04((undefined2 *)
                            CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x6a),
                                     *(undefined2 **)((undefined4 *)param_1 + 0x1a)),
                            (undefined2 *)CONCAT22(uVar13,puVar2),
                            *(int *)((undefined4 *)param_1 + 0x19) * 0xe);
              pcVar14 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
              FUN_1040_2858((undefined2 *)CONCAT22(uVar13,puVar2));
            }
            else {
              uVar13 = GLOBALHANDLE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                    *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a));
              GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar13);
              uVar13 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,
                                    *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a));
              lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19) + 1,
                                     *(int *)((int)(undefined4 *)param_1 + 0x66) +
                                     (uint)(0xfffe < *(uint *)((undefined4 *)param_1 + 0x19)),0xe,0)
              ;
              uVar6 = GLOBALREALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,2,
                                    lVar18);
              pcVar14 = (char *)s_Show_Status_Bar_1058_1326 + 2;
              puVar19 = (uint *)GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6,uVar13);
LAB_1010_7532:
              *(uint **)((undefined4 *)param_1 + 0x1a) = (uint *)puVar19;
              *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a) = (int)((ulong)puVar19 >> 0x10);
            }
            uVar5 = *(uint *)((undefined4 *)param_1 + 0x19);
            iVar9 = *(int *)((int)(undefined4 *)param_1 + 0x66);
            *(uint *)((undefined4 *)param_1 + 0x18) = uVar5 + 1;
            *(int *)((int)(undefined4 *)param_1 + 0x62) = iVar9 + (uint)(0xfffe < uVar5);
          }
          for (; *(char *)(local_26 + *(int *)((undefined4 *)param_1 + 0x15)) == '\n';
              local_26 = local_26 + 1) {
            puVar3 = (undefined2 *)((int)*param_1 + 0x14);
            (*(code *)*puVar3)(pcVar14,param_1,param_2,param_4,param_5,param_6);
            local_24 = local_24 + (uint)(0xfffe < local_26);
          }
          goto LAB_1010_75b5;
        }
        if ((int)uVar17 <= *param_4 - *(int *)(iVar7 + 0x26a)) {
          if (((local_2a - local_43e != 1) || (local_28 - local_43c != (uint)(local_2a < local_43e))
              ) || (*(char *)(local_43e + *(int *)((undefined4 *)param_1 + 0x15)) == '\n'))
          goto LAB_1010_71a1;
        }
        if (((local_43a != local_26) || (local_438 != local_24)) || (*(int *)(iVar7 + 0x336) != 0))
        goto LAB_1010_6dad;
        if (*(int *)(iVar7 + 0x268) == *(int *)(iVar7 + 0x26a)) {
          local_438 = local_24 + (uint)(0xfffe < local_26);
          uVar5 = local_26;
          goto LAB_1010_6cc8;
        }
        if (param_3 != 0) {
          puVar3 = (undefined2 *)((int)*param_1 + 0x30);
          (*(code *)*puVar3)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_5,uVar13);
          pcVar14 = (char *)0x1000;
          FUN_1000_a35c();
        }
        iVar9 = *(int *)(iVar7 + 0x26a);
        if (iVar9 < *param_2) {
          iVar9 = *param_2;
        }
        *param_2 = iVar9;
        puVar3 = (undefined2 *)((int)*param_1 + 0x14);
        (*(code *)*puVar3)(pcVar14,param_1,param_2,param_4,param_5,param_6);
        uVar17 = local_2e;
      } while( true );
    }
    local_434 = 0;
    for (local_436 = 0;
        (local_434 <= *(int *)((int)(undefined4 *)param_1 + 0x66) &&
        ((local_434 < *(int *)((int)(undefined4 *)param_1 + 0x66) ||
         (local_436 < *(uint *)((undefined4 *)param_1 + 0x19))))); local_436 = local_436 + 1) {
      lVar18 = FUN_1040_5224(local_436,local_434,0xe,0);
      iVar9 = *(int *)((int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a) + 6);
      if (iVar9 < *param_2) {
        iVar9 = *param_2;
      }
      *param_2 = iVar9;
      local_434 = local_434 + (uint)(0xfffe < local_436);
    }
    lVar18 = FUN_1040_5224(*(int *)((undefined4 *)param_1 + 0x19) - 1,
                           *(int *)((int)(undefined4 *)param_1 + 0x66) -
                           (uint)(*(int *)((undefined4 *)param_1 + 0x19) == 0),0xe,0);
    iVar8 = (int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a);
    uVar13 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a);
    uVar5 = *(uint *)(iVar8 + 8);
    uVar1 = *(uint *)(iVar8 + 2);
    iVar9 = *(int *)(iVar8 + 4);
    *(int *)(iVar7 + 0x26c) = uVar5 + *(uint *)(iVar8 + 2);
    *(int *)(iVar7 + 0x26e) = ((int)uVar5 >> 0xf) + iVar9 + (uint)CARRY2(uVar5,uVar1);
  }
  return;
LAB_1010_6cc8:
  local_43a = uVar5 + 1;
  if ((local_43c < local_438) || ((local_43c <= local_438 && (local_43e < local_43a))))
  goto LAB_1010_6dad;
  if (*(char *)(local_43a + *(int *)((undefined4 *)param_1 + 0x15)) < '\0') {
    bVar16 = 0xfffe < local_43a;
    local_43a = uVar5 + 2;
    local_438 = local_438 + (uint)bVar16;
  }
  uVar5 = local_43a - local_26;
  if ((-1 < (int)((local_438 - local_24) - (uint)(local_43a < local_26))) &&
     ((local_438 - local_24 != (uint)(local_43a < local_26) || (0x300 < uVar5)))) {
    uVar5 = 0x300;
  }
  local_32 = uVar17;
  FUN_1040_4b04((undefined2 *)CONCAT22(unaff_SS,local_432),
                (undefined2 *)
                CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x56),
                         (undefined2 *)(local_26 + *(int *)((undefined4 *)param_1 + 0x15))),uVar5);
  *(undefined1 *)((int)local_432 + uVar5) = 0;
  uVar17 = GETTABBEDTEXTEXTENT();
  if (*param_4 - *(int *)(iVar7 + 0x26a) < (int)uVar17) goto LAB_1010_6dad;
  local_438 = local_438 + (uint)(0xfffe < local_43a);
  uVar5 = local_43a;
  goto LAB_1010_6cc8;
LAB_1010_6dad:
  local_32 = uVar17;
  lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                         *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
  *(undefined2 *)((int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a)) =
       *(undefined2 *)(iVar7 + 0x26a);
  lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                         *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
  uVar13 = *(undefined2 *)(iVar7 + 0x26e);
  iVar9 = (int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a);
  uVar6 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a);
  *(undefined2 *)(iVar9 + 2) = *(undefined2 *)(iVar7 + 0x26c);
  *(undefined2 *)(iVar9 + 4) = uVar13;
  uVar13 = GETTABBEDTEXTEXTENT();
  lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                         *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
  *(undefined2 *)((int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a) + 6) = uVar13;
  lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                         *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
  *(undefined2 *)((int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a) + 8) =
       *(undefined2 *)(iVar7 + 0x270);
  puVar19 = (uint *)((undefined4 *)param_1 + 0x19);
  uVar5 = *puVar19;
  *puVar19 = *puVar19 + 1;
  *(int *)((int)(undefined4 *)param_1 + 0x66) =
       *(int *)((int)(undefined4 *)param_1 + 0x66) + (uint)(0xfffe < uVar5);
  uVar13 = *(undefined2 *)(iVar8 + 6);
  pcVar14 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  iVar9 = GETTABBEDTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,0x30a4,
                              (char *)s_Sound_Files____wav__1058_1053 + 5,0xc,local_43a - local_26,
                              local_26 + *(int *)((undefined4 *)param_1 + 0x15),
                              *(undefined2 *)((int)(undefined4 *)param_1 + 0x56));
  *(int *)(iVar7 + 0x26a) = *(int *)(iVar7 + 0x26a) + iVar9;
  iVar9 = *(int *)(iVar7 + 0x26a);
  if (iVar9 < *param_2) {
    iVar9 = *param_2;
  }
  *param_2 = iVar9;
  if (param_3 != 0) {
    pcVar14 = (char *)0x1000;
    FUN_1000_a35c();
  }
  puVar3 = (undefined2 *)((int)*param_1 + 0x14);
  (*(code *)*puVar3)(pcVar14,param_1,param_2,param_4,param_5,param_6,uVar13);
  local_26 = local_43a;
  local_24 = local_438;
  iVar9 = *(int *)((int)(undefined4 *)param_1 + 0x66);
  if ((iVar9 < *(int *)((int)(undefined4 *)param_1 + 0x62)) ||
     ((iVar9 <= *(int *)((int)(undefined4 *)param_1 + 0x62) &&
      (*(uint *)((undefined4 *)param_1 + 0x19) < *(uint *)((undefined4 *)param_1 + 0x18)))))
  goto LAB_1010_75b5;
  lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),iVar9,0xe,0);
  if (lVar18 < 32000) {
    lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                           *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
    if (((int)((ulong)lVar18 >> 0x10) != 0 && -1 < lVar18) ||
       ((-1 < lVar18 && (31999 < (uint)lVar18)))) {
LAB_1010_715d:
      lVar18 = (long)(*(int *)((undefined4 *)param_1 + 0x19) + 1) * 0xe;
      uVar13 = (undefined2)((ulong)lVar18 >> 0x10);
      puVar4 = FUN_1040_95e8(*(uint **)((undefined4 *)param_1 + 0x1a),
                             *(int *)((int)(undefined4 *)param_1 + 0x6a),(uint)lVar18);
      puVar19 = (uint *)CONCAT22(uVar13,puVar4);
      goto LAB_1010_717a;
    }
    lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19) + 1,
                           *(int *)((int)(undefined4 *)param_1 + 0x66) +
                           (uint)(0xfffe < *(uint *)((undefined4 *)param_1 + 0x19)),0xe,0);
    if (lVar18 < 32000) goto LAB_1010_715d;
    puVar2 = *(undefined2 **)((undefined4 *)param_1 + 0x1a);
    uVar13 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a);
    uVar20 = 2;
    lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19) + 1,
                           *(int *)((int)(undefined4 *)param_1 + 0x66) +
                           (uint)(0xfffe < *(uint *)((undefined4 *)param_1 + 0x19)),0xe,0);
    uVar6 = GLOBALALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,lVar18);
    uVar17 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6,uVar20);
    *(int *)((undefined4 *)param_1 + 0x1a) = (int)uVar17;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a) = (int)((ulong)uVar17 >> 0x10);
    FUN_1040_4b04((undefined2 *)
                  CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x6a),
                           *(undefined2 **)((undefined4 *)param_1 + 0x1a)),
                  (undefined2 *)CONCAT22(uVar13,puVar2),*(int *)((undefined4 *)param_1 + 0x19) * 0xe
                 );
    FUN_1040_2858((undefined2 *)CONCAT22(uVar13,puVar2));
  }
  else {
    uVar13 = GLOBALHANDLE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                          *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a));
    GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar13);
    uVar13 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,
                          *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a));
    lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19) + 1,
                           *(int *)((int)(undefined4 *)param_1 + 0x66) +
                           (uint)(0xfffe < *(uint *)((undefined4 *)param_1 + 0x19)),0xe,0);
    uVar6 = GLOBALREALLOC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,2,lVar18);
    puVar19 = (uint *)GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6,uVar13);
LAB_1010_717a:
    *(uint **)((undefined4 *)param_1 + 0x1a) = (uint *)puVar19;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a) = (int)((ulong)puVar19 >> 0x10);
  }
  uVar5 = *(uint *)((undefined4 *)param_1 + 0x19);
  iVar9 = *(int *)((int)(undefined4 *)param_1 + 0x66);
  *(uint *)((undefined4 *)param_1 + 0x18) = uVar5 + 1;
  *(int *)((int)(undefined4 *)param_1 + 0x62) = iVar9 + (uint)(0xfffe < uVar5);
LAB_1010_75b5:
  pcVar14 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  lVar18 = FUN_1040_5224(*(uint *)((undefined4 *)param_1 + 0x19),
                         *(int *)((int)(undefined4 *)param_1 + 0x66),0xe,0);
  iVar9 = (int)lVar18 + *(int *)((undefined4 *)param_1 + 0x1a);
  uVar13 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x6a);
  *(uint *)(iVar9 + 10) = local_26;
  *(int *)(iVar9 + 0xc) = local_24;
  uVar17 = local_2e;
  goto LAB_1010_67b0;
}


