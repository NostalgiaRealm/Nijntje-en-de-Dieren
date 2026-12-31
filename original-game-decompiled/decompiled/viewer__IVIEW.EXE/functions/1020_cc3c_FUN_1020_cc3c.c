
/* ==== FUN_1020_cc3c @ 1020:cc3c ==== 
 * signature: undefined __stdcall16far FUN_1020_cc3c(undefined4 * param_1)
 * body: 1020:cc3c-1020:d4f9
 */

void __stdcall16far FUN_1020_cc3c(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int *piVar8;
  int *piVar9;
  undefined2 uVar10;
  int local_7e;
  int local_70 [4];
  int local_68 [4];
  int local_60 [4];
  undefined4 *local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined2 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  uint local_22;
  int local_20 [4];
  int local_18 [2];
  int local_14;
  int local_10 [2];
  uint local_c;
  uint local_8;
  int local_6;
  undefined2 uStack_4;
  
  FUN_1038_8176((undefined4 *)param_1,param_1._2_2_);
  local_6 = DAT_1058_6802;
  uStack_4 = DAT_1058_6804;
  uVar1 = GETDLGITEM((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x40b);
  local_3c = FUN_1028_8f48(uVar1);
  if (param_1 == (undefined4 *)0xffbc) {
    local_44 = 0;
  }
  else {
    local_44 = *(undefined2 *)((undefined4 *)param_1 + 0x12);
  }
  SENDMESSAGE();
  uVar1 = GETDLGITEM();
  local_50 = (undefined4 *)FUN_1028_8f48(uVar1);
  if (param_1 == (undefined4 *)0xffbc) {
    local_32 = 0;
  }
  else {
    local_32 = *(undefined2 *)((undefined4 *)param_1 + 0x12);
  }
  SENDMESSAGE();
  FUN_1028_86b0(local_10,unaff_SS);
  FUN_1028_86b0(local_18,unaff_SS);
  FUN_1028_86b0(local_20,unaff_SS);
  uVar4 = uStack_4;
  iVar2 = local_6 + 0xb4;
  uVar5 = FUN_1030_3f80(iVar2,uStack_4,local_18,unaff_SS,
                        (char *)s__Viewers_text_plain_text_1058_44dd,
                        (char *)s_Sound_Files____wav__1058_1053 + 5);
  if (((int)uVar5 != 0) &&
     (uVar5 = FUN_1030_3f80(iVar2,uVar4,local_20,unaff_SS,
                            (char *)s__Suffixes_text_plain_text_1058_44f6,
                            (char *)s_Sound_Files____wav__1058_1053 + 5), (int)uVar5 != 0)) {
    FUN_1028_88c4(local_10,unaff_SS,(char *)s_text_plain_text_1058_4510,0x1058);
    piVar9 = local_70;
    piVar8 = local_68;
    uVar4 = unaff_SS;
    uVar10 = unaff_SS;
    puVar6 = FUN_1028_89ca((char *)0x4522,0x1058,(int *)CONCAT22(unaff_SS,local_10),
                           (undefined4 *)local_60,unaff_SS);
    puVar6 = FUN_1028_8968(local_20,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                           (int)((ulong)puVar6 >> 0x10),(undefined4 *)piVar8,uVar4);
    puVar6 = FUN_1028_89ca((char *)0x4520,0x1058,(undefined2 *)puVar6,(undefined4 *)piVar9,uVar10);
    FUN_1028_8894(local_10,unaff_SS,(undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10))
    ;
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_60));
    for (local_8 = local_c; local_8 < 0x1d; local_8 = local_8 + 1) {
      puVar6 = FUN_1028_89ca((char *)0x4526,0x1058,(int *)CONCAT22(unaff_SS,local_10),
                             (undefined4 *)local_70,unaff_SS);
      FUN_1028_8894(local_10,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                    (int)((ulong)puVar6 >> 0x10));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
    }
    local_50 = FUN_1028_8968(local_18,unaff_SS,local_10,unaff_SS,(undefined4 *)local_68,unaff_SS);
    uVar1 = GETDLGITEM();
    FUN_1028_8f48(uVar1);
    SENDMESSAGE();
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
  }
  uVar4 = uStack_4;
  iVar2 = local_6 + 0xb4;
  uVar5 = FUN_1030_3f80(iVar2,uStack_4,local_18,unaff_SS,(char *)s__Viewers_image_bitmap_1058_4528,
                        (char *)s_Sound_Files____wav__1058_1053 + 5);
  if (((int)uVar5 != 0) &&
     (uVar5 = FUN_1030_3f80(iVar2,uVar4,local_20,unaff_SS,(char *)s__Suffixes_image_bitmap_1058_453e
                            ,(char *)s_Sound_Files____wav__1058_1053 + 5), (int)uVar5 != 0)) {
    FUN_1028_88c4(local_10,unaff_SS,(char *)s_image_bitmap_1058_4555,0x1058);
    piVar9 = local_68;
    piVar8 = local_70;
    uVar4 = unaff_SS;
    uVar10 = unaff_SS;
    puVar6 = FUN_1028_89ca((char *)0x4564,0x1058,(int *)CONCAT22(unaff_SS,local_10),
                           (undefined4 *)local_60,unaff_SS);
    puVar6 = FUN_1028_8968(local_20,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                           (int)((ulong)puVar6 >> 0x10),(undefined4 *)piVar8,uVar4);
    puVar6 = FUN_1028_89ca((char *)0x4562,0x1058,(undefined2 *)puVar6,(undefined4 *)piVar9,uVar10);
    FUN_1028_8894(local_10,unaff_SS,(undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10))
    ;
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_60));
    for (local_8 = local_c; local_8 < 0x1d; local_8 = local_8 + 1) {
      puVar6 = FUN_1028_89ca((char *)0x4568,0x1058,(int *)CONCAT22(unaff_SS,local_10),
                             (undefined4 *)local_68,unaff_SS);
      FUN_1028_8894(local_10,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                    (int)((ulong)puVar6 >> 0x10));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
    }
    local_58 = FUN_1028_8968(local_18,unaff_SS,local_10,unaff_SS,(undefined4 *)local_70,unaff_SS);
    uVar1 = GETDLGITEM();
    local_38 = FUN_1028_8f48(uVar1);
    local_30 = *(undefined2 *)local_58;
    local_2e = *(undefined2 *)((int)(undefined4 *)local_58 + 2);
    SENDMESSAGE();
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
  }
  uVar4 = uStack_4;
  iVar2 = local_6 + 0xb4;
  uVar5 = FUN_1030_3f80(iVar2,uStack_4,local_18,unaff_SS,(char *)s__Viewers_image_gif_1058_456a,
                        (char *)s_Sound_Files____wav__1058_1053 + 5);
  if (((int)uVar5 != 0) &&
     (uVar5 = FUN_1030_3f80(iVar2,uVar4,local_20,unaff_SS,(char *)s__Suffixes_image_gif_1058_457d,
                            (char *)s_Sound_Files____wav__1058_1053 + 5), (int)uVar5 != 0)) {
    FUN_1028_88c4(local_10,unaff_SS,(char *)s_image_gif_1058_4591,0x1058);
    piVar9 = local_70;
    piVar8 = local_68;
    uVar4 = unaff_SS;
    uVar10 = unaff_SS;
    puVar6 = FUN_1028_89ca((char *)0x459d,0x1058,(int *)CONCAT22(unaff_SS,local_10),
                           (undefined4 *)local_60,unaff_SS);
    puVar6 = FUN_1028_8968(local_20,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                           (int)((ulong)puVar6 >> 0x10),(undefined4 *)piVar8,uVar4);
    puVar6 = FUN_1028_89ca((char *)0x459b,0x1058,(undefined2 *)puVar6,(undefined4 *)piVar9,uVar10);
    FUN_1028_8894(local_10,unaff_SS,(undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10))
    ;
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_60));
    for (local_8 = local_c; local_8 < 0x1d; local_8 = local_8 + 1) {
      puVar6 = FUN_1028_89ca((char *)0x45a1,0x1058,(int *)CONCAT22(unaff_SS,local_10),
                             (undefined4 *)local_70,unaff_SS);
      FUN_1028_8894(local_10,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                    (int)((ulong)puVar6 >> 0x10));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
    }
    local_58 = FUN_1028_8968(local_18,unaff_SS,local_10,unaff_SS,(undefined4 *)local_68,unaff_SS);
    uVar1 = GETDLGITEM();
    local_38 = FUN_1028_8f48(uVar1);
    local_30 = *(undefined2 *)local_58;
    local_2e = *(undefined2 *)((int)(undefined4 *)local_58 + 2);
    SENDMESSAGE();
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
  }
  uVar4 = uStack_4;
  iVar2 = local_6 + 0xb4;
  uVar5 = FUN_1030_3f80(iVar2,uStack_4,local_18,unaff_SS,(char *)s__Viewers_image_jpeg_1058_45a3,
                        (char *)s_Sound_Files____wav__1058_1053 + 5);
  if (((int)uVar5 != 0) &&
     (uVar5 = FUN_1030_3f80(iVar2,uVar4,local_20,unaff_SS,(char *)s__Suffixes_image_jpeg_1058_45b7,
                            (char *)s_Sound_Files____wav__1058_1053 + 5), (int)uVar5 != 0)) {
    FUN_1028_88c4(local_10,unaff_SS,(char *)s_image_jpeg_1058_45cc,0x1058);
    piVar9 = local_68;
    piVar8 = local_70;
    uVar4 = unaff_SS;
    uVar10 = unaff_SS;
    puVar6 = FUN_1028_89ca((char *)0x45d9,0x1058,(int *)CONCAT22(unaff_SS,local_10),
                           (undefined4 *)local_60,unaff_SS);
    puVar6 = FUN_1028_8968(local_20,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                           (int)((ulong)puVar6 >> 0x10),(undefined4 *)piVar8,uVar4);
    puVar6 = FUN_1028_89ca((char *)0x45d7,0x1058,(undefined2 *)puVar6,(undefined4 *)piVar9,uVar10);
    FUN_1028_8894(local_10,unaff_SS,(undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10))
    ;
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_60));
    for (local_8 = local_c; local_8 < 0x1d; local_8 = local_8 + 1) {
      puVar6 = FUN_1028_89ca((char *)0x45dd,0x1058,(int *)CONCAT22(unaff_SS,local_10),
                             (undefined4 *)local_68,unaff_SS);
      FUN_1028_8894(local_10,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                    (int)((ulong)puVar6 >> 0x10));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
    }
    local_58 = FUN_1028_8968(local_18,unaff_SS,local_10,unaff_SS,(undefined4 *)local_70,unaff_SS);
    uVar1 = GETDLGITEM();
    local_38 = FUN_1028_8f48(uVar1);
    local_30 = *(undefined2 *)local_58;
    local_2e = *(undefined2 *)((int)(undefined4 *)local_58 + 2);
    SENDMESSAGE();
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
  }
  uVar4 = uStack_4;
  iVar2 = local_6 + 0xb4;
  uVar5 = FUN_1030_3f80(iVar2,uStack_4,local_18,unaff_SS,(char *)s__Viewers_sound_wav_1058_45df,
                        (char *)s_Sound_Files____wav__1058_1053 + 5);
  if (((int)uVar5 != 0) &&
     (uVar5 = FUN_1030_3f80(iVar2,uVar4,local_20,unaff_SS,(char *)s__Suffixes_sound_wav_1058_45f2,
                            (char *)s_Sound_Files____wav__1058_1053 + 5), (int)uVar5 != 0)) {
    FUN_1028_88c4(local_10,unaff_SS,(char *)s_sound_wav_1058_4606,0x1058);
    piVar9 = local_70;
    piVar8 = local_68;
    uVar4 = unaff_SS;
    uVar10 = unaff_SS;
    puVar6 = FUN_1028_89ca((char *)0x4612,0x1058,(int *)CONCAT22(unaff_SS,local_10),
                           (undefined4 *)local_60,unaff_SS);
    puVar6 = FUN_1028_8968(local_20,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                           (int)((ulong)puVar6 >> 0x10),(undefined4 *)piVar8,uVar4);
    puVar6 = FUN_1028_89ca((char *)0x4610,0x1058,(undefined2 *)puVar6,(undefined4 *)piVar9,uVar10);
    FUN_1028_8894(local_10,unaff_SS,(undefined2 *)(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10))
    ;
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_60));
    for (local_8 = local_c; local_8 < 0x1d; local_8 = local_8 + 1) {
      puVar6 = FUN_1028_89ca((char *)0x4616,0x1058,(int *)CONCAT22(unaff_SS,local_10),
                             (undefined4 *)local_70,unaff_SS);
      FUN_1028_8894(local_10,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                    (int)((ulong)puVar6 >> 0x10));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
    }
    local_58 = FUN_1028_8968(local_18,unaff_SS,local_10,unaff_SS,(undefined4 *)local_68,unaff_SS);
    uVar1 = GETDLGITEM();
    local_38 = FUN_1028_8f48(uVar1);
    local_30 = *(undefined2 *)local_58;
    local_2e = *(undefined2 *)((int)(undefined4 *)local_58 + 2);
    SENDMESSAGE();
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
  }
  local_22 = *(uint *)(local_6 + 0xd2);
  for (local_8 = 0; local_8 < local_22; local_8 = local_8 + 1) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(local_6 + 0xce) >> 0x10);
    iVar3 = (int)*(undefined4 *)(local_6 + 0xce);
    iVar2 = *(int *)(iVar3 + local_8 * 4);
    uVar4 = *(undefined2 *)(iVar3 + local_8 * 4 + 2);
    iVar3 = LSTRCMP();
    if ((iVar3 != 0) &&
       (iVar3 = LSTRCMP((char *)s_Show_Status_Bar_1058_1326 + 2,0x4619,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,*(undefined2 *)(iVar2 + 0xc)),
       iVar3 != 0)) {
      FUN_1028_8894(local_18,unaff_SS,(undefined2 *)(iVar2 + 0x14),uVar4);
      piVar9 = local_68;
      piVar8 = local_70;
      uVar10 = unaff_SS;
      uVar7 = unaff_SS;
      puVar6 = FUN_1028_89ca((char *)0x461c,0x1058,(int *)CONCAT22(unaff_SS,local_18),
                             (undefined4 *)local_60,unaff_SS);
      puVar6 = FUN_1028_8968((undefined2 *)(iVar2 + 0xc),uVar4,(undefined2 *)(undefined4 *)puVar6,
                             (int)((ulong)puVar6 >> 0x10),(undefined4 *)piVar8,uVar10);
      puVar6 = FUN_1028_89ca((char *)0x461a,0x1058,(undefined2 *)puVar6,(undefined4 *)piVar9,uVar7);
      FUN_1028_8894(local_18,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                    (int)((ulong)puVar6 >> 0x10));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_60));
      for (local_7e = local_14; local_7e < 0x1d; local_7e = local_7e + 1) {
        puVar6 = FUN_1028_89ca((char *)0x4620,0x1058,(int *)CONCAT22(unaff_SS,local_18),
                               (undefined4 *)local_68,unaff_SS);
        FUN_1028_8894(local_18,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                      (int)((ulong)puVar6 >> 0x10));
        FUN_1028_876c((int *)CONCAT22(unaff_SS,local_68));
      }
      local_48 = FUN_1028_8968((undefined2 *)(iVar2 + 4),uVar4,local_18,unaff_SS,
                               (undefined4 *)local_70,unaff_SS);
      uVar1 = GETDLGITEM();
      FUN_1028_8f48(uVar1);
      SENDMESSAGE();
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_70));
    }
  }
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_20));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_18));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_10));
  return;
}


