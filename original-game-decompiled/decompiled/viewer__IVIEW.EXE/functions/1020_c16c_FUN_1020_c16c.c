
/* ==== FUN_1020_c16c @ 1020:c16c ==== 
 * signature: int * __stdcall16far FUN_1020_c16c(undefined4 param_1, int * param_2)
 * body: 1020:c16c-1020:c934
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __stdcall16far FUN_1020_c16c(undefined4 param_1,int *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  bool bVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined2 unaff_CS;
  char *pcVar12;
  int unaff_SS;
  int *piVar13;
  undefined4 uVar14;
  char local_b2 [128];
  int local_32;
  undefined2 local_30;
  undefined4 local_2e;
  undefined2 local_2a;
  int *local_28;
  char *local_26;
  undefined2 local_24;
  undefined4 local_22;
  undefined4 local_1e;
  int local_1a;
  undefined4 local_18;
  int local_10;
  int iStack_e;
  int local_a;
  undefined2 local_8;
  int *local_6;
  undefined2 uStack_4;
  
  FUN_1020_b554();
  if (DAT_1058_7478 == 0 && DAT_1058_7476 == 0) {
    uVar4 = GETDLGITEM(unaff_CS,0x3f2);
    local_18 = FUN_1028_8f48(uVar4);
    ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0);
    uVar4 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x3f1);
    local_1e = (int *)FUN_1028_8f48(uVar4);
    pcVar12 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,1,0x401);
    *(undefined2 *)((int)param_1 + 0x44) = 1;
  }
  else {
    pcVar12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
    FUN_1030_a45e((int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x44)),0x3f2,param_2);
  }
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    piVar13 = (int *)0x0;
  }
  else {
    _local_10 = CONCAT22(DAT_1058_6802[1],*_DAT_1058_6802);
    puVar2 = (undefined2 *)(*_DAT_1058_6802 + 0x6c);
    local_1e._0_2_ = DAT_1058_6802;
    local_1e._2_2_ = DAT_1058_6804;
    piVar13 = (int *)(*(code *)*puVar2)(pcVar12,DAT_1058_6802,DAT_1058_6804);
  }
  local_22._2_2_ = (undefined2)((ulong)piVar13 >> 0x10);
  local_22._0_2_ = (int *)piVar13;
  uStack_4 = local_22._2_2_;
  piVar7 = (int *)local_22;
  if ((*param_2 != 0) && (DAT_1058_422a != 0)) {
    iVar10 = DAT_1058_7478;
    local_6 = (int *)local_22;
    local_22 = piVar13;
    if (DAT_1058_7478 == 0 && DAT_1058_7476 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      DAT_1058_4224 = 1;
      puVar5 = (undefined2 *)((int)param_1 + 0x78);
      puVar11 = (undefined2 *)(DAT_1058_7476 + 0x92);
      for (iVar8 = 0x19; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar1 = puVar11;
        puVar11 = puVar11 + 1;
        puVar2 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = *puVar2;
      }
      puVar5 = (undefined2 *)((int)param_1 + 0x46);
      puVar11 = (undefined2 *)(DAT_1058_7476 + 0x60);
      for (iVar8 = 0x19; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar1 = puVar11;
        puVar11 = puVar11 + 1;
        puVar2 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = *puVar2;
      }
      local_1a = -*(int *)(DAT_1058_7476 + 0x60);
      uVar6 = FUN_1040_6878();
      *(undefined2 *)((int)_DAT_1058_7476 + 0x60) = uVar6;
      local_1e._0_2_ = (int *)0x0;
      while( true ) {
        uVar6 = (undefined2)((ulong)_DAT_1058_7476 >> 0x10);
        iVar10 = (int)_DAT_1058_7476;
        if (*(int *)(iVar10 + 0x60) <= (int)((undefined2 *)&DAT_1058_4216)[(int)(int *)local_1e])
        break;
        local_1e._0_2_ = (int *)((int)(int *)local_1e + 1);
      }
      FUN_1040_4b04((undefined2 *)CONCAT22(uVar6,(undefined2 *)(iVar10 + 0xc4)),
                    (undefined2 *)CONCAT22(uVar6,(undefined2 *)(iVar10 + 0x60)),0x32);
      iVar10 = (int)(int *)local_1e + 3;
      if (6 < iVar10) {
        iVar10 = 6;
      }
      *(undefined2 *)((int)_DAT_1058_7476 + 0xc4) = ((undefined2 *)&DAT_1058_4216)[iVar10];
      *(undefined2 *)((int)_DAT_1058_7476 + 0xcc) = 700;
      FUN_1040_4b04((undefined2 *)CONCAT22(DAT_1058_7478,(undefined2 *)(DAT_1058_7476 + 0xf6)),
                    (undefined2 *)CONCAT22(DAT_1058_7478,(undefined2 *)(DAT_1058_7476 + 0x60)),0x32)
      ;
      piVar7 = (int *)local_1e + 1;
      if (6 < (int)piVar7) {
        piVar7 = (int *)0x6;
      }
      *(undefined2 *)((int)_DAT_1058_7476 + 0xf6) = ((undefined2 *)&DAT_1058_4216)[(int)piVar7];
      *(undefined2 *)((int)_DAT_1058_7476 + 0xfe) = 700;
      FUN_1040_4b04((undefined2 *)CONCAT22(DAT_1058_7478,(undefined2 *)(DAT_1058_7476 + 0x128)),
                    (undefined2 *)CONCAT22(DAT_1058_7478,(undefined2 *)(DAT_1058_7476 + 0x60)),0x32)
      ;
      iVar10 = (int)(int *)local_1e + 1;
      if (6 < iVar10) {
        iVar10 = 6;
      }
      *(undefined2 *)((int)_DAT_1058_7476 + 0x128) = ((undefined2 *)&DAT_1058_4216)[iVar10];
      *(undefined2 *)((int)_DAT_1058_7476 + 0x130) = 700;
      FUN_1040_4b04((undefined2 *)CONCAT22(DAT_1058_7478,(undefined2 *)(DAT_1058_7476 + 0x15a)),
                    (undefined2 *)CONCAT22(DAT_1058_7478,(undefined2 *)(DAT_1058_7476 + 0x60)),0x32)
      ;
      *(undefined2 *)((int)_DAT_1058_7476 + 0x162) = 700;
      FUN_1040_4b04((undefined2 *)CONCAT22(DAT_1058_7478,(undefined2 *)(DAT_1058_7476 + 0x18c)),
                    (undefined2 *)CONCAT22(DAT_1058_7478,(undefined2 *)(DAT_1058_7476 + 0x60)),0x32)
      ;
      iVar10 = (int)(int *)local_1e + -1;
      if (iVar10 < 0) {
        iVar10 = 0;
      }
      *(undefined2 *)((int)_DAT_1058_7476 + 0x18c) = ((undefined2 *)&DAT_1058_4216)[iVar10];
      *(undefined2 *)((int)_DAT_1058_7476 + 0x194) = 700;
      FUN_1040_4b04((undefined2 *)CONCAT22(DAT_1058_7478,(undefined2 *)(DAT_1058_7476 + 0x1be)),
                    (undefined2 *)CONCAT22(DAT_1058_7478,(undefined2 *)(DAT_1058_7476 + 0x60)),0x32)
      ;
      piVar7 = (int *)local_1e + -1;
      if ((int)piVar7 < 0) {
        piVar7 = (int *)0x0;
      }
      *(undefined2 *)((int)_DAT_1058_7476 + 0x1be) = ((undefined2 *)&DAT_1058_4216)[(int)piVar7];
      *(undefined2 *)((int)_DAT_1058_7476 + 0x1c6) = 700;
      iVar10 = FUN_1040_6878();
      *(int *)((int)_DAT_1058_7476 + 0x60) = -iVar10;
      iVar10 = FUN_1040_6878();
      *(int *)((int)_DAT_1058_7476 + 0xc4) = -iVar10;
      iVar10 = FUN_1040_6878();
      *(int *)((int)_DAT_1058_7476 + 0xf6) = -iVar10;
      iVar10 = FUN_1040_6878();
      *(int *)((int)_DAT_1058_7476 + 0x128) = -iVar10;
      iVar10 = FUN_1040_6878();
      *(int *)((int)_DAT_1058_7476 + 0x15a) = -iVar10;
      iVar10 = FUN_1040_6878();
      *(int *)((int)_DAT_1058_7476 + 0x18c) = -iVar10;
      iVar10 = FUN_1040_6878();
      *(int *)((int)_DAT_1058_7476 + 0x1be) = -iVar10;
      local_24 = 0;
      local_28 = (int *)0xa340;
      local_26 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      local_2a = 0;
      local_2e = &UNK_1040_a340;
      local_8 = DAT_1058_7478;
      local_a = DAT_1058_7476 + 0x60;
      uVar4 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_a)
      ;
      bVar3 = FUN_1038_4cb0((int)&local_28,unaff_SS,uVar4);
      if (CONCAT11(extraout_AH,bVar3) != 0) {
        local_30 = DAT_1058_7478;
        local_32 = DAT_1058_7476 + 0x92;
        uVar4 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                   local_32);
        bVar3 = FUN_1038_4cb0((int)&local_2e,unaff_SS,uVar4);
        if (CONCAT11(extraout_AH_00,bVar3) != 0) {
          FUN_1038_4d1a(DAT_1058_7476 + 0x30,DAT_1058_7478);
          FUN_1038_4d1a(DAT_1058_7476 + 0x36,DAT_1058_7478);
          FUN_1038_4d1a(DAT_1058_7476 + 0x3c,DAT_1058_7478);
          FUN_1038_4d1a(DAT_1058_7476 + 0x42,DAT_1058_7478);
          FUN_1038_4d1a(DAT_1058_7476 + 0x48,DAT_1058_7478);
          FUN_1038_4d1a(DAT_1058_7476 + 0x4e,DAT_1058_7478);
          FUN_1038_4d1a(DAT_1058_7476 + 0x54,DAT_1058_7478);
          FUN_1038_4d1a(DAT_1058_7476 + 0x5a,DAT_1058_7478);
          local_8 = DAT_1058_7478;
          local_a = DAT_1058_7476 + 0x60;
          uVar4 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                     local_a);
          FUN_1038_4cb0(DAT_1058_7476 + 0x30,DAT_1058_7478,uVar4);
          local_8 = DAT_1058_7478;
          local_a = DAT_1058_7476 + 0x92;
          uVar4 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                     local_a);
          FUN_1038_4cb0(DAT_1058_7476 + 0x36,DAT_1058_7478,uVar4);
          local_8 = DAT_1058_7478;
          local_a = DAT_1058_7476 + 0xc4;
          uVar4 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                     local_a);
          FUN_1038_4cb0(DAT_1058_7476 + 0x3c,DAT_1058_7478,uVar4);
          local_8 = DAT_1058_7478;
          local_a = DAT_1058_7476 + 0xf6;
          uVar4 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                     local_a);
          FUN_1038_4cb0(DAT_1058_7476 + 0x42,DAT_1058_7478,uVar4);
          local_8 = DAT_1058_7478;
          local_a = DAT_1058_7476 + 0x128;
          uVar4 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                     local_a);
          FUN_1038_4cb0(DAT_1058_7476 + 0x48,DAT_1058_7478,uVar4);
          local_8 = DAT_1058_7478;
          local_a = DAT_1058_7476 + 0x15a;
          uVar4 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                     local_a);
          FUN_1038_4cb0(DAT_1058_7476 + 0x4e,DAT_1058_7478,uVar4);
          local_8 = DAT_1058_7478;
          local_a = DAT_1058_7476 + 0x18c;
          uVar4 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                     local_a);
          FUN_1038_4cb0(DAT_1058_7476 + 0x54,DAT_1058_7478,uVar4);
          local_8 = DAT_1058_7478;
          local_a = DAT_1058_7476 + 0x1be;
          uVar4 = CREATEFONTINDIRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                     local_a);
          FUN_1038_4cb0(DAT_1058_7476 + 0x5a,DAT_1058_7478,uVar4);
        }
      }
      FUN_1038_4d1a((int)&local_28,unaff_SS);
      FUN_1038_4d1a((int)&local_2e,unaff_SS);
      FUN_1038_4d42((undefined2 *)&local_2e,unaff_SS);
      pcVar12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
      piVar7 = (int *)FUN_1038_4d42(&local_28,unaff_SS);
    }
    if (*(int *)((int)param_1 + 0x44) != 0) {
      uVar4 = GETDC(pcVar12,local_6[10]);
      uVar14 = FUN_1038_3f74(uVar4);
      local_2e._2_2_ = (undefined2)((ulong)uVar14 >> 0x10);
      local_2e._0_2_ = (int)uVar14;
      local_32 = GETDEVICECAPS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x5a);
      RELEASEDC((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)local_2e + 4));
      local_28 = DAT_1058_6802;
      local_26 = (char *)DAT_1058_6804;
      local_1a = -*(int *)((int)param_1 + 0x46);
      FUN_1040_6878();
      FUN_1040_32be(local_b2,unaff_SS,(char *)s__s__d__d__d__d__d_1058_4477,
                    (char *)s_Sound_Files____wav__1058_1053 + 5);
      pcVar12 = local_b2;
      pcVar9 = local_26;
      iVar10 = unaff_SS;
      piVar7 = FUN_1030_3fc2((int)(local_28 + 0x5a),local_26,(char *)s_Proportional_Base_1058_4489,
                             0x1058);
      FUN_1028_88c4(piVar7,pcVar9,pcVar12,iVar10);
      local_1a = -*(int *)((int)param_1 + 0x78);
      FUN_1040_6878();
      FUN_1040_32be(local_b2,unaff_SS,(char *)s__s__d__d__d__d__d_1058_449b,
                    (char *)s_Sound_Files____wav__1058_1053 + 5);
      pcVar12 = local_b2;
      pcVar9 = local_26;
      piVar7 = FUN_1030_3fc2((int)(local_28 + 0x5a),local_26,(char *)s_Fixed_Base_1058_44ad,0x1058);
      piVar13 = FUN_1028_88c4(piVar7,pcVar9,pcVar12,unaff_SS);
      piVar7 = (int *)piVar13;
    }
  }
  return piVar7;
}


