
/* ==== FUN_1018_1f3e @ 1018:1f3e ==== 
 * signature: undefined __stdcall16far FUN_1018_1f3e(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1018:1f3e-1018:263c;1018:265b-1018:268c
 */

void __stdcall16far FUN_1018_1f3e(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined1 extraout_AH;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined2 extraout_DX;
  undefined2 uVar13;
  undefined2 extraout_DX_00;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  char *pcVar19;
  int unaff_SS;
  undefined4 uVar20;
  undefined1 uVar21;
  undefined4 *puVar22;
  undefined2 local_32 [2];
  int local_2e;
  uint local_2c;
  undefined4 local_2a;
  uint local_26;
  int local_22;
  undefined2 local_1e;
  char *local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [2];
  uint local_c;
  uint local_8;
  int local_6;
  int local_4;
  
  uVar17 = (undefined2)((ulong)param_3 >> 0x10);
  iVar14 = (int)param_3;
  local_4 = (*(int *)(iVar14 + 0x23e) - *(int *)(iVar14 + 0x2c)) + *(int *)(iVar14 + 0x24a);
  uVar4 = *(int *)(iVar14 + 0x240) + *(int *)(iVar14 + 0x24c);
  local_8 = uVar4 - *(uint *)(iVar14 + 0x24);
  local_6 = (((int)uVar4 >> 0xf) - *(int *)(iVar14 + 0x26)) -
            (uint)(uVar4 < *(uint *)(iVar14 + 0x24));
  uVar18 = (undefined2)((ulong)param_1 >> 0x10);
  puVar15 = (undefined4 *)param_1;
  uVar4 = local_8 + *(uint *)((int)puVar15 + 0xe);
  uVar11 = local_6 + *(int *)(puVar15 + 4) + (uint)CARRY2(local_8,*(uint *)((int)puVar15 + 0xe));
  if (0 < (int)uVar11) {
    return;
  }
  if ((-1 < (int)uVar11) && (31999 < uVar4)) {
    return;
  }
  if (0x7fff < uVar11) {
    if ((int)uVar11 < -1) {
      return;
    }
    if (uVar4 < 0x8301) {
      return;
    }
  }
  iVar5 = iVar14 + 0x24a;
  iVar6 = *(int *)(iVar14 + 0x2c) - *(int *)(iVar14 + 0x23e);
  uVar4 = *(uint *)(iVar14 + 0x240);
  iVar10 = *(uint *)(iVar14 + 0x24) - uVar4;
  iVar16 = (*(int *)(iVar14 + 0x26) - ((int)uVar4 >> 0xf)) -
           (uint)(*(uint *)(iVar14 + 0x24) < uVar4);
  puVar1 = (undefined2 *)((int)*param_1 + 0x28);
  uVar13 = uVar17;
  puVar22 = param_1;
  uVar20 = param_3;
  iVar7 = (*(code *)*puVar1)();
  if (iVar7 == 0) {
LAB_1018_2671:
    FUN_1018_1b3c(param_1,(undefined4 *)param_2,param_2._2_2_,param_3);
    return;
  }
  if ((*(int *)(iVar14 + 0x256) != 0) && (*(int *)(iVar14 + 0x254) == 0)) {
    uVar4 = *(uint *)(iVar14 + 0x24);
    iVar7 = *(int *)(iVar14 + 0x26);
    if ((*(int *)(puVar15 + 4) <= iVar7) &&
       ((*(int *)(puVar15 + 4) < iVar7 || (*(uint *)((int)puVar15 + 0xe) < uVar4)))) {
      uVar11 = *(uint *)((int)puVar15 + 0x56);
      iVar7 = ((((int)uVar11 >> 0xf) - iVar7) - (uint)(uVar11 < uVar4)) + *(int *)(puVar15 + 4) +
              (uint)CARRY2(uVar11 - uVar4,*(uint *)((int)puVar15 + 0xe));
      uVar8 = *(int *)(iVar14 + 0x246) / 2 + *(int *)(iVar14 + 0x240);
      iVar12 = (int)uVar8 >> 0xf;
      if ((iVar7 < iVar12) ||
         ((iVar7 <= iVar12 && ((uVar11 - uVar4) + *(uint *)((int)puVar15 + 0xe) <= uVar8))))
      goto LAB_1018_2671;
    }
  }
  if (*(int *)(iVar14 + 0x256) == 0) goto LAB_1018_2671;
  FUN_1028_86b0(local_10,unaff_SS);
  local_1a = 0;
  local_1e = 0xb462;
  local_1c = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  pcVar19 = (char *)s_Text_Files____txt__1058_1008 + 0x10;
  switch(*(undefined2 *)(puVar15 + 0x1e)) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 0xb:
  case 0xc:
  case 0xe:
    FUN_1018_0f0e(param_1,param_2,param_3);
    if (*(int *)(puVar15 + 0x18) == 0 && *(int *)((int)puVar15 + 0x5e) == 0) {
      if ((*(int *)(puVar15 + 0x1e) == 0xe) ||
         (*(int *)(puVar15 + 0x21) == 0 && *(int *)((int)puVar15 + 0x82) == 0)) {
        if (*(int *)(puVar15 + 0x21) != 0 || *(int *)((int)puVar15 + 0x82) != 0) {
          uVar13 = extraout_DX;
          uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar15 + 0x21),
                                                 (char *)*(undefined2 *)((int)puVar15 + 0x82)));
          puVar9 = FUN_1040_2879(uVar4 + 1);
          local_14 = (uint *)CONCAT22(uVar13,puVar9);
          uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar15 + 0x21),
                                                 (char *)*(undefined2 *)((int)puVar15 + 0x82)));
          FUN_1040_4b62(local_14,0x2a,uVar4);
          uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar15 + 0x21),
                                                 (char *)*(undefined2 *)((int)puVar15 + 0x82)));
          *(undefined1 *)(uVar4 + (int)(uint *)local_14) = 0;
          puVar1 = (undefined2 *)((int)*param_2 + 0x30);
          local_18 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                        param_2,(char)(iVar14 + 0x36),uVar17);
          uVar4 = FUN_1040_2cb8((char *)local_14);
          if (uVar4 < *(uint *)((int)puVar15 + 0x7a)) {
            local_26 = FUN_1040_2cb8((char *)local_14);
          }
          else {
            local_26 = *(uint *)((int)puVar15 + 0x7a);
          }
          uVar20 = *param_2;
          puVar1 = (undefined2 *)((int)uVar20 + 100);
          (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,
                             local_26,(uint *)local_14,local_14._2_2_,
                             *(int *)((int)puVar15 + 0xe) + local_8 + 7,
                             *(int *)(puVar15 + 3) + local_4 + 7);
          if (local_18 != 0) {
            puVar1 = (undefined2 *)((int)uVar20 + 0x30);
            (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,
                               (char)local_18,local_18._2_2_);
          }
          goto LAB_1018_2294;
        }
      }
      else {
        if ((*(int *)(puVar15 + 0x1e) == 0xb) || (*(int *)(puVar15 + 0x1e) == 0xc)) {
          cVar2 = (char)param_3 + '0';
        }
        else {
          cVar2 = (char)param_3 + '6';
        }
        puVar1 = (undefined2 *)((int)*param_2 + 0x30);
        local_18 = (*(code *)*puVar1)((char *)s_Text_Files____txt__1058_1008 + 0x10,param_2,cVar2,
                                      uVar17,puVar22,iVar10,iVar16,iVar6,iVar5,
                                      (int)((ulong)uVar20 >> 0x10),(int)uVar20,uVar13);
        uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar15 + 0x21),
                                               (char *)*(undefined2 *)((int)puVar15 + 0x82)));
        if (uVar4 < *(uint *)((int)puVar15 + 0x7a)) {
          local_2a._0_2_ =
               FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(puVar15 + 0x21),
                                              (char *)*(undefined2 *)((int)puVar15 + 0x82)));
        }
        else {
          local_2a._0_2_ = *(uint *)((int)puVar15 + 0x7a);
        }
        uVar20 = *param_2;
        puVar1 = (undefined2 *)((int)uVar20 + 100);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,
                           (uint)local_2a,*(undefined2 *)((int)puVar15 + 0x82),
                           *(undefined2 *)(puVar15 + 0x21),
                           *(int *)((int)puVar15 + 0xe) + local_8 + 7,
                           *(int *)(puVar15 + 3) + local_4 + 7);
        if (local_18 != 0) {
          puVar1 = (undefined2 *)((int)uVar20 + 0x30);
          (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,
                             (char)local_18,local_18._2_2_);
          break;
        }
      }
    }
    else {
      local_2e = GETWINDOWTEXTLENGTH(0x18,*(undefined2 *)
                                           ((int)*(undefined4 *)((int)puVar15 + 0x5e) + 0x14));
      uVar13 = *(undefined2 *)((int)*(undefined4 *)((int)puVar15 + 0x5e) + 0x14);
      uVar20 = FUN_1028_8b54(local_10,unaff_SS,local_2e);
      GETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_2e + 1,uVar20,
                    uVar13);
      if ((int)local_c < 1) break;
      if (*(int *)((int)puVar15 + 0x7a) <= (int)local_c) {
        local_c = *(uint *)((int)puVar15 + 0x7a);
      }
      local_2c = local_c;
      if (*(int *)(puVar15 + 0x1e) != 0xe) {
        local_14 = (uint *)FUN_1028_8aaa(local_10,unaff_SS,local_c);
        if ((*(int *)(puVar15 + 0x1e) == 0xb) || (*(int *)(puVar15 + 0x1e) == 0xc)) {
          iVar14 = iVar14 + 0x30;
        }
        else {
          iVar14 = iVar14 + 0x36;
        }
        puVar1 = (undefined2 *)((int)*param_2 + 0x30);
        local_18 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                      param_2,iVar14,uVar17);
        uVar20 = *param_2;
        puVar1 = (undefined2 *)((int)uVar20 + 100);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_2,local_2c,
                           (uint *)local_14,local_14._2_2_,
                           *(int *)((int)puVar15 + 0xe) + local_8 + 7,
                           *(int *)(puVar15 + 3) + local_4 + 7);
        if (local_18 != 0) {
          puVar1 = (undefined2 *)((int)uVar20 + 0x30);
          (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_2,
                             (char)local_18,local_18._2_2_);
        }
        FUN_1028_8b20((undefined4 *)
                      CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,local_10)),0xffff
                     );
        break;
      }
      uVar21 = 0x2a;
      uVar13 = extraout_DX_00;
      puVar9 = FUN_1040_2879(local_c + 1);
      local_14 = (uint *)CONCAT22(uVar13,puVar9);
      FUN_1040_4b62((uint *)CONCAT22(uVar13,puVar9),uVar21,local_c);
      *(undefined1 *)((int)(uint *)local_14 + local_2c) = 0;
      iVar5 = (int)*param_2;
      local_18 = (*(code *)*(undefined2 *)(iVar5 + 0x30))
                           ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,
                            iVar14 + 0x36,uVar17);
      (*(code *)*(undefined2 *)(iVar5 + 100))
                ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,local_2c,
                 (uint *)local_14,local_14._2_2_,*(int *)((int)puVar15 + 0xe) + local_8 + 7,
                 *(int *)(puVar15 + 3) + local_4 + 7);
      if (local_18 != 0) {
        (*(code *)*(undefined2 *)(iVar5 + 0x30))
                  ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,(char)local_18
                   ,local_18._2_2_);
      }
