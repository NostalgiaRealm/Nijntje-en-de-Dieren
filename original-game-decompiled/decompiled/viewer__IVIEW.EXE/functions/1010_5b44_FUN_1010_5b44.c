
/* ==== FUN_1010_5b44 @ 1010:5b44 ==== 
 * signature: undefined __stdcall16far FUN_1010_5b44(undefined4 param_1)
 * body: 1010:5b44-1010:606d
 */

void __stdcall16far FUN_1010_5b44(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int extraout_DX;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  char *pcVar15;
  undefined2 unaff_SS;
  undefined4 *puVar16;
  undefined4 uVar17;
  int local_4a [23];
  undefined4 local_1c;
  undefined4 local_14;
  uint local_10;
  undefined4 *local_e;
  undefined4 local_a;
  long local_6;
  
  FUN_1028_53b8(param_1);
  puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 4) + 0x38);
  local_6 = (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                               *(undefined2 *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 6));
  local_a._0_2_ = (undefined4 *)0x0;
  local_a._2_2_ = 0;
  local_14 = (undefined4 *)CONCAT22(local_14._2_2_,(undefined4 *)local_14);
  do {
    do {
      puVar16 = (undefined4 *)CONCAT22(local_a._2_2_,(undefined4 *)local_a);
      if (local_6 == 0) goto LAB_1010_5bc3;
      puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 4) + 0x3c);
      puVar16 = (undefined4 *)
                (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                   *(undefined2 *)((int)param_1 + 4),
                                   *(undefined2 *)((int)param_1 + 6),&local_6);
      local_14 = puVar16;
    } while (puVar16 == (undefined4 *)0x0);
    iVar6 = FUN_1028_7f10((undefined4 *)puVar16,(int)((ulong)puVar16 >> 0x10),0x18ea,
                          (char *)s_Sound_Files____wav__1058_1053 + 5);
    puVar16 = local_14;
  } while (iVar6 == 0);
