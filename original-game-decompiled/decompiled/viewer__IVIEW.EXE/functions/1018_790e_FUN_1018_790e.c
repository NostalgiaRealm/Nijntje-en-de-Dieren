
/* ==== FUN_1018_790e @ 1018:790e ==== 
 * signature: undefined __stdcall16far FUN_1018_790e(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1018:790e-1018:7db2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1018_790e(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  undefined2 extraout_DX;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined4 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 local_1d6 [132];
  uint local_152;
  int iStack_150;
  int *local_14a;
  int local_148;
  undefined4 local_146;
  undefined2 local_13e;
  char *local_13c;
  undefined2 local_13a;
  undefined2 local_138;
  undefined2 local_136;
  undefined2 local_134 [4];
  undefined4 local_12c;
  undefined4 local_128;
  int *local_124;
  int local_122;
  int local_120 [2];
  int local_11c;
  uint *local_118;
  int local_116;
  uint *local_114;
  int local_112;
  undefined4 local_110;
  char local_10c [256];
  char local_c [2];
  char acStack_a [2];
  char acStack_8 [2];
  int *local_6;
  int local_4;
  
  local_c = (char  [2])s_empty_1058_393a._0_2_;
  acStack_a = (char  [2])s_empty_1058_393a._2_2_;
  acStack_8 = (char  [2])s_empty_1058_393a._4_2_;
  FUN_1028_86b0(local_120,unaff_SS);
  local_124 = DAT_1058_6802;
  local_122 = DAT_1058_6804;
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    local_128 = 0;
  }
  else {
    _local_152 = CONCAT22(DAT_1058_6802[1],*_DAT_1058_6802);
    puVar3 = (undefined2 *)(*_DAT_1058_6802 + 0x6c);
    local_14a = DAT_1058_6802;
    local_148 = DAT_1058_6804;
    local_128 = (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                   DAT_1058_6802,(char)((ulong)_DAT_1058_6802 >> 0x10));
  }
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  uVar16 = (undefined1)((uint)unaff_SS >> 8);
  local_146 = local_128;
  if (*(int *)(iVar8 + 0x5a) != 0 || *(int *)(iVar8 + 0x58) != 0) {
    iVar4 = FUN_1028_04a0(*(int *)(iVar8 + 0x58),*(int *)(iVar8 + 0x5a),s_file_____1058_3940,8);
    if (iVar4 == 0) {
      pcVar5 = (char *)*(undefined2 *)(iVar8 + 0x58);
      uVar7 = *(uint *)(iVar8 + 0x5a);
    }
    else {
      uVar7 = *(uint *)(iVar8 + 0x5a);
      pcVar5 = (char *)(*(int *)(iVar8 + 0x58) + 8);
    }
    local_110 = (char *)CONCAT22(uVar7,pcVar5);
    pcVar5 = FUN_1040_4988((char *)CONCAT22(uVar7,pcVar5),(char *)0x10583949);
    uVar7 = uVar7 | (uint)pcVar5;
    if (uVar7 != 0) {
      pcVar5 = FUN_1040_46fa(local_110,'?');
      FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_10c),
                    (char *)CONCAT13((char)(uVar7 >> 8),CONCAT12((char)uVar7,pcVar5)));
      uVar7 = FUN_1040_2cb8(local_110);
      _local_152 = CONCAT22(iStack_150,uVar7);
      uVar7 = FUN_1040_2cb8((char *)CONCAT13(uVar16,CONCAT12((char)unaff_SS,local_10c)));
      ((char *)local_110)[local_152 - uVar7] = '\0';
    }
    uVar14 = FUN_1030_3f80(local_124 + 0x5a,local_122,local_120,unaff_SS,
                           (char *)s_Temp_Directory_1058_394b,
                           (char *)s_Sound_Files____wav__1058_1053 + 5);
    iVar8 = (int)((ulong)uVar14 >> 0x10);
    local_118 = FUN_1040_2879(local_11c + 0x14);
    local_116 = iVar8;
    local_114 = FUN_1040_2879(local_11c + 0x14);
    local_112 = iVar8;
    FUN_1040_32be((undefined1 *)local_118,local_116,(char *)s__s_cgidat_d_tmp_1058_395a,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    FUN_1040_32be((undefined1 *)local_114,local_112,(char *)s__s_outdat_d_cgi_1058_396a,
                  (char *)s_Sound_Files____wav__1058_1053 + 5);
    piVar1 = (int *)((int)local_128 + 0x62);
    *piVar1 = *piVar1 + 1;
    local_6 = (int *)FUN_1040_0856(local_118,local_116,(byte *)0x397a,
                                   (char *)s_Sound_Files____wav__1058_1053 + 5);
    local_4 = iVar8;
    if (iVar8 == 0 && local_6 == (int *)0x0) {
      FUN_1040_32be(local_1d6,unaff_SS,(char *)s_Can_not_write_to_WIN_CGI_data_fi_1058_397c,
                    (char *)s_Sound_Files____wav__1058_1053 + 5);
      FUN_1030_ce32();
    }
    else {
      FUN_1040_0876(local_6,iVar8,(char *)0x39ce,(char *)s_Sound_Files____wav__1058_1053 + 5);
      FUN_1040_071a(local_6);
      iVar8 = FUN_1010_0000((char *)local_110,local_110._2_2_,(char *)local_118,local_116,local_c,
                            unaff_SS,(char *)local_114,local_112,local_10c,unaff_SS);
      if (iVar8 != 0) {
        uVar10 = (undefined2)((ulong)param_4 >> 0x10);
        iVar4 = (int)param_4;
        local_12c = (undefined4 *)
                    CONCAT22(*(undefined2 *)(iVar4 + 0x32a),
                             (undefined4 *)*(undefined2 *)(iVar4 + 0x328));
        FUN_1028_8178(local_134,unaff_SS);
        local_13e = 0xa354;
        local_13c = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        local_13a = 0;
        local_138 = 0xffff;
        local_136 = 0xffff;
        iVar8 = FUN_1028_8260((int)local_134,unaff_SS,(int)&local_13e,unaff_SS,0x20);
        if (iVar8 == 0) {
          puVar3 = (undefined2 *)((int)*local_12c + 0x58);
          (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                             (undefined4 *)local_12c,(int)((ulong)local_12c >> 0x10),0xf101,0,
                             &local_13e);
        }
        else {
          puVar2 = (undefined4 *)*(undefined2 *)(iVar4 + 0x32c);
          uVar10 = *(undefined2 *)(iVar4 + 0x32e);
          uVar12 = uVar10;
          uVar7 = FUN_1040_2cb8((char *)CONCAT13((char)((uint)local_112 >> 8),
                                                 CONCAT12((char)local_112,local_114)));
          uVar11 = (undefined2)((ulong)local_128 >> 0x10);
          puVar6 = FUN_1040_95e8((uint *)*(undefined2 *)((int)local_128 + 0x5e),
                                 *(int *)((int)local_128 + 0x60),uVar7 + 9);
          uVar11 = (undefined2)((ulong)local_128 >> 0x10);
          iVar8 = (int)local_128;
          *(undefined2 *)(iVar8 + 0x5e) = puVar6;
          *(undefined2 *)(iVar8 + 0x60) = uVar12;
          FUN_1040_2c52((char *)CONCAT22(uVar12,(char *)*(undefined2 *)(iVar8 + 0x5e)),
                        s_file_____1058_39d1);
          uVar12 = (undefined2)((ulong)local_128 >> 0x10);
          FUN_1040_2bfe((char *)CONCAT22(*(undefined2 *)((int)local_128 + 0x60),
                                         (char *)*(undefined2 *)((int)local_128 + 0x5e)),
                        (char *)CONCAT13((char)((uint)local_112 >> 8),
                                         CONCAT12((char)local_112,local_114)));
          uVar15 = (undefined1)local_112;
          uVar11 = (undefined2)((ulong)local_12c >> 0x10);
          puVar9 = (undefined4 *)local_12c;
          iVar8 = (int)*local_12c;
          puVar6 = local_114;
          (*(code *)*(undefined2 *)(iVar8 + 0x4c))();
          uVar13 = (undefined2)((ulong)local_12c >> 0x10);
          uVar12 = extraout_DX;
          pcVar5 = FUN_1028_05aa((char *)CONCAT22(*(undefined2 *)
                                                   ((int)(undefined4 *)local_12c + 0x52),
                                                  *(char **)((undefined4 *)local_12c + 0x14)));
          (*(code *)*(undefined2 *)(iVar8 + 0x34))
                    ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,(undefined4 *)local_12c
                     ,local_12c._2_2_,1,pcVar5,uVar12,puVar9,uVar11,puVar6,uVar15);
          uVar12 = (undefined2)((ulong)local_12c >> 0x10);
          puVar9 = (undefined4 *)local_12c;
          (*(code *)*(undefined2 *)(iVar8 + 0x30))
                    ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar9,uVar12,
                     *(undefined2 *)(puVar9 + 0x13),*(undefined2 *)((int)puVar9 + 0x4e));
          uVar15 = 1;
          uVar17 = 0;
          uVar14 = FUN_1040_518a(*(uint *)(puVar2 + 9),*(uint *)((int)puVar2 + 0x26),
                                 *(uint *)(puVar2 + 10),*(uint *)((int)puVar2 + 0x2a));
          FUN_1028_9fac(puVar2,uVar10,1,(int)uVar14,CONCAT11(uVar17,uVar15));
          INVALIDATERECT();
          uVar12 = (undefined2)((ulong)local_12c >> 0x10);
          FUN_1000_6c62(local_12c,*(undefined2 *)(puVar2 + 9),*(undefined2 *)((int)puVar2 + 0x26),
                        (char *)local_114,local_112,*(char **)((undefined4 *)local_12c + 0x12),
                        *(undefined2 *)((int)(undefined4 *)local_12c + 0x4a));
        }
        FUN_1040_2858(CONCAT13((char)((uint)local_116 >> 8),CONCAT12((char)local_116,local_118)));
        FUN_1040_2858(CONCAT13((char)((uint)local_112 >> 8),CONCAT12((char)local_112,local_114)));
        local_13e = 0x9cce;
        local_13c = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        FUN_1028_81ca(local_134,unaff_SS);
        goto LAB_1018_7993;
      }
    }
    FUN_1040_2858(CONCAT13((char)((uint)local_116 >> 8),CONCAT12((char)local_116,local_118)));
    FUN_1040_2858(CONCAT13((char)((uint)local_112 >> 8),CONCAT12((char)local_112,local_114)));
  }
LAB_1018_7993:
  FUN_1028_876c((int *)CONCAT13(uVar16,CONCAT12((char)unaff_SS,local_120)));
  return;
}


