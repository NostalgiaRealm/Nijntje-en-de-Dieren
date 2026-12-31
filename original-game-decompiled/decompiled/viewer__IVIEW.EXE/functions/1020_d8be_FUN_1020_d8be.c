
/* ==== FUN_1020_d8be @ 1020:d8be ==== 
 * signature: undefined __stdcall16far FUN_1020_d8be(undefined4 * param_1)
 * body: 1020:d8be-1020:dda9
 */

void __stdcall16far FUN_1020_d8be(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  char *pcVar6;
  char *pcVar7;
  int unaff_SS;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int local_d0 [4];
  int local_c8 [14];
  undefined4 *local_ac;
  int local_a8;
  undefined2 uStack_a6;
  int local_a4 [2];
  int local_a0;
  int local_9c [6];
  int local_90;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e [20];
  int local_56 [4];
  int local_4e [4];
  int local_46 [4];
  char *local_3e;
  int local_3c;
  int local_36 [2];
  int local_32;
  int local_2a;
  undefined2 uStack_28;
  int local_20;
  undefined4 local_14;
  int local_8;
  undefined2 uStack_6;
  int local_4;
  
  local_8 = DAT_1058_6802;
  uStack_6 = DAT_1058_6804;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = GETDLGITEM(unaff_CS,0x3fd);
  DAT_1058_75d2 = FUN_1028_8f48(uVar1);
  uVar1 = GETDLGITEM((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x3fd);
  uVar8 = FUN_1028_8f48(uVar1);
  uStack_28 = (undefined2)((ulong)uVar8 >> 0x10);
  local_2a = (int)uVar8;
  iVar2 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x40c);
  if (0 < iVar2) {
    uVar1 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0x3fd);
    local_14 = (char *)FUN_1028_8f48(uVar1);
    local_4 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x409);
    if (local_4 != -1) {
      FUN_1028_86b0(local_36,unaff_SS);
      piVar4 = local_36;
      piVar10 = *(int **)((undefined4 *)param_1 + 5);
      iVar2 = unaff_SS;
      uVar1 = GETDLGITEM((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x3fd);
      uVar8 = FUN_1028_8f48(uVar1);
      FUN_1040_ca0c((int)uVar8,(int)((ulong)uVar8 >> 0x10),piVar10,piVar4,iVar2);
      FUN_1020_ed14((undefined2 *)CONCAT22(unaff_SS,local_7e),0,0);
      iVar2 = FUN_1030_1596((int *)CONCAT22(unaff_SS,local_36),(char *)0x46dc,
                            (char *)s_Sound_Files____wav__1058_1053 + 5);
      _local_2a = CONCAT22(uStack_28,iVar2);
      local_20 = FUN_1030_1596((int *)CONCAT22(unaff_SS,local_36),(char *)0x46e0,
                               (char *)s_Sound_Files____wav__1058_1053 + 5);
      puVar9 = FUN_1030_14c4((int *)CONCAT22(unaff_SS,local_36),local_2a,(undefined4 *)local_9c,
                             unaff_SS);
      FUN_1028_8894(local_4e,unaff_SS,(undefined2 *)(undefined4 *)puVar9,
                    (int)((ulong)puVar9 >> 0x10));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_9c));
      piVar4 = local_9c;
      iVar2 = unaff_SS;
      uVar1 = FUN_1040_2cb8((char *)0x105846e6);
      iVar3 = uVar1 + local_2a;
      uVar1 = FUN_1040_2cb8((char *)0x105846e2);
      puVar9 = FUN_1030_13f4((int *)CONCAT22(unaff_SS,local_36),-local_2a - (uVar1 - local_20),iVar3
                             ,(undefined4 *)piVar4,iVar2);
      FUN_1028_8894(local_56,unaff_SS,(undefined2 *)(undefined4 *)puVar9,
                    (int)((ulong)puVar9 >> 0x10));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_9c));
      puVar9 = FUN_1030_1464((int *)CONCAT22(unaff_SS,local_36),local_32 + -0x1d,
                             (undefined4 *)local_9c,unaff_SS);
      FUN_1028_8894((int *)&local_3e,unaff_SS,(undefined2 *)(undefined4 *)puVar9,
                    (int)((ulong)puVar9 >> 0x10));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_9c));
      iVar2 = FUN_1028_afb0((undefined2 *)CONCAT22(unaff_SS,local_7e));
      if (iVar2 == 1) {
        FUN_1028_a4a4((undefined4 *)param_1,uVar5,1);
        pcVar7 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        iVar2 = LSTRCMP((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x46ea,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,local_56[0]);
        if (iVar2 == 0) {
          local_14 = (char *)CONCAT22(local_3c,local_3e);
          uVar5 = uStack_6;
          pcVar6 = local_3e;
          iVar2 = local_3c;
          piVar4 = FUN_1030_3fc2(local_8 + 0xb4,uStack_6,
                                 (char *)s__Viewers_text_plain_text_1058_46ee,0x1058);
          pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          FUN_1028_88c4(piVar4,uVar5,pcVar6,iVar2);
        }
        pcVar6 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        iVar2 = LSTRCMP(pcVar7,0x4707,(char *)s_Sound_Files____wav__1058_1053 + 5,local_56[0]);
        if (iVar2 == 0) {
          local_14 = (char *)CONCAT22(local_3c,local_3e);
          uVar5 = uStack_6;
          pcVar7 = local_3e;
          iVar2 = local_3c;
          piVar4 = FUN_1030_3fc2(local_8 + 0xb4,uStack_6,(char *)s__Viewers_image_bitmap_1058_470b,
                                 0x1058);
          pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          FUN_1028_88c4(piVar4,uVar5,pcVar7,iVar2);
        }
        pcVar7 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        iVar2 = LSTRCMP(pcVar6,0x4721,(char *)s_Sound_Files____wav__1058_1053 + 5,local_56[0]);
        if (iVar2 == 0) {
          local_14 = (char *)CONCAT22(local_3c,local_3e);
          uVar5 = uStack_6;
          pcVar6 = local_3e;
          iVar2 = local_3c;
          piVar4 = FUN_1030_3fc2(local_8 + 0xb4,uStack_6,(char *)s__Viewers_image_gif_1058_4725,
                                 0x1058);
          pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          FUN_1028_88c4(piVar4,uVar5,pcVar6,iVar2);
        }
        pcVar6 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        iVar2 = LSTRCMP(pcVar7,0x4738,(char *)s_Sound_Files____wav__1058_1053 + 5,local_56[0]);
        if (iVar2 == 0) {
          local_14 = (char *)CONCAT22(local_3c,local_3e);
          uVar5 = uStack_6;
          pcVar7 = local_3e;
          iVar2 = local_3c;
          piVar4 = FUN_1030_3fc2(local_8 + 0xb4,uStack_6,(char *)s__Viewers_image_jpeg_1058_473c,
                                 0x1058);
          pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          FUN_1028_88c4(piVar4,uVar5,pcVar7,iVar2);
        }
        pcVar7 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        iVar2 = LSTRCMP(pcVar6,0x4750,(char *)s_Sound_Files____wav__1058_1053 + 5,local_56[0]);
        if (iVar2 == 0) {
          local_14 = (char *)CONCAT22(local_3c,local_3e);
          uVar5 = uStack_6;
          piVar4 = FUN_1030_3fc2(local_8 + 0xb4,uStack_6,(char *)s__Viewers_sound_wav_1058_4754,
                                 0x1058);
          pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          FUN_1028_88c4(piVar4,uVar5,local_3e,local_3c);
        }
        SENDMESSAGE(pcVar7,0,0,local_4,0x403);
        FUN_1028_86ce((undefined4 *)local_a4,unaff_SS,local_4e,unaff_SS);
        piVar4 = local_d0;
        piVar10 = local_c8;
        iVar2 = unaff_SS;
        iVar3 = unaff_SS;
        puVar9 = FUN_1028_89ca((char *)0x4769,0x1058,(int *)CONCAT22(unaff_SS,local_a4),
                               (undefined4 *)local_9c,unaff_SS);
        puVar9 = FUN_1028_8968(local_56,unaff_SS,(undefined2 *)(undefined4 *)puVar9,
                               (int)((ulong)puVar9 >> 0x10),(undefined4 *)piVar10,iVar2);
        puVar9 = FUN_1028_89ca((char *)0x4767,0x1058,(undefined2 *)puVar9,(undefined4 *)piVar4,iVar3
                              );
        FUN_1028_8894(local_a4,unaff_SS,(undefined2 *)(undefined4 *)puVar9,
                      (int)((ulong)puVar9 >> 0x10));
        FUN_1028_876c((int *)CONCAT22(unaff_SS,local_d0));
        FUN_1028_876c((int *)CONCAT22(unaff_SS,local_c8));
        FUN_1028_876c((int *)CONCAT22(unaff_SS,local_9c));
        for (local_90 = local_a0; local_90 < 0x1d; local_90 = local_90 + 1) {
          puVar9 = FUN_1028_89ca((char *)0x476d,0x1058,(int *)CONCAT22(unaff_SS,local_a4),
                                 (undefined4 *)local_d0,unaff_SS);
          FUN_1028_8894(local_a4,unaff_SS,(undefined2 *)(undefined4 *)puVar9,
                        (int)((ulong)puVar9 >> 0x10));
          FUN_1028_876c((int *)CONCAT22(unaff_SS,local_d0));
        }
        local_ac = FUN_1028_8968(&local_3e,unaff_SS,local_a4,unaff_SS,(undefined4 *)local_c8,
                                 unaff_SS);
        local_82 = *(undefined2 *)local_ac;
        local_80 = *(undefined2 *)((int)(undefined4 *)local_ac + 2);
        SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_82,local_80,
                    local_4,0x402);
        FUN_1028_876c((int *)CONCAT22(unaff_SS,local_c8));
        SENDMESSAGE();
        for (local_90 = 0; local_90 < *(int *)(local_8 + 0xd2); local_90 = local_90 + 1) {
          uVar5 = (undefined2)((ulong)*(undefined4 *)(local_8 + 0xce) >> 0x10);
          iVar2 = (int)*(undefined4 *)(local_8 + 0xce);
          _local_a8 = CONCAT22(*(undefined2 *)(iVar2 + local_90 * 4 + 2),
                               *(undefined2 *)(iVar2 + local_90 * 4));
          iVar2 = LSTRCMP();
          if (iVar2 == 0) {
            FUN_1028_8894((int *)(local_a8 + 4),uStack_a6,&local_3e,unaff_SS);
            break;
          }
        }
        FUN_1028_876c((int *)CONCAT22(unaff_SS,local_a4));
      }
      FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_3e));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_46));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_4e));
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_56));
      FUN_1028_add4(local_7e,unaff_SS);
      FUN_1028_876c((int *)CONCAT22(unaff_SS,local_36));
      return;
    }
  }
  MESSAGEBEEP();
  FUN_1030_ce32();
  return;
}


