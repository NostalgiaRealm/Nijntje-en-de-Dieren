
/* ==== FUN_1000_4a8a @ 1000:4a8a ==== 
 * signature: undefined __stdcall16far FUN_1000_4a8a(undefined4 param_1)
 * body: 1000:4a8a-1000:4d2c;1000:4d47-1000:4e61
 */

void __stdcall16far FUN_1000_4a8a(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined2 uVar7;
  int extraout_DX;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  uint *puVar11;
  int local_5a;
  int local_58;
  uint *local_52;
  int local_50;
  undefined4 *local_4e;
  undefined2 uVar12;
  undefined2 local_4a;
  char *local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40 [5];
  int local_36;
  undefined2 local_34;
  int local_32;
  undefined4 local_26;
  char *local_22;
  int local_1e [2];
  int local_1a;
  uint *local_16;
  int local_14;
  uint *local_12;
  int local_10;
  long local_e;
  int local_a;
  int iStack_8;
  undefined4 local_6;
  
  local_6 = 0;
  local_a = 0;
  iStack_8 = 0;
  local_e = FUN_1030_6c1c((int)param_1,param_1._2_2_,(undefined2 *)0x0);
  if (local_e != 0) {
    local_6 = FUN_1030_5906(local_e);
    uVar7 = (undefined2)((ulong)local_6 >> 0x10);
    if (local_6 != 0) {
      local_a = *(int *)((int)local_6 + 0x328);
      iStack_8 = *(int *)((int)local_6 + 0x32a);
    }
  }
  FUN_1028_86b0(local_1e,unaff_SS);
  local_36 = GETWINDOWTEXTLENGTH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                 *(undefined2 *)((int)param_1 + 0x120));
  uVar7 = *(undefined2 *)((int)param_1 + 0x120);
  uVar10 = FUN_1028_8b54(local_1e,unaff_SS,local_36);
  GETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_36 + 1,uVar10,uVar7);
  local_22 = (char *)FUN_1028_8aaa(local_1e,unaff_SS,local_1a);
  iVar6 = (int)((ulong)local_22 >> 0x10);
  if ((iStack_8 == 0 && local_a == 0) ||
     (*(int *)(local_a + 0x5e) == 0 && *(int *)(local_a + 0x5c) == 0)) {
    uVar7 = *(undefined2 *)((int)param_1 + 0x60);
    pcVar5 = (char *)*(undefined2 *)((int)param_1 + 0x5e);
  }
  else {
    uVar9 = (undefined2)((ulong)*(undefined4 *)(local_a + 0x5c) >> 0x10);
    iVar8 = (int)*(undefined4 *)(local_a + 0x5c);
    uVar7 = *(undefined2 *)(iVar8 + 0x56);
    pcVar5 = (char *)*(undefined2 *)(iVar8 + 0x54);
  }
  local_12 = FUN_1010_12d2(local_22,(char *)CONCAT22(uVar7,pcVar5));
  local_10 = iVar6;
  iVar3 = FUN_1028_04a0((int)local_12,iVar6,s_file_____1058_13e1,8);
  iVar8 = local_10;
  if (iVar3 == 0) {
    puVar11 = local_12;
    uVar4 = FUN_1040_2cb8((char *)CONCAT22(local_10,local_12));
    uVar4 = uVar4 + 1;
  }
  else {
    puVar11 = local_12 + 4;
    iVar6 = local_10;
    uVar4 = FUN_1040_2cb8((char *)CONCAT22(local_10,local_12));
    uVar4 = uVar4 - 7;
  }
  local_16 = FUN_1040_2879(uVar4);
  local_14 = iVar6;
  FUN_1040_2c52((char *)CONCAT22(iVar6,local_16),(char *)CONCAT22(iVar8,puVar11));
  FUN_1028_8b20((undefined4 *)CONCAT22(unaff_SS,local_1e),0xffff);
  iVar6 = extraout_DX;
  pcVar5 = FUN_1040_4988((char *)CONCAT22(local_14,local_16),(char *)0x105813ea);
  local_26 = (char *)CONCAT22(iVar6,pcVar5);
  if (iVar6 != 0 || pcVar5 != (char *)0x0) {
    *local_26 = '\0';
  }
  if (iStack_8 == 0 && local_a == 0) {
LAB_1000_4c04:
    FUN_1028_8178(local_40,unaff_SS);
    local_4a = 0xa354;
    local_48 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    local_46 = 0;
    local_44 = 0xffff;
    local_42 = 0xffff;
    iVar6 = FUN_1028_8260((int)local_40,unaff_SS,(int)&local_4a,unaff_SS,0x20);
    if (iVar6 == 0) {
      local_52 = local_16;
      local_50 = local_14;
      _local_4e = (undefined4 *)CONCAT22(unaff_SS,&local_4a);
      local_36 = 0;
      local_34 = 0xf101;
      local_32 = -0xeff;
      iVar6 = FUN_1028_7f10((undefined4 *)&local_4a,unaff_SS,0x65f4,
                            (char *)s_Sound_Files____wav__1058_1053 + 5);
      puVar2 = _local_4e;
      if (iVar6 != 0) {
        local_4a = 0x9cce;
        local_48 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        FUN_1028_81ca(local_40,unaff_SS);
        goto LAB_1000_4c9f;
      }
      uVar12 = (undefined2)((ulong)_local_4e >> 0x10);
      uVar7 = uVar12;
      local_4e = (undefined4 *)puVar2;
      puVar1 = local_4e;
      _local_4e = puVar2;
      iVar6 = FUN_1028_7f10(puVar1,uVar7,0x6338,(char *)s_Sound_Files____wav__1058_1053 + 5);
      puVar2 = _local_4e;
      uVar12 = (undefined2)((ulong)_local_4e >> 0x10);
      uVar7 = uVar12;
      _local_4e = puVar2;
      if (iVar6 == 0) {
        puVar1 = local_4e;
        iVar6 = FUN_1028_7f10(puVar1,uVar7,0x6360,(char *)s_Sound_Files____wav__1058_1053 + 5);
        if (iVar6 != 0) {
          switch(*(undefined2 *)((undefined4 *)_local_4e + 1)) {
          case 1:
          case 4:
          case 6:
          case 8:
          case 9:
          case 10:
            local_32 = -0xeda - (uint)(local_36 == 0);
            break;
          case 2:
          case 3:
            local_32 = -0xedf;
            break;
          case 5:
            local_32 = -0xedc - (uint)(local_36 == 0);
            break;
          case 0xd:
            local_32 = -0xede;
          }
        }
      }
      else {
        iVar6 = *(int *)(local_4e + 1);
        if ((iVar6 == 3) || (((0 < iVar6 + -4 && (!SBORROW2(iVar6 + -4,1))) && (iVar6 + -6 < 2)))) {
          local_32 = -0xee0;
        }
      }
      FUN_1028_86b0(&local_5a,unaff_SS);
      FUN_1030_d9c2(local_52,local_50,local_32,&local_5a,unaff_SS);
      FUN_1030_ce32();
      FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_5a));
    }
    else {
      if (local_26._2_2_ != 0 || (char *)local_26 != (char *)0x0) {
        *local_26 = '#';
      }
      local_5a = *DAT_1058_6802;
      local_58 = DAT_1058_6802[1];
      (*(code *)*(undefined2 *)(local_5a + 0x30))();
    }
    local_4a = 0x9cce;
    local_48 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1028_81ca(local_40,unaff_SS);
  }
  else {
    if (local_6._2_2_ == 0 && (int)local_6 == 0) goto LAB_1000_4c04;
    puVar1 = (undefined4 *)*(int *)((int)local_6 + 0x32c);
    uVar7 = *(undefined2 *)((int)local_6 + 0x32e);
    local_5a = FUN_1000_d620((undefined4 *)CONCAT22(uVar7,puVar1),
                             (char *)CONCAT22(local_14,local_16),(char *)local_12,local_10);
    if (-1 < local_5a) {
      FUN_1000_d8f8((undefined4 *)CONCAT22(uVar7,puVar1),local_16,local_14,(char *)local_12,local_10
                   );
      FUN_1000_6c62(CONCAT22(iStack_8,local_a),*(undefined2 *)(puVar1 + 9),
                    *(undefined2 *)((int)puVar1 + 0x26),(char *)local_16,local_14,
                    (char *)*(undefined2 *)(local_a + 0x48),*(undefined2 *)(local_a + 0x4a));
    }
  }
  FUN_1040_2858((uint *)CONCAT22(local_10,local_12));
  FUN_1040_2858((uint *)CONCAT22(local_14,local_16));
LAB_1000_4c9f:
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_1e));
  return;
}


