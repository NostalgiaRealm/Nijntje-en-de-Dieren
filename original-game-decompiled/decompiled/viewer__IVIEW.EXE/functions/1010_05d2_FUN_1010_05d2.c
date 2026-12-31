
/* ==== FUN_1010_05d2 @ 1010:05d2 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_05d2(uint * param_1, char * param_2)
 * body: 1010:05d2-1010:0947
 */

undefined2 __cdecl16far FUN_1010_05d2(uint *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined2 uVar6;
  int unaff_SS;
  int iVar7;
  undefined2 local_94;
  char local_92;
  char local_91;
  char local_90;
  char local_8f;
  char local_8e;
  undefined1 uStack_8d;
  uint local_8c;
  int local_8a;
  int local_88;
  char local_86;
  uint local_84;
  char *local_82;
  uint local_80 [2];
  char *local_7c;
  char *local_7a;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  char *local_72;
  undefined2 local_70;
  undefined2 local_6e;
  char *local_6c;
  char *local_6a;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  char *local_62;
  undefined2 local_60;
  undefined2 local_5e;
  char *local_5c;
  char *local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  char *local_52;
  undefined2 local_50;
  undefined2 local_4e;
  char *local_4c;
  char *local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  char *local_42;
  undefined2 local_40;
  undefined2 local_3e;
  char *local_3c;
  char *local_3a;
  undefined2 local_38;
  undefined2 local_36;
  char *local_34;
  char *local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  char *local_2a;
  undefined2 local_28;
  undefined2 local_26;
  char *local_24;
  char *local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  char *local_1a;
  undefined2 local_18;
  undefined2 local_16;
  char *local_14;
  char *local_12;
  undefined2 local_10;
  undefined2 local_e;
  char *local_c;
  char *local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_84 = 0x2bec;
  local_82 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_80[0] = 0xff00;
  local_80[1] = 0xff;
  local_7c = (char *)s_black_1058_2bf1;
  local_7a = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_76 = 0;
  local_78 = 0;
  local_74 = 0x2bf7;
  local_72 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_70 = 0;
  local_6e = 0xff;
  local_6c = (char *)s_fuchsia_1058_2bfc;
  local_6a = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_64 = 0x2c04;
  local_62 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_60 = 0x8080;
  local_5e = 0x80;
  local_5c = (char *)s_green_1058_2c09;
  local_5a = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_58 = 0x8000;
  local_56 = 0;
  local_54 = 0x2c0f;
  local_52 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_50 = 0xff00;
  local_4e = 0;
  local_4c = (char *)s_maroon_1058_2c14;
  local_4a = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_48 = 0x80;
  local_46 = 0;
  local_44 = 0x2c1b;
  local_42 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_40 = 0;
  local_3e = 0x80;
  local_3c = (char *)s_olive_1058_2c20;
  local_3a = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_38 = 0x8080;
  local_36 = 0;
  local_34 = (char *)s_purple_1058_2c26;
  local_32 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_30 = 0x80;
  local_2e = 0x80;
  local_2c = 0x2c2d;
  local_2a = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_68 = 0xff;
  local_66 = 0;
  local_28 = 0xff;
  local_26 = 0;
  local_24 = (char *)s_silver_1058_2c31;
  local_22 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_20 = 0xc0c0;
  local_1e = 0xc0;
  local_1c = 0x2c38;
  local_1a = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_18 = 0x8000;
  local_16 = 0x80;
  local_14 = (char *)s_white_1058_2c3d;
  local_12 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_10 = 0xffff;
  local_e = 0xff;
  local_c = (char *)s_yellow_1058_2c43;
  local_a = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_8 = 0xffff;
  local_6 = 0;
  iVar5 = (int)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  local_86 = *param_2;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_86 == '#') {
    uVar2 = FUN_1040_2cb8(param_2);
    if (uVar2 != 4) {
      iVar7 = FUN_1028_0b14(param_2,3);
      local_94 = iVar7 << 8;
      uVar2 = FUN_1028_0b14(param_2,1);
      uVar2 = uVar2 & 0xff | local_94;
      iVar7 = 5;
      goto LAB_1010_0926;
    }
    local_94 = CONCAT11(pcVar4[1],(char)DAT_1058_2c51);
    _local_92 = CONCAT11(pcVar4[2],pcVar4[1]);
    _local_90 = CONCAT11(pcVar4[3],pcVar4[2]);
    uStack_8d = (undefined1)((uint)DAT_1058_2c57 >> 8);
    _local_8e = CONCAT11(uStack_8d,pcVar4[3]);
    iVar5 = FUN_1028_0b14((undefined2 *)CONCAT22(unaff_SS,&local_94),3);
    local_8c = iVar5 << 8;
    uVar2 = FUN_1028_0b14((undefined2 *)CONCAT22(unaff_SS,&local_94),1);
    uVar2 = uVar2 & 0xff | local_8c;
    iVar7 = 5;
  }
  else {
    for (local_88 = 0; iVar7 = local_88, local_88 < 0x10; local_88 = local_88 + 1) {
      uVar2 = FUN_1040_2cb8((char *)CONCAT22(local_80[local_88 * 4 + -1],
                                             (char *)(&local_84)[local_88 * 4]));
      iVar1 = FUN_1028_04a0((int)pcVar4,iVar5,
                            (char *)CONCAT22(local_80[iVar7 * 4 + -1],(char *)(&local_84)[iVar7 * 4]
                                            ),uVar2);
      if (iVar1 != 0) {
        uVar2 = local_80[iVar7 * 4 + 1];
        *param_1 = local_80[iVar7 * 4];
        ((uint *)param_1)[1] = uVar2;
        return 1;
      }
    }
    if ((*param_2 < '0') || ('9' < *param_2)) {
      if ((*(byte *)(*param_2 + 0x6975) & 1) == 0) {
        local_8a = (int)*param_2;
      }
      else {
        local_8a = *param_2 + 0x20;
      }
      if (local_8a < 0x61) {
        return local_4;
      }
      if ((*(byte *)(*param_2 + 0x6975) & 1) == 0) {
        local_8c = (uint)*param_2;
      }
      else {
        local_8c = (int)*param_2 + 0x20;
      }
      if (0x66 < (int)local_8c) {
        return local_4;
      }
    }
    uVar2 = FUN_1040_2cb8(param_2);
    if (uVar2 != 3) {
      iVar7 = FUN_1028_0b14(param_2,2);
      local_94 = iVar7 << 8;
      uVar2 = FUN_1028_0b14(param_2,0);
      uVar2 = uVar2 & 0xff | local_94;
      iVar7 = 4;
      goto LAB_1010_0926;
    }
    _local_8e = CONCAT11(uStack_8d,DAT_1058_2c50);
    local_94 = CONCAT11(*param_2,*param_2);
    _local_92 = CONCAT11(pcVar4[1],pcVar4[1]);
    _local_90 = CONCAT11(pcVar4[2],pcVar4[2]);
    iVar5 = FUN_1028_0b14((undefined2 *)CONCAT22(unaff_SS,&local_94),2);
    local_8c = iVar5 << 8;
    uVar2 = FUN_1028_0b14((undefined2 *)CONCAT22(unaff_SS,&local_94),0);
    uVar2 = uVar2 & 0xff | local_8c;
    iVar7 = 4;
  }
  pcVar4 = (char *)&local_94;
  iVar5 = unaff_SS;
LAB_1010_0926:
  uVar3 = FUN_1028_0b14((char *)CONCAT22(iVar5,pcVar4),iVar7);
  *param_1 = uVar2;
  ((uint *)param_1)[1] = uVar3 & 0xff;
  return 1;
}


