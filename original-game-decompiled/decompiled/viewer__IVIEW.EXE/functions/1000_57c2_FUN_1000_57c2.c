
/* ==== FUN_1000_57c2 @ 1000:57c2 ==== 
 * signature: undefined __stdcall16far FUN_1000_57c2(undefined4 * param_1)
 * body: 1000:57c2-1000:5c64
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_57c2(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  char *unaff_CS;
  char *pcVar11;
  undefined2 unaff_SS;
  long lVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined2 local_16;
  undefined4 *local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  long local_6;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  puVar2 = (undefined2 *)((int)*param_1 + 0x38);
  puVar14 = param_1;
  local_6 = (*(code *)*puVar2)();
  lVar12 = 0;
  while (local_a._2_2_ = (undefined2)((ulong)lVar12 >> 0x10), local_a._0_2_ = (int)lVar12,
        local_a = lVar12, local_6 != 0) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x3c);
    lVar12 = (*(code *)*puVar2)();
  }
  if (lVar12 != 0) {
    uVar10 = (undefined2)((ulong)puVar7[0x16] >> 0x10);
    iVar8 = (int)puVar7[0x16];
    if (*(int *)(iVar8 + 0x4e) != 0 || *(int *)(iVar8 + 0x4c) != 0) {
      if (*(int *)((int)local_a + 0x22e) != 0) {
        uVar5 = GETDC();
        local_12 = (undefined4 *)FUN_1038_3f74(uVar5);
        FUN_1010_606e(CONCAT22(*(undefined2 *)((int)puVar7 + 0x5a),*(undefined2 *)(puVar7 + 0x16)),
                      local_12,local_a);
        unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
        RELEASEDC((char *)s_Text_Files____txt__1058_1008 + 8,
                  *(undefined2 *)((undefined4 *)local_12 + 1));
        lVar12 = local_a;
      }
    }
    local_a._2_2_ = (undefined2)((ulong)lVar12 >> 0x10);
    local_a._0_2_ = (int)lVar12;
    *(undefined2 *)((int)local_a + 0x334) = 0;
    *(undefined2 *)((int)local_a + 0x332) = 0;
  }
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    uVar13 = 0;
  }
  else {
    local_1a = (undefined4 *)CONCAT22(DAT_1058_6802[1],(undefined4 *)*_DAT_1058_6802);
    puVar3 = (undefined4 *)*_DAT_1058_6802 + 0x1b;
    local_22._0_2_ = DAT_1058_6802;
    local_22._2_2_ = DAT_1058_6804;
    local_a = lVar12;
    uVar13 = (**(code **)puVar3)(unaff_CS,DAT_1058_6802,DAT_1058_6804,puVar14);
    lVar12 = local_a;
  }
  local_26._2_2_ = (undefined2)((ulong)uVar13 >> 0x10);
  local_26._0_2_ = (undefined2)uVar13;
  local_c = local_26._2_2_;
  pcVar11 = (char *)0x1000;
  local_e = (undefined2)local_26;
  local_26 = uVar13;
  local_a = lVar12;
  FUN_1000_4876(uVar13);
  piVar4 = (int *)CONCAT22(local_22._2_2_,(int *)local_22);
  if (*(int *)(puVar7 + 0x6a) == 0 && *(int *)((int)puVar7 + 0x1a6) == 0) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x38);
    local_22 = (int *)(*(code *)*puVar2)(0x1000,param_1);
    while (piVar4 = (int *)0x0, local_22 != (int *)0x0) {
      puVar2 = (undefined2 *)((int)*param_1 + 0x3c);
      local_1e = (undefined4 *)(*(code *)*puVar2)(pcVar11,param_1,&local_22);
      if (local_1e != (undefined4 *)0x0) {
        pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        local_1a = FUN_1028_9d66((int)(undefined4 *)local_1e,(int)((ulong)local_1e >> 0x10));
        uVar10 = (undefined2)((ulong)local_1a >> 0x10);
        puVar1 = (undefined4 *)local_1a;
        if (local_1a != (undefined4 *)0x0) {
          if (*(int *)(puVar1 + 0x18) != 0 || *(int *)((int)puVar1 + 0x5e) != 0) {
            puVar6 = (undefined4 *)(*(int *)((int)puVar1 + 0x5e) + 0x6c);
            puVar2 = (undefined2 *)((int)*puVar6 + 0x34);
            (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar6,
                               *(undefined2 *)(puVar1 + 0x18));
            uVar10 = (undefined2)((ulong)local_1a >> 0x10);
            *(undefined2 *)((undefined4 *)local_1a + 0x18) = 0;
            *(undefined2 *)((int)(undefined4 *)local_1a + 0x5e) = 0;
            DAT_1058_18e8 = 1;
            local_16 = GETWINDOWPLACEMENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                          local_3c,unaff_SS);
            if (local_38 == 3) {
              SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,2,5);
              uVar10 = 3;
            }
            else {
              SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,DAT_1058_786c,5);
              uVar10 = 5;
            }
            SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,uVar10);
            DAT_1058_18e8 = 0;
            pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
            FUN_1030_5918(local_1a,1,(undefined4 *)local_1e,local_1e._2_2_);
          }
        }
      }
    }
  }
  local_22 = piVar4;
  if (*(int *)((int)puVar7 + 0x4a) != 0 || *(int *)(puVar7 + 0x12) != 0) {
    pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(*(undefined2 *)((int)puVar7 + 0x4a),*(undefined2 *)(puVar7 + 0x12)));
  }
  *(undefined2 *)((int)puVar7 + 0x4a) = 0;
  *(undefined2 *)(puVar7 + 0x12) = 0;
  if (*(int *)((int)puVar7 + 0x4e) != 0 || *(int *)(puVar7 + 0x13) != 0) {
    pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(*(undefined2 *)((int)puVar7 + 0x4e),*(undefined2 *)(puVar7 + 0x13)));
  }
  *(undefined2 *)((int)puVar7 + 0x4e) = 0;
  *(undefined2 *)(puVar7 + 0x13) = 0;
  if (*(int *)((int)puVar7 + 0x52) != 0 || *(int *)(puVar7 + 0x14) != 0) {
    pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_2858(CONCAT22(*(undefined2 *)((int)puVar7 + 0x52),*(undefined2 *)(puVar7 + 0x14)));
  }
  *(undefined2 *)((int)puVar7 + 0x52) = 0;
  *(undefined2 *)(puVar7 + 0x14) = 0;
  if (*(int *)((int)puVar7 + 0x56) != 0 || *(int *)(puVar7 + 0x15) != 0) {
    puVar1 = *(undefined4 **)(puVar7 + 0x15);
    iVar8 = *(int *)((int)puVar7 + 0x56);
    if (iVar8 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar2)(pcVar11,puVar1,iVar8,1);
    }
  }
  *(undefined2 *)((int)puVar7 + 0x56) = 0;
  *(undefined2 *)(puVar7 + 0x15) = 0;
  FUN_1010_5aa6(CONCAT22(*(undefined2 *)((int)puVar7 + 0x5a),*(undefined2 *)(puVar7 + 0x16)));
  if (*(int *)((int)puVar7 + 0x5e) != 0 || *(int *)(puVar7 + 0x17) != 0) {
    puVar1 = *(undefined4 **)(puVar7 + 0x17);
    iVar8 = *(int *)((int)puVar7 + 0x5e);
    if (iVar8 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar2)((char *)s_Text_Files____txt__1058_1008 + 8,puVar1,iVar8,1);
    }
  }
  *(undefined2 *)((int)puVar7 + 0x5e) = 0;
  *(undefined2 *)(puVar7 + 0x17) = 0;
  if (*(int *)((int)puVar7 + 0x66) != 0 || *(int *)(puVar7 + 0x19) != 0) {
    puVar1 = *(undefined4 **)(puVar7 + 0x19);
    iVar8 = *(int *)((int)puVar7 + 0x66);
    if (iVar8 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar2)((char *)s_Text_Files____txt__1058_1008 + 8,puVar1,iVar8,1);
    }
  }
  *(undefined2 *)((int)puVar7 + 0x66) = 0;
  *(undefined2 *)(puVar7 + 0x19) = 0;
  if (*(int *)((int)puVar7 + 0x62) != 0 || *(int *)(puVar7 + 0x18) != 0) {
    puVar1 = *(undefined4 **)(puVar7 + 0x18);
    iVar8 = *(int *)((int)puVar7 + 0x62);
    if (iVar8 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*puVar1 + 4);
      (*(code *)*puVar2)((char *)s_Text_Files____txt__1058_1008 + 8,puVar1,iVar8,1);
    }
  }
  *(undefined2 *)((int)puVar7 + 0x62) = 0;
  *(undefined2 *)(puVar7 + 0x18) = 0;
  FUN_1010_4ae8(CONCAT22(*(undefined2 *)((int)puVar7 + 0x7a),*(undefined2 *)(puVar7 + 0x1e)));
  FUN_1010_4ae8(CONCAT22(*(undefined2 *)((int)puVar7 + 0x6a),*(undefined2 *)(puVar7 + 0x1a)));
  FUN_1010_4ae8(CONCAT22(*(undefined2 *)((int)puVar7 + 0x6e),*(undefined2 *)(puVar7 + 0x1b)));
  FUN_1010_4ae8(CONCAT22(*(undefined2 *)((int)puVar7 + 0x72),*(undefined2 *)(puVar7 + 0x1c)));
  FUN_1010_4ae8(CONCAT22(*(undefined2 *)((int)puVar7 + 0x76),*(undefined2 *)(puVar7 + 0x1d)));
  if (*(int *)((int)puVar7 + 0x7e) != 0 || *(int *)(puVar7 + 0x1f) != 0) {
    uVar10 = GLOBALHANDLE((char *)s_Text_Files____txt__1058_1008 + 8,
                          *(undefined2 *)((int)puVar7 + 0x82));
    GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,uVar10);
    uVar10 = GLOBALHANDLE((char *)s_Show_Status_Bar_1058_1326 + 2,
                          *(undefined2 *)((int)puVar7 + 0x82));
    GLOBALFREE((char *)s_Show_Status_Bar_1058_1326 + 2,uVar10);
  }
  *(undefined2 *)((int)puVar7 + 0x7e) = 0;
  *(undefined2 *)(puVar7 + 0x1f) = 0;
  *(undefined2 *)((int)puVar7 + 0x82) = 0;
  *(undefined2 *)(puVar7 + 0x20) = 0;
  pcVar11 = (char *)s_Text_Files____txt__1058_1008 + 8;
  FUN_1010_4ae8(CONCAT22(*(undefined2 *)((int)puVar7 + 0x18e),*(undefined2 *)(puVar7 + 99)));
  if (*(int *)(puVar7 + 0x11) != 0) {
    pcVar11 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    DELETEOBJECT((char *)s_Text_Files____txt__1058_1008 + 8,*(undefined2 *)(puVar7 + 0x11));
  }
  *(undefined2 *)(puVar7 + 0x11) = 0;
  *(undefined2 *)((int)puVar7 + 0x46) = 0;
  *(undefined2 *)(puVar7 + 0x6b) = 0;
  puVar2 = (undefined2 *)((int)*param_1 + 0x38);
  lVar12 = (*(code *)*puVar2)(pcVar11,param_1);
  local_6 = lVar12;
  while (local_6 != 0) {
    puVar2 = (undefined2 *)((int)*param_1 + 0x3c);
    lVar12 = (*(code *)*puVar2)(pcVar11,param_1,&local_6);
    if (lVar12 != 0) {
      pcVar11 = (char *)0x1000;
      FUN_1000_4f9e(CONCAT22(local_c,local_e),(int)lVar12,(int)((ulong)lVar12 >> 0x10));
    }
  }
  return;
}


