
/* ==== FUN_1000_0d3c @ 1000:0d3c ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_0d3c(undefined2 param_1, undefined2 param_2, char * param_3)
 * body: 1000:0d3c-1000:132a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far FUN_1000_0d3c(undefined2 param_1,undefined2 param_2,char *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  int extraout_DX;
  int extraout_DX_00;
  int iVar8;
  undefined2 uVar9;
  char *unaff_CS;
  uint unaff_SS;
  undefined4 uVar10;
  long lVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  char *pcVar14;
  char *pcVar15;
  uint uVar17;
  char *pcVar16;
  int iVar18;
  int local_134;
  uint local_11e;
  undefined4 local_118;
  undefined2 local_114;
  undefined4 local_112;
  uint *local_10e;
  uint local_10c;
  uint local_10a [128];
  int local_a;
  uint uStack_8;
  undefined4 local_6;
  
  pcVar16 = param_3;
  if (DAT_1058_15f0 == 6) {
LAB_1000_0d82:
    local_6._2_2_ = (int)((ulong)pcVar16 >> 0x10);
    local_6._0_2_ = (char *)pcVar16;
    FUN_1010_452c((char *)local_6,local_6._2_2_,1);
    local_6 = pcVar16;
    local_118._0_2_ = (undefined4 *)0x0;
    DAT_1058_15f0 = 0;
    local_118._2_2_ = 0;
    goto LAB_1000_1326;
  }
  local_6 = param_3;
  if (DAT_1058_15f0 == 0) {
    uVar17 = 4;
    pcVar15 = (char *)s_Sound_Files____wav__1058_1053 + 5;
    pcVar14 = (char *)0x3e2;
    uVar3 = FUN_1040_2cb8(param_3);
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    iVar4 = FUN_1028_04a0((int)((char *)param_3 + (uVar3 - 4)),param_3._2_2_,
                          (char *)CONCAT22(pcVar15,pcVar14),uVar17);
    pcVar16 = local_6;
    if (iVar4 != 0) goto LAB_1000_0d82;
  }
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                       (unaff_CS,DAT_1058_6802,DAT_1058_6804);
  }
  local_11e = (uint)((ulong)uVar10 >> 0x10);
  local_a = (int)uVar10;
  uStack_8 = local_11e;
  iVar4 = FUN_1028_04a0((int)(char *)param_3,param_3._2_2_,s_file_____1058_03e7,8);
  if (iVar4 == 0) {
    if (((*param_3 == '\\') || (*param_3 == '/')) ||
       ((*param_3 != '\0' && (((char *)param_3)[1] == ':')))) {
      uVar3 = FUN_1040_2cb8(param_3);
      puVar5 = FUN_1040_95e8((uint *)*(undefined2 *)(local_a + 0x5e),*(int *)(local_a + 0x60),
                             uVar3 + 9);
      *(undefined2 *)(local_a + 0x5e) = puVar5;
      *(uint *)(local_a + 0x60) = local_11e;
      FUN_1040_2c52((char *)CONCAT22(local_11e,(char *)*(undefined2 *)(local_a + 0x5e)),
                    s_file_____1058_0406);
    }
    else {
      FUN_1040_4ed2(local_10a,unaff_SS,0x100);
      uVar3 = FUN_1040_2cb8(param_3);
      puVar5 = FUN_1040_95e8((uint *)*(undefined2 *)(local_a + 0x5e),*(int *)(local_a + 0x60),
                             uVar3 + 0x109);
      *(undefined2 *)(local_a + 0x5e) = puVar5;
      *(uint *)(local_a + 0x60) = local_11e;
      FUN_1040_2c52((char *)CONCAT22(local_11e,(char *)*(undefined2 *)(local_a + 0x5e)),
                    s_file_____1058_03fb);
      FUN_1040_2bfe((char *)CONCAT22(*(undefined2 *)(local_a + 0x60),
                                     (char *)*(undefined2 *)(local_a + 0x5e)),
                    (char *)CONCAT22(unaff_SS,local_10a));
      FUN_1040_2bfe((char *)CONCAT22(*(undefined2 *)(local_a + 0x60),
                                     (char *)*(undefined2 *)(local_a + 0x5e)),(char *)0x10580404);
    }
    FUN_1040_2bfe((char *)CONCAT22(*(undefined2 *)(local_a + 0x60),
                                   (char *)*(undefined2 *)(local_a + 0x5e)),param_3);
  }
  else {
    if (((((char *)param_3)[8] == '\\') || (((char *)param_3)[8] == '/')) ||
       ((((char *)param_3)[8] != '\0' && (((char *)param_3)[9] == ':')))) {
      uVar3 = FUN_1040_2cb8(param_3);
      puVar5 = FUN_1040_95e8((uint *)*(undefined2 *)(local_a + 0x5e),*(int *)(local_a + 0x60),
                             uVar3 + 1);
      *(undefined2 *)(local_a + 0x5e) = puVar5;
      *(uint *)(local_a + 0x60) = local_11e;
      FUN_1040_2c52((char *)CONCAT22(local_11e,(char *)*(undefined2 *)(local_a + 0x5e)),param_3);
    }
    else {
      FUN_1040_4ed2(local_10a,unaff_SS,0x100);
      uVar3 = FUN_1040_2cb8(param_3);
      puVar5 = FUN_1040_95e8((uint *)*(undefined2 *)(local_a + 0x5e),*(int *)(local_a + 0x60),
                             uVar3 + 0x101);
      *(undefined2 *)(local_a + 0x5e) = puVar5;
      *(uint *)(local_a + 0x60) = local_11e;
      FUN_1040_2c52((char *)CONCAT22(local_11e,(char *)*(undefined2 *)(local_a + 0x5e)),
                    s_file_____1058_03f0);
      FUN_1040_2bfe((char *)CONCAT22(*(undefined2 *)(local_a + 0x60),
                                     (char *)*(undefined2 *)(local_a + 0x5e)),
                    (char *)CONCAT22(unaff_SS,local_10a));
      FUN_1040_2bfe((char *)CONCAT22(*(undefined2 *)(local_a + 0x60),
                                     (char *)*(undefined2 *)(local_a + 0x5e)),(char *)0x105803f9);
      FUN_1040_2bfe((char *)CONCAT22(*(undefined2 *)(local_a + 0x60),
                                     (char *)*(undefined2 *)(local_a + 0x5e)),
                    (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 8));
    }
    uVar3 = FUN_1040_2cb8(param_3);
    local_11e = param_3._2_2_;
    FUN_1040_4a3a((undefined2 *)param_3,(undefined2 *)CONCAT22(param_3._2_2_,(char *)param_3 + 8),
                  uVar3 - 7);
  }
  pcVar16 = param_3;
  uVar3 = FUN_1040_2cb8(param_3);
  local_10e = FUN_1040_2879(uVar3 + 1);
  local_10c = local_11e;
  FUN_1040_2c52((char *)CONCAT22(local_11e,local_10e),pcVar16);
  pcVar14 = FUN_1040_4988(param_3,(char *)0x1058040f);
  local_112 = (char *)CONCAT22(local_11e,pcVar14);
  local_11e = local_11e | (uint)pcVar14;
  if (local_11e != 0) {
    *local_112 = '\0';
  }
  pcVar14 = FUN_1040_4988((char *)CONCAT22(local_10c,local_10e),(char *)0x10580411);
  local_112 = (char *)CONCAT22(local_11e,pcVar14);
  if (local_11e != 0 || pcVar14 != (char *)0x0) {
    *local_112 = '\0';
  }
  lVar11 = FUN_1030_6c1c(local_a,uStack_8,(undefined2 *)CONCAT22(unaff_SS,&local_114));
  iVar4 = (int)((ulong)lVar11 >> 0x10);
  if ((DAT_1058_5c88 == 0) && (lVar11 != 0)) {
    lVar11 = FUN_1030_5906(lVar11);
    uVar9 = (undefined2)((ulong)lVar11 >> 0x10);
    iVar4 = (int)lVar11;
    if ((lVar11 != 0) && (*(int *)(iVar4 + 0x32e) != 0 || *(int *)(iVar4 + 0x32c) != 0)) {
      puVar6 = (undefined4 *)*(int *)(iVar4 + 0x32c);
      uVar9 = *(undefined2 *)(iVar4 + 0x32e);
      puVar2 = *(undefined4 **)(puVar6 + 0xca);
      uVar1 = *(undefined2 *)((int)puVar6 + 0x32a);
      local_118 = (undefined4 *)CONCAT22(uVar1,puVar2);
      iVar4 = FUN_1000_d620((undefined4 *)CONCAT22(uVar9,puVar6),
                            (char *)CONCAT22(local_10c,local_10e),
                            (char *)*(undefined2 *)(local_a + 0x5e),*(undefined2 *)(local_a + 0x60))
      ;
      if (iVar4 != -2) {
        FUN_1000_d8f8((undefined4 *)CONCAT22(uVar9,puVar6),local_10e,local_10c,
                      *(char **)(puVar2 + 0x12),*(int *)((int)puVar2 + 0x4a));
      }
      if (-1 < iVar4) {
        FUN_1000_6c62((undefined4 *)CONCAT22(uVar1,puVar2),*(undefined2 *)(puVar6 + 9),
                      *(undefined2 *)((int)puVar6 + 0x26),(char *)local_10e,local_10c,
                      *(char **)(puVar2 + 0x12),*(undefined2 *)((int)puVar2 + 0x4a));
      }
    }
LAB_1000_130d:
    FUN_1040_2858((uint *)CONCAT22(local_10c,local_10e));
    DAT_1058_5c88 = 0;
  }
  else {
    puVar6 = FUN_1038_8398(CONCAT22(param_2,param_1),(char *)param_3,param_3._2_2_);
    local_118 = (undefined4 *)CONCAT22(iVar4,puVar6);
    if (iVar4 != 0 || puVar6 != (undefined4 *)0x0) {
      puVar12 = (undefined2 *)((int)*local_118 + 0x30);
      (*(code *)*puVar12)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar6,iVar4,
                          *(undefined2 *)(puVar6 + 0x13),*(undefined2 *)((int)puVar6 + 0x4e));
      *(undefined2 *)(puVar6 + 0x49) = 0;
      *(undefined2 *)((int)puVar6 + 0x126) = 0;
      iVar8 = extraout_DX;
      for (local_134 = 0; local_134 < *(int *)((int)puVar6 + 0x11e); local_134 = local_134 + 1) {
        uVar9 = (undefined2)((ulong)*(undefined4 *)((int)puVar6 + 0x11a) >> 0x10);
        iVar8 = (int)*(undefined4 *)((int)puVar6 + 0x11a);
        puVar2 = (undefined4 *)*(int *)(iVar8 + local_134 * 4);
        iVar18 = *(int *)(iVar8 + local_134 * 4 + 2);
        iVar8 = 0;
        if (iVar18 != 0 || puVar2 != (undefined4 *)0x0) {
          puVar12 = (undefined2 *)((int)*puVar2 + 4);
          (*(code *)*puVar12)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,puVar2,
                              iVar18,1);
          iVar8 = extraout_DX_00;
        }
      }
      iVar18 = 0;
      puVar7 = (undefined2 *)FUN_1040_2bb2(0x10);
      if (iVar8 == 0 && puVar7 == (undefined2 *)0x0) {
        puVar12 = (undefined2 *)0x0;
      }
      else {
        puVar12 = FUN_1010_46fa((undefined2 *)CONCAT22(iVar8,puVar7),0,0,(char *)local_10e,local_10c
                                ,*(char **)(puVar6 + 0x12),*(undefined2 *)((int)puVar6 + 0x4a));
      }
      FUN_1028_cafe((int)puVar6 + 0x116,iVar4,(undefined2 *)puVar12,(int)((ulong)puVar12 >> 0x10),
                    iVar18);
      FUN_1000_4920(CONCAT22(uStack_8,local_a),*(undefined2 *)(puVar6 + 0x12),
                    *(undefined2 *)((int)puVar6 + 0x4a));
      if (lVar11 != 0) {
        puVar13 = (undefined4 *)FUN_1030_5906(lVar11);
        if (puVar13 != (undefined4 *)0x0) {
          FUN_1000_d8f8(puVar13,local_10e,local_10c,*(char **)(puVar6 + 0x12),
                        *(int *)((int)puVar6 + 0x4a));
        }
      }
      goto LAB_1000_130d;
    }
    FUN_1040_2858((uint *)CONCAT22(local_10c,local_10e));
  }
LAB_1000_1326:
  return (undefined4 *)CONCAT22(local_118._2_2_,(undefined4 *)local_118);
}


