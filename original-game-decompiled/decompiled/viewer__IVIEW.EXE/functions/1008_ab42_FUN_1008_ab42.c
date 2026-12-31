
/* ==== FUN_1008_ab42 @ 1008:ab42 ==== 
 * signature: undefined __stdcall16far FUN_1008_ab42(undefined4 * param_1)
 * body: 1008:ab42-1008:b26d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_ab42(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined2 uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  char *pcVar21;
  undefined4 uVar22;
  long lVar23;
  undefined2 *puVar24;
  undefined4 *puVar25;
  undefined2 uVar26;
  undefined4 local_38;
  uint local_34;
  uint local_32;
  undefined4 local_30;
  uint local_2c;
  uint local_2a;
  uint local_28;
  uint local_26;
  uint local_24;
  undefined2 local_14;
  
  uVar19 = (undefined2)((ulong)param_1 >> 0x10);
  puVar15 = (undefined4 *)param_1;
  piVar3 = (int *)puVar15[1];
  iVar1 = *piVar3;
  iVar2 = ((int *)piVar3)[1];
  if (iVar2 != 0 || iVar1 != 0) {
    uVar8 = *(undefined2 *)((int)puVar15[1] + 4);
    DELETEOBJECT();
    puVar24 = (undefined2 *)((int)*param_1 + 0x10);
    iVar4 = (*(code *)*puVar24)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,uVar8);
    if (iVar4 != 0) {
      if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
        uVar22 = 0;
      }
      else {
        uVar22 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                           ((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_6802,DAT_1058_6804);
      }
      local_14 = (undefined2)((ulong)uVar22 >> 0x10);
      lVar23 = FUN_1000_4a4c((int)uVar22,local_14);
      iVar14 = (int)((ulong)lVar23 >> 0x10);
      iVar4 = (int)lVar23;
      if ((lVar23 == 0) || (*(int *)(iVar4 + 0x44) == 0)) {
        uVar26 = 0x42;
        uVar22 = *param_1;
        puVar24 = (undefined2 *)((int)uVar22 + 0x10);
        puVar25 = param_1;
        iVar7 = (*(code *)*puVar24)();
        uVar8 = GLOBALALLOC(0x1000,(iVar7 + 2) * 4,0);
        pcVar21 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        puVar24 = (undefined2 *)
                  GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar8,puVar25,uVar26);
        uVar8 = (undefined2)((ulong)puVar24 >> 0x10);
        puVar9 = (undefined2 *)puVar24;
        if (puVar24 != (undefined2 *)0x0) {
          *puVar24 = 0x300;
          puVar24 = (undefined2 *)((int)uVar22 + 0x10);
          uVar26 = (*(code *)*puVar24)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1);
          puVar9[1] = uVar26;
          local_2c = 0;
          for (local_34 = 0; puVar24 = (undefined2 *)((int)*param_1 + 0x10),
              uVar12 = (*(code *)*puVar24)(pcVar21,param_1), local_34 < uVar12;
              local_34 = local_34 + 1) {
            for (local_32 = 0; local_32 < local_34; local_32 = local_32 + 1) {
              iVar7 = local_34 * 4 + iVar1;
              iVar17 = local_32 * 4 + iVar1;
              if (((*(char *)(iVar17 + 0x2a) == *(char *)(iVar7 + 0x2a)) &&
                  (*(char *)(iVar17 + 0x29) == *(char *)(iVar7 + 0x29))) &&
                 (*(char *)(iVar17 + 0x28) == *(char *)(iVar7 + 0x28))) break;
            }
            if (local_32 == local_34) {
              for (uVar12 = 0; uVar12 < local_2c; uVar12 = uVar12 + 1) {
                iVar7 = local_34 * 4 + iVar1;
                if (((*(char *)(puVar9 + uVar12 * 2 + 2) == *(char *)(iVar7 + 0x2a)) &&
                    (*(char *)((int)puVar9 + uVar12 * 4 + 5) == *(char *)(iVar7 + 0x29))) &&
                   (*(char *)(puVar9 + uVar12 * 2 + 3) == *(char *)(iVar7 + 0x28))) break;
                puVar24 = (undefined2 *)((int)*param_1 + 0x10);
                uVar10 = (*(code *)*puVar24)(pcVar21,param_1);
                if (0x40 < uVar10) {
                  iVar18 = local_34 * 4 + iVar1;
                  iVar7 = FUN_1040_4d4c((uint)*(byte *)(puVar9 + uVar12 * 2 + 2) -
                                        (uint)*(byte *)(iVar18 + 0x2a));
                  iVar17 = FUN_1040_4d4c((uint)*(byte *)((int)puVar9 + uVar12 * 4 + 5) -
                                         (uint)*(byte *)(iVar18 + 0x29));
                  pcVar21 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
                  iVar11 = FUN_1040_4d4c((uint)*(byte *)(puVar9 + uVar12 * 2 + 3) -
                                         (uint)*(byte *)(iVar18 + 0x28));
                  if (iVar11 + iVar7 + iVar17 < 0x25) {
                    uVar26 = (undefined2)((ulong)puVar15[1] >> 0x10);
                    iVar7 = (int)puVar15[1];
                    if (((*(int *)(iVar7 + 0x10) == 0) ||
                        (CONCAT11(*(undefined1 *)(iVar18 + 0x29),*(undefined1 *)(iVar18 + 0x2a)) !=
                         *(int *)(iVar7 + 0x12))) ||
                       ((uint)*(byte *)(iVar18 + 0x28) != *(uint *)(iVar7 + 0x14))) break;
                  }
                }
              }
              iVar7 = local_34 * 4 + iVar1;
              *(undefined1 *)(puVar9 + local_2c * 2 + 2) = *(undefined1 *)(iVar7 + 0x2a);
              *(undefined1 *)((int)puVar9 + local_2c * 4 + 5) = *(undefined1 *)(iVar7 + 0x29);
              *(undefined1 *)(puVar9 + local_2c * 2 + 3) = *(undefined1 *)(iVar7 + 0x28);
              *(undefined1 *)((int)puVar9 + local_2c * 4 + 7) = 0;
              local_2c = local_2c + 1;
            }
          }
          uVar26 = uVar8;
          uVar13 = CREATEPALETTE(pcVar21,puVar9);
          *(undefined2 *)((int)puVar15[1] + 4) = uVar13;
          if (iVar14 != 0 || iVar4 != 0) {
            *(undefined2 *)(iVar4 + 0x44) = *(undefined2 *)((int)puVar15[1] + 4);
            *(uint *)(iVar4 + 0x46) = local_2c;
          }
          uVar19 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar8,uVar26);
          GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar19);
          uVar19 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar8);
          GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar19);
        }
      }
      else {
        if (*(uint *)(iVar4 + 0x46) < 0x100) {
          puVar24 = (undefined2 *)((int)*param_1 + 0x10);
          uVar22 = (*(code *)*puVar24)(0x1000,param_1);
          uVar13 = (undefined2)((ulong)uVar22 >> 0x10);
          puVar5 = FUN_1040_2879(((int)uVar22 + 1) * 4);
          uVar26 = uVar13;
          puVar6 = FUN_1040_2879((*(int *)(iVar4 + 0x46) + 1) * 4);
          uVar8 = *(undefined2 *)(iVar4 + 0x44);
          pcVar21 = (char *)s_Show_Status_Bar_1058_1326 + 2;
          GETPALETTEENTRIES((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,puVar6,uVar26
                            ,*(undefined2 *)(iVar4 + 0x46),0);
          local_2a = 0;
          for (local_24 = 0; puVar24 = (undefined2 *)((int)*param_1 + 0x10),
              uVar12 = (*(code *)*puVar24)(pcVar21,param_1,uVar8), local_24 < uVar12;
              local_24 = local_24 + 1) {
            for (local_26 = 0; local_26 < local_24; local_26 = local_26 + 1) {
              iVar7 = local_24 * 4 + iVar1;
              iVar17 = local_26 * 4 + iVar1;
              if (((*(char *)(iVar17 + 0x2a) == *(char *)(iVar7 + 0x2a)) &&
                  (*(char *)(iVar17 + 0x29) == *(char *)(iVar7 + 0x29))) &&
                 (*(char *)(iVar17 + 0x28) == *(char *)(iVar7 + 0x28))) break;
            }
            if (local_26 == local_24) {
              for (local_28 = 0; local_28 < *(uint *)(iVar4 + 0x46); local_28 = local_28 + 1) {
                iVar7 = local_24 * 4 + iVar1;
                if (((*(char *)(iVar7 + 0x2a) == (char)puVar6[local_28 * 2]) &&
                    (*(char *)((int)puVar6 + local_28 * 4 + 1) == *(char *)(iVar7 + 0x29))) &&
                   ((char)puVar6[local_28 * 2 + 1] == *(char *)(iVar7 + 0x28))) break;
                puVar24 = (undefined2 *)((int)*param_1 + 0x10);
                uVar12 = (*(code *)*puVar24)(pcVar21);
                if (0x40 < uVar12) {
                  puVar16 = puVar6 + local_28 * 2;
                  iVar18 = local_24 * 4 + iVar1;
                  local_30 = (uint *)CONCAT22(uVar26,puVar16);
                  iVar7 = FUN_1040_4d4c((uint)*(byte *)((int)puVar16 + 1) -
                                        (uint)*(byte *)(iVar18 + 0x29));
                  iVar17 = FUN_1040_4d4c((uint)(byte)puVar16[1] - (uint)*(byte *)(iVar18 + 0x28));
                  pcVar21 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
                  iVar11 = FUN_1040_4d4c((uint)(byte)*local_30 - (uint)*(byte *)(iVar18 + 0x2a));
                  if (iVar11 + iVar7 + iVar17 < 0x25) {
                    uVar20 = (undefined2)((ulong)puVar15[1] >> 0x10);
                    iVar7 = (int)puVar15[1];
                    if (((*(int *)(iVar7 + 0x10) == 0) ||
                        (CONCAT11(*(undefined1 *)(iVar18 + 0x29),*(undefined1 *)(iVar18 + 0x2a)) !=
                         *(int *)(iVar7 + 0x12))) ||
                       ((uint)*(byte *)(iVar18 + 0x28) != *(uint *)(iVar7 + 0x14))) break;
                  }
                }
              }
              if (*(uint *)(iVar4 + 0x46) == local_28) {
                for (local_28 = 0; local_28 < local_2a; local_28 = local_28 + 1) {
                  iVar7 = local_24 * 4 + iVar1;
                  if (((*(char *)(iVar7 + 0x2a) == (char)puVar5[local_28 * 2]) &&
                      (*(char *)((int)puVar5 + local_28 * 4 + 1) == *(char *)(iVar7 + 0x29))) &&
                     ((char)puVar5[local_28 * 2 + 1] == *(char *)(iVar7 + 0x28))) break;
                  puVar24 = (undefined2 *)((int)*param_1 + 0x10);
                  uVar12 = (*(code *)*puVar24)(pcVar21);
                  if (0x40 < uVar12) {
                    puVar16 = puVar5 + local_28 * 2;
                    iVar18 = local_24 * 4 + iVar1;
                    local_38 = (uint *)CONCAT22(uVar13,puVar16);
                    iVar7 = FUN_1040_4d4c((uint)*(byte *)((int)puVar16 + 1) -
                                          (uint)*(byte *)(iVar18 + 0x29));
                    iVar17 = FUN_1040_4d4c((uint)(byte)puVar16[1] - (uint)*(byte *)(iVar18 + 0x28));
                    pcVar21 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
                    iVar11 = FUN_1040_4d4c((uint)(byte)*local_38 - (uint)*(byte *)(iVar18 + 0x2a));
                    if (iVar11 + iVar7 + iVar17 < 0x25) {
                      uVar20 = (undefined2)((ulong)puVar15[1] >> 0x10);
                      iVar7 = (int)puVar15[1];
                      if (((*(int *)(iVar7 + 0x10) == 0) ||
                          (CONCAT11(*(undefined1 *)(iVar18 + 0x29),*(undefined1 *)(iVar18 + 0x2a))
                           != *(int *)(iVar7 + 0x12))) ||
                         ((uint)*(byte *)(iVar18 + 0x28) != *(uint *)(iVar7 + 0x14))) break;
                    }
                  }
                }
                if (local_2a == local_28) {
                  iVar7 = local_24 * 4 + iVar1;
                  *(undefined1 *)(puVar5 + local_2a * 2) = *(undefined1 *)(iVar7 + 0x2a);
                  *(undefined1 *)((int)puVar5 + local_2a * 4 + 1) = *(undefined1 *)(iVar7 + 0x29);
                  *(undefined1 *)(puVar5 + local_2a * 2 + 1) = *(undefined1 *)(iVar7 + 0x28);
                  *(undefined1 *)((int)puVar5 + local_2a * 4 + 3) = 0;
                  local_2a = local_2a + 1;
                }
              }
            }
          }
          FUN_1040_2858((uint *)CONCAT22(uVar26,puVar6));
          uVar12 = 0x100 - *(int *)(iVar4 + 0x46);
          if (local_2a < uVar12) {
            uVar12 = local_2a;
          }
          if (uVar12 != 0) {
            RESIZEPALETTE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                          uVar12 + *(int *)(iVar4 + 0x46));
            SETPALETTEENTRIES((char *)s_Show_Status_Bar_1058_1326 + 2,puVar5,uVar13,uVar12,
                              *(undefined2 *)(iVar4 + 0x46));
          }
          FUN_1040_2858((uint *)CONCAT22(uVar13,puVar5));
          *(int *)(iVar4 + 0x46) = *(int *)(iVar4 + 0x46) + uVar12;
        }
        *(undefined2 *)((int)puVar15[1] + 4) = *(undefined2 *)(iVar4 + 0x44);
      }
    }
  }
  return;
}