LAB_1018_2294:
      FUN_1040_2858(local_14);
    }
    break;
  case 5:
    FUN_1018_0f0e(param_1,param_2,param_3);
    if (*(int *)(puVar15 + 0x18) != 0 || *(int *)((int)puVar15 + 0x5e) != 0) {
      uVar17 = SENDMESSAGE((char *)s_Text_Files____txt__1058_1008 + 0x10,0,0,0,0);
      *(undefined2 *)(puVar15 + 0x22) = uVar17;
    }
    if (*(int *)(puVar15 + 0x22) != 0) {
      FUN_1038_4964(param_2,*(int *)((int)puVar15 + 0xe) + local_8,*(int *)(puVar15 + 3) + local_4,
                    (undefined2 *)CONCAT22(unaff_SS,local_32));
      FUN_1038_49c4(param_2,*(int *)((int)puVar15 + 0xe) + *(int *)((int)puVar15 + 0x56) + local_8,
                    *(int *)(puVar15 + 3) + *(int *)(puVar15 + 0x15) + local_4);
      FUN_1038_4964(param_2,*(int *)((int)puVar15 + 0xe) + local_8,
                    *(int *)(puVar15 + 3) + *(int *)(puVar15 + 0x15) + local_4,
                    (undefined2 *)CONCAT22(unaff_SS,local_32));
      FUN_1038_49c4(param_2,*(int *)((int)puVar15 + 0xe) + *(int *)((int)puVar15 + 0x56) + local_8,
                    *(int *)(puVar15 + 3) + local_4);
    }
    break;
  case 6:
    if (*(int *)(puVar15 + 0x18) != 0 || *(int *)((int)puVar15 + 0x5e) != 0) {
      pcVar19 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      uVar17 = SENDMESSAGE((char *)s_Text_Files____txt__1058_1008 + 0x10,0,0,0,0);
      *(undefined2 *)(puVar15 + 0x22) = uVar17;
    }
    ELLIPSE(pcVar19,*(int *)((int)puVar15 + 0xe) + *(int *)((int)puVar15 + 0x56) + local_8,
            *(int *)(puVar15 + 3) + *(int *)(puVar15 + 0x15) + local_4,
            *(int *)((int)puVar15 + 0xe) + local_8,(char)(*(int *)(puVar15 + 3) + local_4));
    if (*(int *)(puVar15 + 0x22) != 0) {
      uVar4 = CREATESOLIDBRUSH((char *)s_Show_Status_Bar_1058_1326 + 2,0);
      bVar3 = FUN_1038_4cb0((int)&local_1e,unaff_SS,uVar4);
      if (CONCAT11(extraout_AH,bVar3) != 0) {
        local_2a = FUN_1038_433c(param_2,(int)&local_1e,unaff_SS);
        local_22 = *(int *)((int)puVar15 + 0xe) + local_8 + 4;
        local_2c = *(int *)(puVar15 + 3) + local_4 + 4;
        ELLIPSE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                *(int *)((int)puVar15 + 0xe) + *(int *)((int)puVar15 + 0x56) + local_8 + -4,
                *(int *)(puVar15 + 3) + *(int *)(puVar15 + 0x15) + local_4 + -4,local_22,local_2c);
        FUN_1038_433c(param_2,(uint)local_2a,local_2a._2_2_);
        FUN_1038_4d1a((int)&local_1e,unaff_SS);
      }
    }
  }
  FUN_1038_4d42(&local_1e,unaff_SS);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_10));
  return;
}


