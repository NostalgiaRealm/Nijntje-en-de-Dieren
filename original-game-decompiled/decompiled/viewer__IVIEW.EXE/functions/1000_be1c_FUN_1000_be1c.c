
/* ==== FUN_1000_be1c @ 1000:be1c ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_be1c(undefined4 param_1, uint param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1000:be1c-1000:c2a1
 */

undefined4 * __stdcall16far
FUN_1000_be1c(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  char *unaff_CS;
  undefined2 unaff_SS;
  bool bVar16;
  undefined4 local_67e;
  int local_678;
  uint local_676;
  int local_674;
  uint local_672;
  int local_670;
  int local_66a;
  int local_668;
  undefined2 uStack_666;
  int local_664;
  int iStack_662;
  undefined4 local_660;
  int local_65c;
  undefined8 local_65a;
  double adStack_652 [199];
  double local_1a;
  double local_12;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  iVar10 = (int)param_1;
  local_6 = CONCAT22(*(undefined2 *)(iVar10 + 0x1e),*(undefined2 *)(iVar10 + 0x1c));
  local_1a = (double)param_6;
  local_12 = (double)param_5;
  local_65c = 0;
  do {
    iVar11 = local_65c * 0x10;
    *(undefined2 *)(&local_65a + local_65c * 2) = DAT_1058_6f8c;
    *(undefined2 *)((int)&local_65a + iVar11 + 2) = DAT_1058_6f8e;
    *(undefined2 *)((int)&local_65a + iVar11 + 4) = DAT_1058_6f90;
    *(undefined2 *)((int)&local_65a + iVar11 + 6) = DAT_1058_6f92;
    local_65c = local_65c + 1;
  } while (local_65c < 100);
  local_66a = 0;
  local_8 = 0;
  local_a = 0;
  do {
    uVar13 = (undefined2)((ulong)local_6 >> 0x10);
    uVar3 = *(undefined4 *)((int)local_6 + 0x70);
    uVar14 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar11 = (int)uVar3;
    if ((*(int *)(iVar11 + 6) < local_8) ||
       ((*(int *)(iVar11 + 6) <= local_8 && (*(uint *)(iVar11 + 4) <= local_a)))) {
      puVar9 = (undefined4 *)0x0;
      uVar14 = 0;
LAB_1000_c29c:
      return (undefined4 *)CONCAT22(uVar14,puVar9);
    }
    iVar12 = local_a * 4;
    uVar15 = (undefined2)((ulong)*(undefined4 *)(iVar11 + 0xc) >> 0x10);
    iVar11 = (int)*(undefined4 *)(iVar11 + 0xc);
    puVar9 = (undefined4 *)*(int *)(iVar11 + iVar12);
    uVar14 = *(undefined2 *)(iVar11 + iVar12 + 2);
    local_660 = (undefined4 *)CONCAT22(uVar14,puVar9);
    uVar3 = *(undefined4 *)((int)local_6 + 0x70);
    uVar3 = *(undefined4 *)((int)uVar3 + 0xc);
    uVar3 = *(undefined4 *)((int)uVar3 + iVar12);
    uVar13 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar11 = (int)uVar3;
    puVar2 = (undefined2 *)((int)*local_660 + 0x24);
    iVar11 = (*(code *)*puVar2)(unaff_CS,puVar9,uVar14,param_2 - *(uint *)(iVar11 + 0x14),
                                (param_3 - *(int *)(iVar11 + 0x16)) -
                                (uint)(param_2 < *(uint *)(iVar11 + 0x14)),
                                param_4 - *(int *)(iVar11 + 0x12),param_5,param_6,iVar10);
    if (iVar11 != 0) {
      if (*(int *)(puVar9 + 0x1a) == 0) goto LAB_1000_c29c;
      local_670 = 0;
      local_672 = 0;
      while( true ) {
        uVar3 = *(undefined4 *)((int)local_6 + 0x78);
        uVar13 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar11 = (int)uVar3;
        if ((*(int *)(iVar11 + 6) < local_670) ||
           ((*(int *)(iVar11 + 6) <= local_670 && (*(uint *)(iVar11 + 4) <= local_672)))) break;
        uVar15 = (undefined2)((ulong)*(undefined4 *)(iVar11 + 0xc) >> 0x10);
        iVar12 = (int)*(undefined4 *)(iVar11 + 0xc);
        iVar11 = *(int *)(iVar12 + local_672 * 4);
        uVar13 = *(undefined2 *)(iVar12 + local_672 * 4 + 2);
        _local_668 = CONCAT22(uVar13,iVar11);
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        iVar11 = FUN_1040_2c8e((byte *)CONCAT22(*(undefined2 *)(iVar11 + 0x56),
                                                (byte *)*(undefined2 *)(iVar11 + 0x54)),
                               (char *)CONCAT22(*(undefined2 *)(puVar9 + 0x1b),
                                                (char *)(*(int *)((int)puVar9 + 0x6a) + 1)));
        if (iVar11 == 0) break;
        bVar16 = 0xfffe < local_672;
        local_672 = local_672 + 1;
        local_670 = local_670 + (uint)bVar16;
      }
      uVar3 = *(undefined4 *)((int)local_6 + 0x78);
      uVar13 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar12 = (int)uVar3;
      iVar11 = *(int *)(iVar12 + 6);
      if ((local_670 <= iVar11) && ((local_670 < iVar11 || (local_672 < *(uint *)(iVar12 + 4))))) {
        local_674 = 0;
        local_676 = 0;
        while( true ) {
          uVar3 = *(undefined4 *)((int)_local_668 + 0x58);
          uVar13 = (undefined2)((ulong)uVar3 >> 0x10);
          iVar12 = (int)uVar3;
          iVar11 = local_674;
          if ((*(int *)(iVar12 + 6) < local_674) ||
             ((*(int *)(iVar12 + 6) <= local_674 && (*(uint *)(iVar12 + 4) <= local_676)))) break;
          uVar15 = (undefined2)((ulong)*(undefined4 *)(iVar12 + 0xc) >> 0x10);
          iVar11 = (int)*(undefined4 *)(iVar12 + 0xc);
          iVar12 = *(int *)(iVar11 + local_676 * 4);
          iVar1 = *(int *)(iVar11 + local_676 * 4 + 2);
          _local_664 = CONCAT22(iVar1,iVar12);
          iVar11 = iVar1;
          for (local_678 = 0; local_678 < *(int *)(iVar12 + 0x1e6); local_678 = local_678 + 1) {
            iVar11 = local_678 * 4 + iVar12;
            (&local_65a)[local_678 * 2] =
                 (double)((*(int *)(iVar11 + 0x56) + *(int *)(puVar9 + 3) +
                          *(int *)((int)puVar9 + 0x12)) - param_4);
            uVar7 = *(uint *)(iVar11 + 0x58);
            uVar5 = uVar7 + *(uint *)((int)puVar9 + 0xe);
            uVar6 = uVar5 + *(uint *)(puVar9 + 5);
            iVar11 = ((((int)uVar7 >> 0xf) + *(int *)(puVar9 + 4) +
                       (uint)CARRY2(uVar7,*(uint *)((int)puVar9 + 0xe)) +
                       *(int *)((int)puVar9 + 0x16) + (uint)CARRY2(uVar5,*(uint *)(puVar9 + 5))) -
                     param_3) - (uint)(uVar6 < param_2);
            local_67e = CONCAT22(iVar11,uVar6 - param_2);
            adStack_652[local_678 * 2] = (double)local_67e;
          }
          if (*(int *)(iVar12 + 0x54) == 1) {
            local_66a = FUN_1028_00ee((double *)CONCAT22(unaff_SS,&local_1a),
                                      (double *)CONCAT22(unaff_SS,&local_65a));
LAB_1000_bfa1:
            pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021;
joined_r0x1000c039:
            unaff_CS = pcVar4 + 7;
            if (local_66a != 0) break;
          }
          else {
            if (*(int *)(iVar12 + 0x54) == 0) {
              local_66a = FUN_1028_007a((double *)CONCAT22(unaff_SS,&local_1a),
                                        (double *)CONCAT22(unaff_SS,&local_65a));
              goto LAB_1000_bfa1;
            }
            if (*(int *)(iVar12 + 0x54) == 2) {
              pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021;
              local_66a = FUN_1028_0170((double *)CONCAT22(unaff_SS,&local_1a),
                                        (undefined8 *)CONCAT22(unaff_SS,&local_65a));
              goto joined_r0x1000c039;
            }
          }
          bVar16 = 0xfffe < local_676;
          local_676 = local_676 + 1;
          local_674 = local_674 + (uint)bVar16;
        }
        if (local_66a != 0) {
          uVar13 = (undefined2)((ulong)_local_664 >> 0x10);
          iVar10 = (int)_local_664;
          if (*(int *)(iVar10 + 0x1ea) == 0 && *(int *)(iVar10 + 0x1e8) == 0) {
            if (*(int *)((int)puVar9 + 0x8a) != 0 || *(int *)(puVar9 + 0x22) != 0) {
              FUN_1040_2858(CONCAT22(*(undefined2 *)((int)puVar9 + 0x8a),
                                     *(undefined2 *)(puVar9 + 0x22)));
              *(undefined2 *)((int)puVar9 + 0x8a) = 0;
              *(undefined2 *)(puVar9 + 0x22) = 0;
            }
          }
          else {
            if (*(int *)((int)puVar9 + 0x8a) == 0 && *(int *)(puVar9 + 0x22) == 0) {
              uVar7 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar10 + 0x1ea),
                                                     (char *)*(undefined2 *)(iVar10 + 0x1e8)));
              puVar8 = FUN_1040_2879(uVar7 + 1);
            }
            else {
              uVar7 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar10 + 0x1ea),
                                                     (char *)*(undefined2 *)(iVar10 + 0x1e8)));
              puVar8 = FUN_1040_95e8(*(uint **)(puVar9 + 0x22),*(int *)((int)puVar9 + 0x8a),
                                     uVar7 + 1);
            }
            *(uint **)(puVar9 + 0x22) = puVar8;
            *(int *)((int)puVar9 + 0x8a) = iVar11;
            FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)puVar9 + 0x8a),
                                           *(char **)(puVar9 + 0x22)),
                          (char *)CONCAT22(*(undefined2 *)(iVar10 + 0x1ea),
                                           (char *)*(undefined2 *)(iVar10 + 0x1e8)));
          }
          if (*(int *)(iVar10 + 0x1ee) == 0 && *(int *)(iVar10 + 0x1ec) == 0) {
            if (*(int *)((int)puVar9 + 0x86) != 0 || *(int *)(puVar9 + 0x21) != 0) {
              FUN_1040_2858(CONCAT22(*(undefined2 *)((int)puVar9 + 0x86),
                                     *(undefined2 *)(puVar9 + 0x21)));
              *(undefined2 *)((int)puVar9 + 0x86) = 0;
              *(undefined2 *)(puVar9 + 0x21) = 0;
            }
          }
          else {
            if (*(int *)((int)puVar9 + 0x86) == 0 && *(int *)(puVar9 + 0x21) == 0) {
              uVar7 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar10 + 0x1ee),
                                                     (char *)*(undefined2 *)(iVar10 + 0x1ec)));
              puVar8 = FUN_1040_2879(uVar7 + 1);
            }
            else {
              uVar7 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar10 + 0x1ee),
                                                     (char *)*(undefined2 *)(iVar10 + 0x1ec)));
              puVar8 = FUN_1040_95e8(*(uint **)(puVar9 + 0x21),*(int *)((int)puVar9 + 0x86),
                                     uVar7 + 1);
            }
            *(uint **)(puVar9 + 0x21) = puVar8;
            *(int *)((int)puVar9 + 0x86) = iVar11;
            FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)puVar9 + 0x86),
                                           *(char **)(puVar9 + 0x21)),
                          (char *)CONCAT22(*(undefined2 *)(iVar10 + 0x1ee),
                                           (char *)*(undefined2 *)(iVar10 + 0x1ec)));
          }
          goto LAB_1000_c29c;
        }
      }
    }
    bVar16 = 0xfffe < local_a;
    local_a = local_a + 1;
    local_8 = local_8 + (uint)bVar16;
  } while( true );
}


