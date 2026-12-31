
/* ==== FUN_1000_5c80 @ 1000:5c80 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5c80(undefined4 * param_1, char * param_2, undefined2 param_3)
 * body: 1000:5c80-1000:612f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_5c80(undefined4 *param_1,char *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar7;
  char *unaff_CS;
  char *pcVar8;
  undefined2 unaff_SS;
  undefined2 *puVar9;
  undefined4 uVar10;
  long lVar11;
  char *pcVar12;
  uint uVar13;
  long local_13a;
  uint local_136;
  char local_134 [300];
  undefined4 local_8;
  undefined2 local_4;
  
  if (((int *)_DAT_1058_6802)[0x6c] == 0) {
    DAT_1058_15f2 = DAT_1058_15f2 + 1;
    if (0x13 < DAT_1058_15f2) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
      FUN_1030_ce32();
    }
    if (0x1d < DAT_1058_15f2) {
      if (DAT_1058_6804 != 0 || DAT_1058_6802 != (int *)0x0) {
        (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))(unaff_CS,DAT_1058_6802,DAT_1058_6804);
      }
      POSTMESSAGE(unaff_CS,0,0,0,0x10);
      return 0;
    }
  }
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                        (unaff_CS,DAT_1058_6802,DAT_1058_6804);
  }
  FUN_1000_57c2(param_1);
  uVar1 = extraout_DX;
  if (*(int *)((undefined4 *)param_1 + 0x6a) == 0 &&
      *(int *)((int)(undefined4 *)param_1 + 0x1a6) == 0) {
    uVar7 = 0x42;
    uVar1 = GLOBALALLOC(unaff_CS,0x88,0);
    puVar9 = (undefined2 *)GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1,uVar7);
    uVar7 = (undefined2)((ulong)puVar9 >> 0x10);
    puVar2 = (undefined2 *)puVar9;
    uVar1 = 0;
    if (puVar9 != (undefined2 *)0x0) {
      *(undefined1 *)(puVar2 + 2) = 0x80;
      *(undefined1 *)((int)puVar2 + 5) = 0x80;
      *(undefined1 *)(puVar2 + 3) = 0x80;
      *(undefined1 *)((int)puVar2 + 7) = 0;
      *(undefined1 *)(puVar2 + 4) = 0xc0;
      *(undefined1 *)((int)puVar2 + 9) = 0xc0;
      *(undefined1 *)(puVar2 + 5) = 0xc0;
      *(undefined1 *)((int)puVar2 + 0xb) = 0;
      *puVar9 = 0x300;
      puVar2[1] = 2;
      uVar1 = uVar7;
      uVar3 = CREATEPALETTE((char *)s_Show_Status_Bar_1058_1326 + 2,puVar2);
      *(undefined2 *)((undefined4 *)param_1 + 0x11) = uVar3;
      uVar1 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar7,uVar1);
      GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
      uVar1 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar7);
      GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1);
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x46) = 2;
      uVar1 = extraout_DX_00;
    }
  }
  uVar4 = FUN_1040_2cb8((char *)CONCAT22(param_3,param_2));
  puVar5 = FUN_1040_2879(uVar4 + 1);
  *(uint **)((undefined4 *)param_1 + 0x14) = puVar5;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x52) = uVar1;
  FUN_1040_2c52((char *)CONCAT22(uVar1,*(char **)((undefined4 *)param_1 + 0x14)),
                (char *)CONCAT22(param_3,param_2));
  uVar7 = (undefined2)((ulong)local_8 >> 0x10);
  uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)local_8 + 0x60),
                                         (char *)*(undefined2 *)((int)local_8 + 0x5e)));
  puVar5 = FUN_1040_2879(uVar4 + 1);
  *(uint **)((undefined4 *)param_1 + 0x12) = puVar5;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x4a) = uVar1;
  uVar7 = (undefined2)((ulong)local_8 >> 0x10);
  FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x4a),
                                 *(char **)((undefined4 *)param_1 + 0x12)),
                (char *)CONCAT22(*(undefined2 *)((int)local_8 + 0x60),
                                 (char *)*(undefined2 *)((int)local_8 + 0x5e)));
  uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x4a),
                                         *(char **)((undefined4 *)param_1 + 0x12)));
  puVar5 = FUN_1040_2879(uVar4 + 1);
  *(uint **)((undefined4 *)param_1 + 0x13) = puVar5;
  *(undefined2 *)((int)(undefined4 *)param_1 + 0x4e) = uVar1;
  FUN_1040_2c52((char *)CONCAT22(uVar1,*(char **)((undefined4 *)param_1 + 0x13)),
                (char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x4a),
                                 *(char **)((undefined4 *)param_1 + 0x12)));
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_134),s_Reading_file__1058_1658);
  FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_134),
                (char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x52),
                                 *(char **)((undefined4 *)param_1 + 0x14)));
  FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_134),(char *)0x10581667);
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                       ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,DAT_1058_6802,
                        DAT_1058_6804);
  }
  FUN_1000_47ee(uVar10);
  pcVar12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_136 = FUN_1040_2cb8((char *)CONCAT22(param_3,param_2));
  if (((DAT_1058_15f0 != 3) && (DAT_1058_15f0 != 4)) && (DAT_1058_15f0 != 5)) {
    if (DAT_1058_15f0 != 0) {
LAB_1000_6002:
      if (DAT_1058_15f0 == 2) {
LAB_1000_6047:
        *(undefined2 *)((undefined4 *)param_1 + 0x6b) = 1;
      }
      else if (DAT_1058_15f0 == 0) {
        uVar13 = 4;
        pcVar8 = (char *)s_Sound_Files____wav__1058_1053 + 5;
        pcVar12 = (char *)0x167c;
        uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x52),
                                               *(char **)((undefined4 *)param_1 + 0x14)));
        iVar6 = FUN_1028_04a0(*(int *)((undefined4 *)param_1 + 0x14) + uVar4 + -4,
                              *(int *)((int)(undefined4 *)param_1 + 0x52),
                              (char *)CONCAT22(pcVar8,pcVar12),uVar13);
        if (iVar6 != 0) goto LAB_1000_6047;
      }
      pcVar12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
      local_4 = FUN_1038_5b82(param_1,param_2);
      goto LAB_1000_6062;
    }
    pcVar12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    iVar6 = FUN_1028_04a0(*(int *)((undefined4 *)param_1 + 0x14) + local_136 + -4,
                          *(int *)((int)(undefined4 *)param_1 + 0x52),(char *)0x1058166d,4);
    if (iVar6 == 0) {
      pcVar12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      iVar6 = FUN_1028_04a0(*(int *)((undefined4 *)param_1 + 0x14) + local_136 + -4,
                            *(int *)((int)(undefined4 *)param_1 + 0x52),(char *)0x10581672,4);
      if (iVar6 == 0) {
        pcVar12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        iVar6 = FUN_1028_04a0(*(int *)((undefined4 *)param_1 + 0x14) + local_136 + -4,
                              *(int *)((int)(undefined4 *)param_1 + 0x52),(char *)0x10581677,4);
        if (iVar6 == 0) goto LAB_1000_6002;
      }
    }
  }
  puVar9 = (undefined2 *)((int)*param_1 + 0x74);
  local_4 = (*(code *)*puVar9)(pcVar12,param_1,param_2,param_3);
LAB_1000_6062:
  DAT_1058_15f0 = 0;
  puVar9 = (undefined2 *)((int)*param_1 + 0x38);
  local_13a = (*(code *)*puVar9)(pcVar12,param_1);
  while (local_13a != 0) {
    puVar9 = (undefined2 *)((int)*param_1 + 0x3c);
    lVar11 = (*(code *)*puVar9)(pcVar12,param_1,&local_13a);
    uVar1 = (undefined2)((ulong)lVar11 >> 0x10);
    iVar6 = (int)lVar11;
    if (lVar11 != 0) {
      *(undefined2 *)(iVar6 + 0x252) = 1;
      *(undefined2 *)(iVar6 + 0x326) = 0;
      *(undefined2 *)(iVar6 + 0x324) = 0;
      *(undefined2 *)(iVar6 + 0x2c) = 0;
      *(undefined2 *)(iVar6 + 0x26) = 0;
      *(undefined2 *)(iVar6 + 0x24) = 0;
      *(undefined2 *)(iVar6 + 0x2e) = 1;
      *(undefined2 *)(iVar6 + 0x28) = 1;
      *(undefined2 *)(iVar6 + 0x2a) = 0;
      pcVar8 = pcVar12;
      if (*(int *)(iVar6 + 0x23c) != 0) {
        pcVar8 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        DELETEOBJECT(pcVar12,*(undefined2 *)(iVar6 + 0x23c));
        *(undefined2 *)(iVar6 + 0x23c) = 0;
      }
      pcVar12 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      SENDMESSAGE(pcVar8,0,0,0x800a,0x111);
    }
  }
  FUN_1000_483c(local_8);
  return local_4;
}


