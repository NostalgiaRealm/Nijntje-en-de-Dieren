
/* ==== FUN_1010_b53c @ 1010:b53c ==== 
 * signature: undefined4 __stdcall16far FUN_1010_b53c(undefined4 * param_1, int param_2, int param_3, undefined4 * param_4, undefined2 param_5, undefined2 param_6, int param_7, undefined2 param_8, uint param_9, int param_10, undefined4 param_11)
 * body: 1010:b53c-1010:bc24
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far
FUN_1010_b53c(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4,undefined2 param_5,
             undefined2 param_6,int param_7,undefined2 param_8,uint param_9,int param_10,
             undefined4 param_11)

{
  undefined2 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int unaff_SS;
  bool bVar12;
  long lVar13;
  undefined4 uVar14;
  undefined2 local_242;
  char *local_240;
  undefined2 local_23e;
  undefined2 local_23c;
  undefined2 local_23a;
  undefined2 local_238;
  undefined2 local_232;
  undefined2 local_230;
  undefined4 local_22e;
  uint local_22a;
  uint local_228;
  int *local_226;
  int local_224;
  undefined4 local_222;
  undefined4 local_21a;
  uint *local_216;
  int local_214;
  int local_212;
  int iStack_210;
  undefined4 local_20e;
  int local_20a;
  int local_208;
  uint local_206;
  int local_204;
  byte local_202 [512];
  
  lVar13 = FUN_1040_5224(param_9,param_10,0xc,0);
  puVar2 = (uint *)((int)lVar13 + param_7);
  local_206 = *puVar2 + 1;
  local_204 = puVar2[1] + (uint)(0xfffe < *puVar2);
  uVar3 = FUN_1040_2cb8(s_frame_1058_3310);
  bVar12 = CARRY2(local_206,uVar3);
  local_206 = local_206 + uVar3;
  local_204 = local_204 + (uint)bVar12;
  uVar3 = puVar2[2] + *puVar2;
  local_20a = uVar3 - local_206;
  local_208 = ((puVar2[3] + puVar2[1] + (uint)CARRY2(puVar2[2],*puVar2)) - local_204) -
              (uint)(uVar3 < local_206);
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  *(uint *)(puVar7 + 2) = local_206;
  *(int *)((int)puVar7 + 10) = local_204;
  *(int *)(puVar7 + 1) = (int)param_11;
  *(undefined2 *)((int)puVar7 + 6) = param_11._2_2_;
  iVar5 = *(int *)((int)param_11 + 0x82);
  iVar4 = FUN_1010_19d6((int)param_11,param_11._2_2_,(byte *)CONCAT22(unaff_SS,local_202),local_20a,
                        local_208,(char *)0x3316,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((int)param_11 + 0x80),iVar5);
  if (iVar4 == 1) {
    if ((*(int *)((int)param_11 + 0x5e) == 0 && *(int *)((int)param_11 + 0x5c) == 0) ||
       (uVar9 = (undefined2)((ulong)*(undefined4 *)((int)param_11 + 0x5c) >> 0x10),
       iVar4 = (int)*(undefined4 *)((int)param_11 + 0x5c),
       *(int *)(iVar4 + 0x56) == 0 && *(int *)(iVar4 + 0x54) == 0)) {
      uVar9 = *(undefined2 *)((int)param_11 + 0x4a);
      pcVar6 = (char *)*(undefined2 *)((int)param_11 + 0x48);
    }
    else {
      uVar10 = (undefined2)((ulong)*(undefined4 *)((int)param_11 + 0x5c) >> 0x10);
      iVar4 = (int)*(undefined4 *)((int)param_11 + 0x5c);
      uVar9 = *(undefined2 *)(iVar4 + 0x56);
      pcVar6 = (char *)*(undefined2 *)(iVar4 + 0x54);
    }
    puVar2 = FUN_1010_12d2((char *)CONCAT22(unaff_SS,local_202),(char *)CONCAT22(uVar9,pcVar6));
    *(undefined2 *)((int)puVar7 + 0xd2) = puVar2;
    *(int *)(puVar7 + 0x35) = iVar5;
  }
  iVar5 = *(int *)((int)param_11 + 0x82);
  iVar4 = FUN_1010_19d6((int)param_11,param_11._2_2_,(byte *)CONCAT22(unaff_SS,local_202),local_20a,
                        local_208,(char *)0x331a,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((int)param_11 + 0x80),iVar5);
  if (iVar4 == 1) {
    uVar3 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar2 = FUN_1040_2879(uVar3 + 1);
    *(undefined2 *)((int)puVar7 + 0xce) = puVar2;
    *(int *)(puVar7 + 0x34) = iVar5;
    FUN_1040_2c52((char *)CONCAT22(iVar5,(char *)*(undefined2 *)((int)puVar7 + 0xce)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar5 = FUN_1010_19d6((int)param_11,param_11._2_2_,(byte *)CONCAT22(unaff_SS,local_202),local_20a,
                        local_208,(char *)s_scrolling_1058_331f,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((int)param_11 + 0x80),*(int *)((int)param_11 + 0x82));
  if (iVar5 == 1) {
    iVar5 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x10583329,3);
    if (iVar5 == 0) {
      iVar5 = FUN_1028_04a0((int)local_202,unaff_SS,(char *)0x1058332d,2);
      if (iVar5 == 0) {
        *(undefined2 *)((int)puVar7 + 0xd6) = 0;
      }
      else {
        *(undefined2 *)((int)puVar7 + 0xd6) = 2;
      }
    }
    else {
      *(undefined2 *)((int)puVar7 + 0xd6) = 1;
    }
  }
  iVar5 = FUN_1010_19d6((int)param_11,param_11._2_2_,(byte *)CONCAT22(unaff_SS,local_202),local_20a,
                        local_208,(char *)s_marginwidth_1058_3330,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((int)param_11 + 0x80),*(int *)((int)param_11 + 0x82));
  if (iVar5 == 1) {
    iVar5 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)((int)puVar7 + 0xda) = iVar5;
  }
  iVar5 = FUN_1010_19d6((int)param_11,param_11._2_2_,(byte *)CONCAT22(unaff_SS,local_202),local_20a,
                        local_208,(char *)s_marginheight_1058_333c,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((int)param_11 + 0x80),*(int *)((int)param_11 + 0x82));
  if (iVar5 == 1) {
    iVar5 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    *(int *)(puVar7 + 0x36) = iVar5;
  }
  iVar5 = FUN_1010_19d6((int)param_11,param_11._2_2_,(byte *)CONCAT22(unaff_SS,local_202),local_20a,
                        local_208,(char *)s_noresize_1058_3349,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)((int)param_11 + 0x80),*(int *)((int)param_11 + 0x82));
  if (-1 < iVar5) {
    *(undefined2 *)(puVar7 + 0x37) = 1;
  }
  *(int *)((int)puVar7 + 0xe6) = param_3;
  *(int *)(puVar7 + 0x3a) = param_2;
  *(undefined2 *)((int)puVar7 + 0xea) = (undefined4 *)param_4;
  *(undefined2 *)(puVar7 + 0x3b) = param_4._2_2_;
  if ((*(int *)(puVar7 + 0x35) != 0 || *(int *)((int)puVar7 + 0xd2) != 0) &&
     (param_4 != (undefined4 *)0x0)) {
    local_20e = (undefined4 *)
                CONCAT22(*(undefined2 *)((int)param_11 + 0x26),
                         (undefined4 *)*(undefined2 *)((int)param_11 + 0x24));
    puVar1 = (undefined2 *)((int)*local_20e + 0x48);
    uVar14 = (*(code *)*puVar1)((char *)s_Text_Files____txt__1058_1008 + 8,
                                (undefined4 *)*(undefined2 *)((int)param_11 + 0x24),
                                *(undefined2 *)((int)param_11 + 0x26));
    *(undefined2 *)((int)puVar7 + 0xe2) = (int)uVar14;
    *(int *)(puVar7 + 0x39) = (int)((ulong)uVar14 >> 0x10);
    uVar9 = (undefined2)((ulong)*(undefined4 *)((int)puVar7 + 0xe2) >> 0x10);
    iVar5 = (int)*(undefined4 *)((int)puVar7 + 0xe2);
    *(int *)(iVar5 + 0x1a6) = (int)puVar7;
    *(undefined2 *)(iVar5 + 0x1a8) = uVar8;
    if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
      uVar14 = 0;
    }
    else {
      local_22e = CONCAT22(DAT_1058_6802[1],*_DAT_1058_6802);
      puVar1 = (undefined2 *)(*_DAT_1058_6802 + 0x6c);
      local_226 = DAT_1058_6802;
      local_224 = DAT_1058_6804;
      uVar14 = (*(code *)*puVar1)((char *)s_Text_Files____txt__1058_1008 + 8,DAT_1058_6802,
                                  DAT_1058_6804);
    }
    local_222._2_2_ = (int)((ulong)uVar14 >> 0x10);
    local_222._0_2_ = (int)uVar14;
    iStack_210 = local_222._2_2_;
    iVar5 = local_222._2_2_;
    local_212 = (int)local_222;
    local_222 = uVar14;
    uVar3 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar7 + 0x35),
                                           (char *)*(undefined2 *)((int)puVar7 + 0xd2)));
    puVar2 = FUN_1040_95e8((uint *)*(undefined2 *)(local_212 + 0x5e),*(int *)(local_212 + 0x60),
                           uVar3 + 1);
    *(undefined2 *)(local_212 + 0x5e) = puVar2;
    *(int *)(local_212 + 0x60) = iVar5;
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(local_212 + 0x60),
                                   (char *)*(undefined2 *)(local_212 + 0x5e)),
                  (char *)CONCAT22(*(undefined2 *)(puVar7 + 0x35),
                                   (char *)*(undefined2 *)((int)puVar7 + 0xd2)));
    uVar3 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar7 + 0x35),
                                           (char *)*(undefined2 *)((int)puVar7 + 0xd2)));
    local_216 = FUN_1040_2879(uVar3 + 1);
    local_214 = iVar5;
    FUN_1040_2c52((char *)CONCAT22(iVar5,local_216),
                  (char *)CONCAT22(*(undefined2 *)(puVar7 + 0x35),
                                   (char *)*(undefined2 *)((int)puVar7 + 0xd2)));
    pcVar6 = FUN_1040_4988((char *)CONCAT22(local_214,local_216),(char *)0x10583352);
    local_21a = (char *)CONCAT22(iVar5,pcVar6);
    if (iVar5 != 0 || pcVar6 != (char *)0x0) {
      *local_21a = '\0';
    }
    pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    iVar5 = FUN_1028_04a0((int)local_216,local_214,s_file_____1058_3354,8);
    if (iVar5 != 0) {
      uVar3 = FUN_1040_2cb8((char *)CONCAT22(local_214,local_216));
      pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      FUN_1040_4a3a((uint *)CONCAT22(local_214,local_216),(uint *)CONCAT22(local_214,local_216 + 4),
                    uVar3 - 7);
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar7 + 0xe2) + 0x4c);
    (*(code *)*puVar1)(pcVar6,*(undefined2 *)((int)puVar7 + 0xe2),*(undefined2 *)(puVar7 + 0x39),
                       local_216,local_214);
    if (*(int *)((int)*(undefined4 *)((int)puVar7 + 0xe2) + 0x1aa) == 0) {
      FUN_1040_4b62((undefined2 *)CONCAT22(unaff_SS,&local_242),0,0x14);
      local_230 = 0;
      local_232 = 0;
      local_23e = *(undefined2 *)((int)puVar7 + 0xe2);
      local_23c = *(undefined2 *)(puVar7 + 0x39);
      local_242 = 0x18ea;
      local_240 = (char *)s_Sound_Files____wav__1058_1053 + 5;
      local_23a = *(undefined2 *)((int)param_11 + 0x24);
      local_238 = *(undefined2 *)((int)param_11 + 0x26);
      DAT_1058_18e8 = 1;
      puVar1 = (undefined2 *)((int)*param_4 + 0x6c);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_4,
                         &local_242);
      DAT_1058_18e8 = 0;
      uVar14 = FUN_1030_ac80((undefined4 *)param_4,param_4._2_2_,param_2,param_3);
      *(undefined2 *)((int)puVar7 + 0xde) = (int)uVar14;
      *(int *)(puVar7 + 0x38) = (int)((ulong)uVar14 >> 0x10);
      puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
      uVar14 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_1,
                                  param_11);
      uVar9 = (undefined2)((ulong)*(undefined4 *)((int)puVar7 + 0xde) >> 0x10);
      iVar5 = (int)*(undefined4 *)((int)puVar7 + 0xde);
      *(undefined2 *)(iVar5 + 0x32c) = (int)uVar14;
      *(undefined2 *)(iVar5 + 0x32e) = (int)((ulong)uVar14 >> 0x10);
      uVar10 = (undefined2)((ulong)*(undefined4 *)((int)puVar7 + 0xde) >> 0x10);
      iVar5 = (int)*(undefined4 *)((int)puVar7 + 0xde);
      uVar11 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x32c) >> 0x10);
      iVar4 = (int)*(undefined4 *)(iVar5 + 0x32c);
      uVar9 = *(undefined2 *)(iVar4 + 0x32a);
      *(undefined2 *)(iVar5 + 0x328) = *(undefined2 *)(iVar4 + 0x328);
      *(undefined2 *)(iVar5 + 0x32a) = uVar9;
      *(undefined2 *)((int)*(undefined4 *)((int)puVar7 + 0xde) + 0x330) =
           *(undefined2 *)((int)puVar7 + 0xd6);
      *(undefined2 *)((int)*(undefined4 *)((int)puVar7 + 0xde) + 0x23e) =
           *(undefined2 *)((int)puVar7 + 0xda);
      *(undefined2 *)((int)*(undefined4 *)((int)puVar7 + 0xde) + 0x240) =
           *(undefined2 *)(puVar7 + 0x36);
      local_22e = 0;
      while( true ) {
        uVar14 = *(undefined4 *)((int)*(undefined4 *)((int)puVar7 + 0xe2) + 0x70);
        uVar9 = (undefined2)((ulong)uVar14 >> 0x10);
        iVar5 = (int)uVar14;
        if ((*(int *)(iVar5 + 6) < local_22e._2_2_) ||
           ((*(int *)(iVar5 + 6) <= local_22e._2_2_ && (*(uint *)(iVar5 + 4) <= (uint)local_22e))))
        break;
        uVar10 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0xc) >> 0x10);
        iVar5 = (int)*(undefined4 *)(iVar5 + 0xc);
        local_22a = *(uint *)(iVar5 + (uint)local_22e * 4);
        local_228 = *(uint *)(iVar5 + (uint)local_22e * 4 + 2);
        if (1 < *(int *)(local_22a + 0x8c)) {
          FUN_1000_4ec4(CONCAT22(iStack_210,local_212),*(uint *)((int)puVar7 + 0xde),
                        *(uint *)(puVar7 + 0x38),local_22a,local_228);
        }
        local_22e = CONCAT22(local_22e._2_2_ + (uint)(0xfffe < (uint)local_22e),(uint)local_22e + 1)
        ;
      }
      FUN_1000_d8f8((undefined4 *)
                    CONCAT22(*(undefined2 *)(puVar7 + 0x38),
                             (undefined4 *)*(undefined2 *)((int)puVar7 + 0xde)),local_216,local_214,
                    (char *)*(undefined2 *)((int)puVar7 + 0xd2),*(int *)(puVar7 + 0x35));
    }
    FUN_1040_2858((uint *)CONCAT22(local_214,local_216));
  }
  return CONCAT22(param_10 + (uint)(0xfffe < param_9),param_9 + 1);
}


