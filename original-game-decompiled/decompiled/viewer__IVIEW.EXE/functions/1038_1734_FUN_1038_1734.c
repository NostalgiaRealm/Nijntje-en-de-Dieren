
/* ==== FUN_1038_1734 @ 1038:1734 ==== 
 * signature: undefined __stdcall16far FUN_1038_1734(undefined4 * param_1)
 * body: 1038:1734-1038:1b5b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1038_1734(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char *pcVar7;
  int unaff_SS;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined1 local_d4 [80];
  undefined2 local_84;
  char *local_82;
  int local_5c;
  undefined2 uStack_5a;
  int local_56;
  uint local_54;
  undefined1 local_44 [8];
  undefined2 local_3c;
  int local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined4 local_32;
  undefined2 local_2c;
  undefined2 local_2a;
  int local_28;
  undefined2 local_26;
  int local_20 [4];
  int local_18;
  undefined2 local_16;
  int local_14;
  int local_10 [2];
  int local_c;
  undefined4 local_a;
  uint local_6;
  int local_4;
  
  FUN_1038_1b5c((undefined4 *)&local_5c,unaff_SS);
  puVar1 = (undefined2 *)((int)*param_1 + 0x9c);
  iVar2 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_1,
                             &local_5c);
  if (iVar2 != 0) {
    FUN_1038_3f2e((undefined2 *)&local_32,unaff_SS);
    uVar9 = *(undefined4 *)((int)_local_5c + 0x28);
    FUN_1038_3f86(&local_32,unaff_SS,*(uint *)((int)uVar9 + 10));
    local_2a = 1;
    puVar1 = (undefined2 *)((int)*param_1 + 0xa0);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_1,&local_5c)
    ;
    FUN_1028_ad98(&local_84,unaff_SS);
    local_84 = 0xe4ea;
    local_82 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1028_ae08((undefined4 *)&local_84,unaff_SS,(int)(undefined4 *)param_1,param_1._2_2_,0x7802,0
                 );
    DAT_1058_6772 = 0;
    FUN_1028_86ce((undefined4 *)&local_18,unaff_SS,
                  (int *)(*(int *)((undefined4 *)param_1 + 7) + 0x14),
                  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e));
    SETDLGITEMTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_18,local_16,0xc9);
    puVar8 = FUN_1030_1d44(local_5c,uStack_5a,(undefined4 *)local_20,unaff_SS);
    local_4 = (int)((ulong)puVar8 >> 0x10);
    SETDLGITEMTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,*(undefined2 *)puVar8,
                   *(undefined2 *)((int)(undefined4 *)puVar8 + 2),0xca);
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_20));
    FUN_1028_86b0(&local_28,unaff_SS);
    puVar8 = FUN_1030_1da6(local_5c,uStack_5a,(undefined4 *)local_20,unaff_SS);
    local_4 = (int)((ulong)puVar8 >> 0x10);
    FUN_1030_d9c2(*(undefined2 *)puVar8,*(undefined2 *)((int)(undefined4 *)puVar8 + 2),0xf040,
                  &local_28,unaff_SS);
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_20));
    SETDLGITEMTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_28,local_26,0xcb);
    SHOWWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,5);
    FUN_1038_414a(&local_32,unaff_SS,(char *)s_Couldn_t_open_file___s_1058_1695 + 9,
                  (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17);
    if (0x1f < local_14) {
      FUN_1028_8b20((undefined4 *)CONCAT22(unaff_SS,&local_18),0x1f);
    }
    local_3c = 10;
    local_3a = local_18;
    local_38 = local_16;
    local_34 = 0;
    local_36 = 0;
    iVar2 = FUN_1038_4094((undefined4 *)CONCAT22(unaff_SS,&local_32),(int)&local_3c,unaff_SS);
    if (iVar2 == -1) {
      FUN_1030_ce5e(0xffff,0,0xf106);
    }
    else {
      if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
        uVar9 = 0;
      }
      else {
        local_4 = DAT_1058_6802[1];
        local_c = DAT_1058_6804;
        uVar9 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                          ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,DAT_1058_6802,
                           DAT_1058_6804);
      }
      local_a._2_2_ = (int)((ulong)uVar9 >> 0x10);
      local_a._0_2_ = (int)uVar9;
      uVar12 = *(undefined2 *)((int)local_a + 0x14);
      pcVar7 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      local_a = uVar9;
      ENABLEWINDOW((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0);
      uVar5 = (undefined2)((ulong)_local_5c >> 0x10);
      iVar2 = (int)_local_5c;
      local_6 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x12);
      uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x28) >> 0x10);
      iVar4 = (int)*(undefined4 *)(iVar2 + 0x28);
      local_54 = *(uint *)(iVar4 + 0x10);
      if (local_6 < *(uint *)(iVar4 + 0x14)) {
        local_6 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x14);
      }
      if (*(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16) < local_6) {
        local_6 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16);
      }
      if (local_54 < *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x14)) {
        local_54 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x14);
      }
      if (*(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16) < local_54) {
        local_54 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16);
      }
      if (local_6 < local_54) {
        local_a._2_2_ = -1;
      }
      else {
        local_a._2_2_ = 1;
      }
      if (local_6 != 0xffff) {
        local_6 = local_6 + local_a._2_2_;
      }
      local_4 = 0;
      while (((local_4 == 0 && (local_6 != local_54)) &&
             (puVar1 = (undefined2 *)((int)*param_1 + 0x88),
             (*(code *)*puVar1)(pcVar7,param_1,&local_5c), local_56 != 0))) {
        uVar6 = GETDEVICECAPS(pcVar7,10);
        uVar11 = 0;
        uVar10 = 0;
        uVar5 = local_2c;
        uVar3 = GETDEVICECAPS((char *)s_Show_Status_Bar_1058_1326 + 2,8);
        SETRECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6,uVar3,uVar5,uVar10,uVar11);
        DPTOLP((char *)s_Show_Status_Bar_1058_1326 + 2,2,local_44,unaff_SS);
        FUN_1028_86b0(local_10,unaff_SS);
        FUN_1028_b410(local_10,unaff_SS,0xf043);
        _WSPRINTF((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_d4);
        SETDLGITEMTEXT((char *)s_Show_Status_Bar_1058_1326 + 2,local_d4,unaff_SS,0xcc);
        FUN_1038_40f0();
        puVar1 = (undefined2 *)((int)*param_1 + 0xa4);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_1,
                           &local_5c);
        iVar2 = FUN_1038_4110();
        if (iVar2 < 0) {
          local_4 = 1;
        }
        pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        FUN_1028_876c((int *)CONCAT22(unaff_SS,local_10));
        local_54 = local_54 + local_a._2_2_;
      }
      if (local_4 == 0) {
        pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
        FUN_1038_418c();
      }
      if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
        local_a = 0;
      }
      else {
        local_4 = DAT_1058_6802[1];
        local_c = DAT_1058_6804;
        local_a = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))
                            (pcVar7,DAT_1058_6802,DAT_1058_6804,uVar12);
      }
      ENABLEWINDOW(pcVar7,1);
      puVar1 = (undefined2 *)((int)*param_1 + 0xa8);
      (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,&local_5c);
      FUN_1028_9442((undefined2 *)CONCAT22(unaff_SS,&local_84));
    }
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_28));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_18));
    FUN_1028_add4(&local_84,unaff_SS);
    FUN_1038_4012(&local_32,unaff_SS);
  }
  FUN_1038_1be8((int *)CONCAT22(unaff_SS,&local_5c));
  return;
}


