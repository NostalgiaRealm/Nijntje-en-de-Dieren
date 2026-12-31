
/* ==== FUN_1000_2ee2 @ 1000:2ee2 ==== 
 * signature: bool __stdcall16far FUN_1000_2ee2(undefined4 param_1, undefined4 * param_2, int param_3, int param_4, uint param_5, uint param_6, undefined2 param_7, int * param_8, undefined2 param_9)
 * body: 1000:2ee2-1000:3304
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far
FUN_1000_2ee2(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,
             uint param_6,undefined2 param_7,int *param_8,undefined2 param_9)

{
  undefined2 *puVar1;
  char cVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  int unaff_SS;
  bool bVar5;
  long lVar6;
  char *pcVar7;
  int local_208;
  undefined2 uStack_206;
  undefined2 *local_1e8;
  int local_1e6;
  int local_1e0 [4];
  int local_1d8 [4];
  int local_1d0;
  undefined2 local_1ce;
  int local_1c8;
  undefined2 local_1c6;
  undefined2 local_1c0 [20];
  undefined1 local_198 [4];
  undefined2 local_194;
  undefined2 local_192;
  int local_190;
  undefined2 local_18e;
  uint local_188;
  int local_186;
  undefined4 local_180;
  int local_16c;
  undefined2 local_16a;
  uint local_168;
  uint local_166;
  undefined2 local_154;
  undefined2 local_152;
  int local_14e [166];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1028_62d0((undefined2 *)CONCAT22(unaff_SS,local_1c0),*(undefined2 *)(iVar3 + 0x1e),
                *(undefined2 *)(iVar3 + 0x20),(char *)0x0,0,0x56,0,(undefined2 *)0x0,0,0,0,param_4);
  local_192 = DAT_1058_6806;
  local_154 = 0x600;
  local_152 = 0;
  FUN_1028_86b0(&local_1c8,unaff_SS);
  FUN_1028_b410(&local_1c8,unaff_SS,param_7);
  local_168 = local_168 | param_5;
  local_166 = local_166 | param_6;
  FUN_1028_86b0(&local_1d0,unaff_SS);
  FUN_1028_86b0(local_1d8,unaff_SS);
  FUN_1028_86b0(local_1e0,unaff_SS);
  pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
  FUN_1028_b410(local_1e0,unaff_SS,0xf002);
  if (DAT_1058_5c8a == 1) {
    FUN_1030_135c(&local_1d0,unaff_SS,(char *)s_Text_Files____txt__1058_1008,0x1058);
    FUN_1030_139e(&local_1d0,unaff_SS);
    pcVar7 = (char *)0x101b;
  }
  else if (DAT_1058_5c8a == 2) {
    FUN_1030_135c(&local_1d0,unaff_SS,(char *)s_Image_Files____gif___bmp___jpg__1058_1021,0x1058);
    FUN_1030_139e(&local_1d0,unaff_SS);
    pcVar7 = (char *)0x1041;
  }
  else if (DAT_1058_5c8a == 3) {
    FUN_1030_135c(&local_1d0,unaff_SS,(char *)s_Sound_Files____wav__1058_1053,0x1058);
    FUN_1030_139e(&local_1d0,unaff_SS);
    pcVar7 = (char *)0x1067;
  }
  else {
    if (DAT_1058_5c8a != 4) goto LAB_1000_2fd4;
    FUN_1030_13c4(&local_1d0,unaff_SS,local_1e0,unaff_SS);
    FUN_1030_139e(&local_1d0,unaff_SS);
    pcVar7 = (char *)0x106d;
  }
  FUN_1030_135c(&local_1d0,unaff_SS,pcVar7,0x1058);
  pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
  FUN_1030_139e(&local_1d0,unaff_SS);
  bVar5 = 0xfffe < local_188;
  local_188 = local_188 + 1;
  local_186 = local_186 + (uint)bVar5;
LAB_1000_2fd4:
  if (param_3 == 0 && param_2 == (undefined4 *)0x0) {
    local_1e8 = (undefined2 *)*(undefined2 *)(iVar3 + 0x7a);
    local_1e6 = *(int *)(iVar3 + 0x7c);
    while (local_1e6 != 0 || local_1e8 != (undefined2 *)0x0) {
      puVar1 = (undefined2 *)*local_1e8;
      iVar3 = local_1e8[1];
      FUN_1000_3306(&local_1d0,unaff_SS,(undefined1 *)CONCAT22(unaff_SS,local_198),
                    (undefined4 *)CONCAT22(local_1e8[5],(undefined4 *)local_1e8[4]),(int *)0x0);
      local_1e8 = puVar1;
      local_1e6 = iVar3;
    }
  }
  else {
    FUN_1000_3306(&local_1d0,unaff_SS,(undefined1 *)CONCAT22(unaff_SS,local_198),
                  (undefined4 *)CONCAT22(param_3,param_2),(int *)CONCAT22(unaff_SS,local_1d8));
  }
  if (DAT_1058_5c8a != 1) {
    FUN_1030_135c(&local_1d0,unaff_SS,(char *)s_Text_Files____txt__1058_1071,0x1058);
    FUN_1030_139e(&local_1d0,unaff_SS);
    FUN_1030_135c(&local_1d0,unaff_SS,(char *)0x1084,0x1058);
    pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
    FUN_1030_139e(&local_1d0,unaff_SS);
    bVar5 = 0xfffe < local_188;
    local_188 = local_188 + 1;
    local_186 = local_186 + (uint)bVar5;
  }
  if (DAT_1058_5c8a != 2) {
    FUN_1030_135c(&local_1d0,unaff_SS,(char *)s_Image_Files____gif___bmp___jpg__1058_108a,0x1058);
    FUN_1030_139e(&local_1d0,unaff_SS);
    FUN_1030_135c(&local_1d0,unaff_SS,(char *)0x10aa,0x1058);
    pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
    FUN_1030_139e(&local_1d0,unaff_SS);
    bVar5 = 0xfffe < local_188;
    local_188 = local_188 + 1;
    local_186 = local_186 + (uint)bVar5;
  }
  if (DAT_1058_5c8a != 3) {
    FUN_1030_135c(&local_1d0,unaff_SS,(char *)s_Sound_Files____wav__1058_10bc,0x1058);
    FUN_1030_139e(&local_1d0,unaff_SS);
    FUN_1030_135c(&local_1d0,unaff_SS,(char *)0x10d0,0x1058);
    pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
    FUN_1030_139e(&local_1d0,unaff_SS);
    bVar5 = 0xfffe < local_188;
    local_188 = local_188 + 1;
    local_186 = local_186 + (uint)bVar5;
  }
  if (DAT_1058_5c8a != 4) {
    FUN_1030_13c4(&local_1d0,unaff_SS,local_1e0,unaff_SS);
    FUN_1030_139e(&local_1d0,unaff_SS);
    FUN_1030_135c(&local_1d0,unaff_SS,(char *)0x10d6,0x1058);
    pcVar7 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
    FUN_1030_139e(&local_1d0,unaff_SS);
    bVar5 = 0xfffe < local_188;
    local_188 = local_188 + 1;
    local_186 = local_186 + (uint)bVar5;
  }
  local_190 = local_1d0;
  local_18e = local_1ce;
  if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))(pcVar7,DAT_1058_6802,DAT_1058_6804);
  }
  uStack_206 = (undefined2)((ulong)lVar6 >> 0x10);
  local_208 = (int)lVar6;
  if (lVar6 == 0) {
    local_194 = 0;
  }
  else {
    local_194 = *(undefined2 *)(local_208 + 0x14);
  }
  local_16c = local_1c8;
  local_16a = local_1c6;
  local_180 = FUN_1028_8aaa(param_8,param_9,0x104);
  cVar2 = FUN_1030_195c((int)local_1c0,unaff_SS);
  FUN_1028_8b20((undefined4 *)CONCAT22(param_9,param_8),0xffff);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_1e0));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_1d8));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_1d0));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_1c8));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_14e));
  FUN_1028_add4(local_1c0,unaff_SS);
  return CONCAT11(extraout_AH,cVar2) == 1;
}