LAB_1010_5bc3:
  local_a._2_2_ = (int)((ulong)puVar16 >> 0x10);
  local_a._0_2_ = (undefined4 *)puVar16;
  if (puVar16 != (undefined4 *)0x0) {
    uVar12 = *(undefined2 *)((undefined4 *)local_a + 5);
    local_a = puVar16;
    uVar7 = GETDC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,uVar12);
    local_e = (undefined4 *)FUN_1038_3f74(uVar7);
    iVar6 = (int)((ulong)local_e >> 0x10);
    local_10 = (uint)(*(int *)((int)param_1 + 0x32) != 0 || *(int *)((int)param_1 + 0x30) != 0);
    if ((*(int *)((int)param_1 + 0x36) != 0 || *(int *)((int)param_1 + 0x34) != 0) &&
       ((char *)*(int *)((int)*(undefined4 *)((int)param_1 + 0x34) + 0x10) !=
        (char *)s_align_1058_270b + 4)) {
      local_10 = local_10 + 2;
    }
    puVar16 = local_a;
    if (local_10 != 0) {
      puVar8 = (undefined2 *)FUN_1040_2bb2(6);
      local_1c = (undefined2 *)CONCAT22(iVar6,puVar8);
      if (iVar6 == 0 && puVar8 == (undefined2 *)0x0) {
        puVar3 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x4c);
        ((undefined2 *)puVar3)[1] = 0;
        *puVar3 = 0;
      }
      else {
        *local_1c = 0x9cce;
        puVar8[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        *local_1c = 0xa318;
        puVar8[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        puVar8[2] = 0;
        *local_1c = 0xa340;
        puVar8[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        puVar3 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x4c);
        *puVar3 = puVar8;
        ((undefined2 *)puVar3)[1] = iVar6;
      }
      uVar12 = local_a._2_2_;
      uVar7 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                 (undefined4 *)local_a + 0x18);
      piVar1 = (int *)*(undefined4 *)((int)param_1 + 0x4c);
      FUN_1038_4cb0(*piVar1,((int *)piVar1)[1],uVar7);
      puVar4 = (undefined2 *)*(undefined4 *)((int)param_1 + 0x4c);
      puVar3 = (undefined2 *)((int)*local_e + 0x30);
      (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                         (undefined4 *)local_e,(int)((ulong)local_e >> 0x10),*puVar4,
                         ((undefined2 *)puVar4)[1],uVar12);
      puVar16 = local_a;
      if (local_10 != 2) {
        puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x30) + 0x14);
        (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                           *(undefined2 *)((int)param_1 + 0x30),*(undefined2 *)((int)param_1 + 0x32)
                           ,(undefined4 *)local_a + 0x18,local_a._2_2_,local_a);
        puVar16 = local_a;
      }
      local_a._2_2_ = (int)((ulong)puVar16 >> 0x10);
      local_a._0_2_ = (undefined4 *)puVar16;
      if (1 < (int)local_10) {
        puVar5 = (undefined4 *)CONCAT22(local_a._2_2_,(undefined4 *)local_a + 0x18);
        local_a = puVar16;
        FUN_1028_1984(CONCAT22(*(undefined2 *)((int)param_1 + 0x36),
                               *(undefined2 *)((int)param_1 + 0x34)),puVar5);
        puVar16 = local_a;
      }
      local_a._2_2_ = (int)((ulong)puVar16 >> 0x10);
      iVar11 = local_a._2_2_;
      local_a._0_2_ = (undefined4 *)puVar16;
      puVar9 = (undefined4 *)local_a + 0xc;
      FUN_1038_4d1a((int)puVar9,local_a._2_2_);
      local_a = puVar16;
      uVar12 = local_a._2_2_;
      uVar17 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                  (undefined4 *)local_a + 0x18);
      iVar6 = (int)((ulong)uVar17 >> 0x10);
      FUN_1038_4cb0((int)puVar9,iVar11,(uint)uVar17);
      puVar16 = local_a;
    }
    local_a._2_2_ = (int)((ulong)puVar16 >> 0x10);
    local_a._0_2_ = (undefined4 *)puVar16;
    pcVar15 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    if ((*(int *)((int)param_1 + 0x32) != 0 || *(int *)((int)param_1 + 0x30) != 0) &&
       ((char *)*(int *)((int)*(undefined4 *)((int)param_1 + 0x30) + 0x26) !=
        (char *)s_align_1058_270b + 4)) {
      puVar3 = (undefined2 *)((int)*local_e + 0x30);
      (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                         (undefined4 *)local_e,(int)((ulong)local_e >> 0x10),
                         (undefined4 *)local_a + 0xc,local_a._2_2_,uVar12);
      local_a = puVar16;
      GETTEXTMETRICS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,local_4a,unaff_SS);
      *(int *)((int)*(undefined4 *)((int)param_1 + 0x4c) + 4) = DAT_1058_542e;
      uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x30) >> 0x10);
      iVar11 = (int)*(undefined4 *)((int)param_1 + 0x30);
      pcVar15 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      iVar6 = extraout_DX;
      iVar11 = FUN_1028_6230(*(undefined2 *)(iVar11 + 0x22),*(undefined2 *)(iVar11 + 0x24),
                             *(undefined2 *)(iVar11 + 0x26),local_4a[0],0);
      DAT_1058_542e = iVar11 - local_4a[0];
      puVar16 = local_a;
    }
    local_a._2_2_ = (int)((ulong)puVar16 >> 0x10);
    local_a._0_2_ = (undefined4 *)puVar16;
    if ((*(int *)((int)param_1 + 0x36) != 0 || *(int *)((int)param_1 + 0x34) != 0) &&
       ((char *)*(int *)((int)*(undefined4 *)((int)param_1 + 0x34) + 0x18) !=
        (char *)s_align_1058_270b + 4)) {
      *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x4c) + 0x22) =
           *(undefined2 *)((int)(undefined4 *)local_a + 0x25a);
      *(undefined2 *)((int)(undefined4 *)local_a + 0x25a) =
           *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x34) + 0x18);
    }
    if (*(int *)((int)param_1 + 0x4a) != 0 || *(int *)((int)param_1 + 0x48) != 0) {
      if ((char *)*(int *)((int)*(undefined4 *)((int)param_1 + 0x48) + 8) !=
          (char *)s_align_1058_270b + 4) {
        *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x4c) + 6) =
             *(undefined2 *)((int)(undefined4 *)local_a + 0x23e);
        piVar1 = (int *)((int)(undefined4 *)local_a + 0x24e);
        piVar2 = (int *)((int)(undefined4 *)local_a + 0x24a);
        uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x48) >> 0x10);
        iVar11 = (int)*(undefined4 *)((int)param_1 + 0x48);
        pcVar15 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        local_a = puVar16;
        uVar12 = FUN_1028_6230(*(undefined2 *)(iVar11 + 4),*(undefined2 *)(iVar11 + 6),
                               *(undefined2 *)(iVar11 + 8),*piVar1 - *piVar2,1);
        *(undefined2 *)((int)(undefined4 *)local_a + 0x23e) = uVar12;
        puVar16 = local_a;
      }
      local_a._2_2_ = (int)((ulong)puVar16 >> 0x10);
      local_a._0_2_ = (undefined4 *)puVar16;
      if ((char *)*(int *)((int)*(undefined4 *)((int)param_1 + 0x48) + 0x14) !=
          (char *)s_align_1058_270b + 4) {
        *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x4c) + 8) =
             *(undefined2 *)((undefined4 *)local_a + 0x90);
        piVar1 = (int *)((undefined4 *)local_a + 0x94);
        piVar2 = (int *)((undefined4 *)local_a + 0x93);
        uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x48) >> 0x10);
        iVar11 = (int)*(undefined4 *)((int)param_1 + 0x48);
        pcVar15 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        local_a = puVar16;
        uVar12 = FUN_1028_6230(*(undefined2 *)(iVar11 + 0x10),*(undefined2 *)(iVar11 + 0x12),
                               *(undefined2 *)(iVar11 + 0x14),*piVar1 - *piVar2,0);
        *(undefined2 *)((undefined4 *)local_a + 0x90) = uVar12;
        puVar16 = local_a;
      }
    }
    if (*(int *)((int)param_1 + 0x3a) != 0 || *(int *)((int)param_1 + 0x38) != 0) {
      uVar12 = *(undefined2 *)((int)param_1 + 0x56);
      uVar13 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x4c) >> 0x10);
      iVar6 = (int)*(undefined4 *)((int)param_1 + 0x4c);
      *(undefined2 *)(iVar6 + 0xe) = *(undefined2 *)((int)param_1 + 0x54);
      *(undefined2 *)(iVar6 + 0x10) = uVar12;
      uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x38) >> 0x10);
      iVar11 = (int)*(undefined4 *)((int)param_1 + 0x38);
      iVar6 = *(int *)(iVar11 + 6);
      *(undefined2 *)((int)param_1 + 0x54) = *(undefined2 *)(iVar11 + 4);
      *(int *)((int)param_1 + 0x56) = iVar6;
    }
    if (*(int *)((int)param_1 + 0x3e) != 0 || *(int *)((int)param_1 + 0x3c) != 0) {
      uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x3c) >> 0x10);
      iVar11 = (int)*(undefined4 *)((int)param_1 + 0x3c);
      if ((*(int *)(iVar11 + 4) != 0) || (*(int *)(iVar11 + 6) != 0x100)) {
        uVar12 = *(undefined2 *)((int)param_1 + 0x66);
        uVar13 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x4c) >> 0x10);
        iVar6 = (int)*(undefined4 *)((int)param_1 + 0x4c);
        *(undefined2 *)(iVar6 + 0x12) = *(undefined2 *)((int)param_1 + 100);
        *(undefined2 *)(iVar6 + 0x14) = uVar12;
        uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x3c) >> 0x10);
        iVar11 = (int)*(undefined4 *)((int)param_1 + 0x3c);
        iVar6 = *(int *)(iVar11 + 6);
        *(undefined2 *)((int)param_1 + 100) = *(undefined2 *)(iVar11 + 4);
        *(int *)((int)param_1 + 0x66) = iVar6;
      }
      uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x3c) >> 0x10);
      iVar11 = (int)*(undefined4 *)((int)param_1 + 0x3c);
      if (*(int *)(iVar11 + 0x10) != 0 || *(int *)(iVar11 + 0xe) != 0) {
        uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x3c) >> 0x10);
        iVar11 = (int)*(undefined4 *)((int)param_1 + 0x3c);
        local_a = puVar16;
        uVar7 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar11 + 0x10),
                                               (char *)*(undefined2 *)(iVar11 + 0xe)));
        puVar10 = FUN_1040_95e8((uint *)*(undefined2 *)((int)param_1 + 0x68),
                                *(int *)((int)param_1 + 0x6a),uVar7 + 1);
        *(undefined2 *)((int)param_1 + 0x68) = puVar10;
        *(int *)((int)param_1 + 0x6a) = iVar6;
        uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x3c) >> 0x10);
        iVar11 = (int)*(undefined4 *)((int)param_1 + 0x3c);
        FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)param_1 + 0x6a),
                                       (char *)*(undefined2 *)((int)param_1 + 0x68)),
                      (char *)CONCAT22(*(undefined2 *)(iVar11 + 0x10),
                                       (char *)*(undefined2 *)(iVar11 + 0xe)));
        uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x3c) >> 0x10);
        iVar11 = (int)*(undefined4 *)((int)param_1 + 0x3c);
        uVar7 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar11 + 0x14),
                                               (char *)*(undefined2 *)(iVar11 + 0x12)));
        puVar10 = FUN_1040_95e8((uint *)*(undefined2 *)((int)param_1 + 0x6c),
                                *(int *)((int)param_1 + 0x6e),uVar7 + 1);
        *(undefined2 *)((int)param_1 + 0x6c) = puVar10;
        *(int *)((int)param_1 + 0x6e) = iVar6;
        uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x3c) >> 0x10);
        iVar6 = (int)*(undefined4 *)((int)param_1 + 0x3c);
        pcVar15 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)param_1 + 0x6a),
                                       (char *)*(undefined2 *)((int)param_1 + 0x68)),
                      (char *)CONCAT22(*(undefined2 *)(iVar6 + 0x14),
                                       (char *)*(undefined2 *)(iVar6 + 0x12)));
        uVar13 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x3c) >> 0x10);
        iVar6 = (int)*(undefined4 *)((int)param_1 + 0x3c);
        uVar12 = *(undefined2 *)(iVar6 + 0x18);
        *(undefined2 *)((int)param_1 + 0x70) = *(undefined2 *)(iVar6 + 0x16);
        *(undefined2 *)((int)param_1 + 0x72) = uVar12;
        uVar13 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x3c) >> 0x10);
        iVar6 = (int)*(undefined4 *)((int)param_1 + 0x3c);
        uVar12 = *(undefined2 *)(iVar6 + 0x18);
        uVar14 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x4c) >> 0x10);
        iVar11 = (int)*(undefined4 *)((int)param_1 + 0x4c);
        *(undefined2 *)(iVar11 + 0x18) = *(undefined2 *)(iVar6 + 0x16);
        *(undefined2 *)(iVar11 + 0x1a) = uVar12;
        uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0x3c) >> 0x10);
        iVar6 = (int)*(undefined4 *)((int)param_1 + 0x3c);
        *(undefined2 *)(iVar6 + 0x18) = 0;
        *(undefined2 *)(iVar6 + 0x16) = 0;
        puVar16 = local_a;
      }
    }
    local_a = puVar16;
    RELEASEDC(pcVar15,*(undefined2 *)((undefined4 *)local_e + 1));
  }
  return;
}


