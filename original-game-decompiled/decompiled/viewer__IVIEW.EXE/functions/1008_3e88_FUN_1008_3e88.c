
/* ==== FUN_1008_3e88 @ 1008:3e88 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_3e88(undefined4 * param_1)
 * body: 1008:3e88-1008:452e
 */

undefined4 __stdcall16far FUN_1008_3e88(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int unaff_SS;
  bool bVar11;
  long lVar12;
  undefined2 *puVar13;
  undefined4 uVar14;
  int in_stack_00000010;
  undefined2 in_stack_00000012;
  uint in_stack_00000014;
  int in_stack_00000016;
  undefined4 local_246;
  char *local_22a [2];
  undefined4 local_222;
  char *local_21e;
  int local_21c;
  char *local_21a;
  int local_218;
  undefined4 local_216;
  uint local_212;
  uint local_210;
  undefined2 *local_20e;
  int local_20c;
  int local_20a;
  int local_208;
  uint local_206;
  int local_204;
  char local_202 [8];
  char local_1fa [504];
  
  lVar12 = FUN_1040_5224(in_stack_00000014,in_stack_00000016,0xc,0);
  puVar1 = (uint *)((int)lVar12 + in_stack_00000010);
  local_206 = *puVar1 + 1;
  local_204 = puVar1[1] + (uint)(0xfffe < *puVar1);
  uVar2 = FUN_1040_2cb8((char *)0x105821e9);
  bVar11 = CARRY2(local_206,uVar2);
  local_206 = local_206 + uVar2;
  local_204 = local_204 + (uint)bVar11;
  uVar2 = puVar1[2] + *puVar1;
  local_20a = uVar2 - local_206;
  iVar7 = ((puVar1[3] + puVar1[1] + (uint)CARRY2(puVar1[2],*puVar1)) - local_204) -
          (uint)(uVar2 < local_206);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined4 *)param_1;
  local_208 = iVar7;
  if (*(int *)((int)puVar8 + 0x5a) == 0 && *(int *)(puVar8 + 0x16) == 0) {
    local_20e = (undefined2 *)FUN_1040_2bb2(0x74);
    local_20c = iVar7;
    if (iVar7 == 0 && local_20e == (undefined2 *)0x0) {
      puVar13 = (undefined2 *)0x0;
    }
    else {
      puVar13 = FUN_1010_59b2((undefined2 *)CONCAT22(iVar7,local_20e));
    }
    *(undefined2 **)(puVar8 + 0x16) = (undefined2 *)puVar13;
    *(undefined2 *)((int)puVar8 + 0x5a) = (int)((ulong)puVar13 >> 0x10);
  }
  uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
  iVar7 = (int)puVar8[0x16];
  *(uint *)(iVar7 + 8) = in_stack_00000014;
  *(int *)(iVar7 + 10) = in_stack_00000016;
  uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
  iVar7 = (int)puVar8[0x16];
  *(int *)(iVar7 + 4) = (int)puVar8;
  *(undefined2 *)(iVar7 + 6) = uVar9;
  FUN_1028_509e((undefined4 *)
                CONCAT22(*(undefined2 *)((int)puVar8 + 0x5a),*(undefined4 **)(puVar8 + 0x16)),
                local_20a,local_208,*(int *)(puVar8 + 0x20),*(int *)((int)puVar8 + 0x82),local_206,
                local_204,(char *)0x21ee,(char *)s_Sound_Files____wav__1058_1053 + 5,param_1);
  iVar7 = FUN_1010_19d6(puVar8,uVar9,(char *)CONCAT22(unaff_SS,local_202),local_20a,local_208,
                        (char *)s_bgcolor_1058_21f3,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)(puVar8 + 0x20),*(int *)((int)puVar8 + 0x82));
  if (iVar7 == 1) {
    FUN_1010_05d2((uint *)CONCAT22(*(undefined2 *)((int)puVar8 + 0x5a),
                                   (uint *)(*(int *)(puVar8 + 0x16) + 100)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar7 = FUN_1010_19d6(puVar8,uVar9,(char *)CONCAT22(unaff_SS,local_202),local_20a,local_208,
                        (char *)0x21fb,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)(puVar8 + 0x20),*(int *)((int)puVar8 + 0x82));
  if (iVar7 == 1) {
    FUN_1010_05d2((uint *)CONCAT22(*(undefined2 *)((int)puVar8 + 0x5a),
                                   (uint *)(*(int *)(puVar8 + 0x16) + 0x54)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar7 = FUN_1010_19d6(puVar8,uVar9,(char *)CONCAT22(unaff_SS,local_202),local_20a,local_208,
                        (char *)0x2200,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)(puVar8 + 0x20),*(int *)((int)puVar8 + 0x82));
  if (iVar7 == 1) {
    FUN_1010_05d2((uint *)CONCAT22(*(undefined2 *)((int)puVar8 + 0x5a),
                                   (uint *)(*(int *)(puVar8 + 0x16) + 0x58)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar7 = FUN_1010_19d6(puVar8,uVar9,(char *)CONCAT22(unaff_SS,local_202),local_20a,local_208,
                        (char *)0x2205,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)(puVar8 + 0x20),*(int *)((int)puVar8 + 0x82));
  if (iVar7 == 1) {
    FUN_1010_05d2((uint *)CONCAT22(*(undefined2 *)((int)puVar8 + 0x5a),
                                   (uint *)(*(int *)(puVar8 + 0x16) + 0x60)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  iVar7 = FUN_1010_19d6(puVar8,uVar9,(char *)CONCAT22(unaff_SS,local_202),local_20a,local_208,
                        (char *)s_alink_1058_220b,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)(puVar8 + 0x20),*(int *)((int)puVar8 + 0x82));
  if (iVar7 == 1) {
    FUN_1010_05d2((uint *)CONCAT22(*(undefined2 *)((int)puVar8 + 0x5a),
                                   (uint *)(*(int *)(puVar8 + 0x16) + 0x5c)),
                  (char *)CONCAT22(unaff_SS,local_202));
  }
  uVar2 = *(uint *)((int)puVar8 + 0x82);
  iVar7 = FUN_1010_19d6(puVar8,uVar9,(char *)CONCAT22(unaff_SS,local_202),local_20a,local_208,
                        (char *)s_background_1058_2211,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        local_206 + *(int *)(puVar8 + 0x20),uVar2);
  if (iVar7 == 1) {
    local_212 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar1 = FUN_1040_2879(local_212 + 1);
    uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
    iVar7 = (int)puVar8[0x16];
    *(undefined2 *)(iVar7 + 0x68) = puVar1;
    *(uint *)(iVar7 + 0x6a) = uVar2;
    uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
    iVar7 = (int)puVar8[0x16];
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar7 + 0x6a),
                                   (char *)*(undefined2 *)(iVar7 + 0x68)),
                  (char *)CONCAT22(unaff_SS,local_202));
    iVar7 = (int)&local_206 + local_212;
    iVar3 = FUN_1028_04a0(iVar7,unaff_SS,(char *)0x1058221c,4);
    if (((iVar3 != 0) || (iVar3 = FUN_1028_04a0(iVar7,unaff_SS,(char *)0x10582221,4), iVar3 != 0))
       || (iVar7 = FUN_1028_04a0(iVar7,unaff_SS,(char *)0x10582226,4), iVar7 != 0)) {
      iVar7 = FUN_1028_04a0((int)local_202,unaff_SS,s_file_____1058_222b,8);
      if (iVar7 == 0) {
        uVar4 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
        puVar1 = FUN_1040_2879(uVar4 + 1);
        uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
        iVar7 = (int)puVar8[0x16];
        *(undefined2 *)(iVar7 + 0x6c) = puVar1;
        *(uint *)(iVar7 + 0x6e) = uVar2;
        pcVar5 = local_202;
      }
      else {
        uVar4 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
        puVar1 = FUN_1040_2879(uVar4 - 7);
        uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
        iVar7 = (int)puVar8[0x16];
        *(undefined2 *)(iVar7 + 0x6c) = puVar1;
        *(uint *)(iVar7 + 0x6e) = uVar2;
        pcVar5 = local_1fa;
      }
      uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
      iVar7 = (int)puVar8[0x16];
      FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar7 + 0x6e),
                                     (char *)*(undefined2 *)(iVar7 + 0x6c)),
                    (char *)CONCAT22(unaff_SS,pcVar5));
      uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
      iVar7 = (int)puVar8[0x16];
      pcVar5 = FUN_1040_4988((char *)CONCAT22(*(undefined2 *)(iVar7 + 0x6e),
                                              (char *)*(undefined2 *)(iVar7 + 0x6c)),
                             (char *)0x10582234);
      uVar2 = uVar2 | (uint)pcVar5;
      if (uVar2 == 0) {
        uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
        iVar7 = (int)puVar8[0x16];
        pcVar5 = FUN_1040_4988((char *)CONCAT22(*(undefined2 *)(iVar7 + 0x6e),
                                                (char *)*(undefined2 *)(iVar7 + 0x6c)),
                               (char *)0x10582236);
        uVar2 = uVar2 | (uint)pcVar5;
        if (uVar2 == 0) {
          uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)puVar8 + 0x52),
                                                 *(char **)(puVar8 + 0x14)));
          local_222 = puVar8[0x16];
          uVar10 = (undefined2)((ulong)local_222 >> 0x10);
          uVar6 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)local_222 + 0x6e),
                                                 (char *)*(undefined2 *)((int)local_222 + 0x6c)));
          uVar10 = (undefined2)((ulong)local_222 >> 0x10);
          puVar1 = FUN_1040_95e8((uint *)*(undefined2 *)((int)local_222 + 0x6c),
                                 *(int *)((int)local_222 + 0x6e),uVar4 + uVar6);
          uVar10 = (undefined2)((ulong)local_222 >> 0x10);
          *(undefined2 *)((int)local_222 + 0x6c) = puVar1;
          *(uint *)((int)local_222 + 0x6e) = uVar2;
          local_21a = *(char **)(puVar8 + 0x14);
          iVar7 = *(int *)((int)puVar8 + 0x52);
          while (local_218 = iVar7,
                local_21e = FUN_1040_4988((char *)CONCAT22(iVar7,local_21a),(char *)0x10582238),
                local_21c = iVar7, iVar7 != 0 || local_21e != (char *)0x0) {
            local_21a = local_21e + 1;
          }
          uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
          iVar7 = (int)puVar8[0x16];
          uVar2 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar7 + 0x6e),
                                                 (char *)*(undefined2 *)(iVar7 + 0x6c)));
          FUN_1040_4a3a((undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar7 + 0x6e),
                                 local_21a + (*(int *)(iVar7 + 0x6c) - *(int *)(puVar8 + 0x14))),
                        (undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar7 + 0x6e),
                                 (undefined2 *)*(undefined2 *)(iVar7 + 0x6c)),uVar2 + 1);
          uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
          iVar7 = (int)puVar8[0x16];
          FUN_1040_4b04((undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar7 + 0x6e),
                                 (undefined2 *)*(undefined2 *)(iVar7 + 0x6c)),
                        (undefined2 *)
                        CONCAT22(*(undefined2 *)((int)puVar8 + 0x52),*(undefined2 **)(puVar8 + 0x14)
                                ),(int)local_21a - *(int *)(puVar8 + 0x14));
        }
      }
      local_210 = 0;
      puVar13 = (undefined2 *)((int)*param_1 + 0x38);
      lVar12 = (*(code *)*puVar13)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                   param_1);
      local_216._2_2_ = (int)((ulong)lVar12 >> 0x10);
      if (lVar12 == 0) {
        local_222 = CONCAT22(DAT_1058_6804,DAT_1058_6802);
        local_216 = lVar12;
        FUN_1028_86b0((undefined2 *)local_22a,unaff_SS);
        FUN_1030_3f80((int)local_222 + 0xb4,(int)((ulong)local_222 >> 0x10),(int *)local_22a,
                      unaff_SS,(char *)s_Display_Inline_Images_1058_223a,
                      (char *)s_Sound_Files____wav__1058_1053 + 5);
        if ((*(byte *)(*local_22a[0] + 0x6975) & 1) == 0) {
          local_21a = (char *)(int)*local_22a[0];
        }
        else {
          local_21a = (char *)(*local_22a[0] + 0x20);
        }
        local_210 = (uint)(local_21a != (char *)0x6e);
        FUN_1028_876c((int *)CONCAT22(unaff_SS,local_22a));
        lVar12 = CONCAT22(extraout_DX,(int)local_216);
      }
      do {
        local_216._0_2_ = (int)lVar12;
        if (local_216._2_2_ == 0 && (int)local_216 == 0) goto LAB_1008_44bf;
        puVar13 = (undefined2 *)((int)*param_1 + 0x3c);
        uVar14 = (*(code *)*puVar13)();
        uVar10 = (undefined2)((ulong)uVar14 >> 0x10);
        lVar12 = CONCAT22(uVar10,(int)local_216);
        uVar14 = *(undefined4 *)((int)uVar14 + 0x32c);
      } while (*(int *)((int)uVar14 + 0x226) == 0);
      local_210 = 1;
LAB_1008_44bf:
      iVar7 = (int)((ulong)lVar12 >> 0x10);
      local_216._0_2_ = (int)lVar12;
      if (local_210 != 0) {
        uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
        iVar3 = (int)puVar8[0x16];
        puVar1 = FUN_1010_01b8((char *)*(undefined2 *)(iVar3 + 0x6c),*(uint *)(iVar3 + 0x6e),
                               (int *)0x0,(undefined2 *)0x0);
        local_246 = (uint *)CONCAT22(iVar7,puVar1);
        if (iVar7 != 0 || puVar1 != (uint *)0x0) {
          uVar2 = puVar1[1];
          uVar10 = (undefined2)((ulong)puVar8[0x16] >> 0x10);
          iVar3 = (int)puVar8[0x16];
          *(uint *)(iVar3 + 0x70) = *local_246;
          *(uint *)(iVar3 + 0x72) = uVar2;
          FUN_1040_2858((uint *)CONCAT22(iVar7,puVar1));
        }
      }
    }
  }
  return CONCAT22(in_stack_00000016 + (uint)(0xfffe < in_stack_00000014),in_stack_00000014 + 1);
}


