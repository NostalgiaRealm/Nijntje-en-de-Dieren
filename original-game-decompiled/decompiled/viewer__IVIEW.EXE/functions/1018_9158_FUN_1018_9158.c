
/* ==== FUN_1018_9158 @ 1018:9158 ==== 
 * signature: undefined __stdcall16far FUN_1018_9158(undefined4 * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 1018:9158-1018:95df
 */

void __stdcall16far FUN_1018_9158(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  char *pcVar9;
  int unaff_SS;
  undefined4 uVar10;
  undefined2 uVar11;
  double local_8e;
  undefined8 local_86;
  undefined8 local_7e;
  undefined8 local_76;
  undefined4 local_6e;
  undefined2 local_6a;
  int local_68;
  int local_66;
  int local_64;
  int local_62;
  int local_60;
  undefined2 local_5e;
  undefined1 local_5c [8];
  int local_54;
  int local_52;
  int local_50;
  int local_4e;
  int iStack_4c;
  undefined4 local_4a;
  undefined2 local_42;
  char *local_40;
  undefined2 local_3e;
  int local_3c [16];
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  int local_14;
  undefined2 local_10 [4];
  uint local_8;
  int local_6;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  iVar5 = (int)param_3;
  local_4 = (*(int *)(iVar5 + 0x23e) - *(int *)(iVar5 + 0x2c)) + *(int *)(iVar5 + 0x24a);
  uVar2 = *(int *)(iVar5 + 0x240) + *(int *)(iVar5 + 0x24c);
  local_8 = uVar2 - *(uint *)(iVar5 + 0x24);
  local_6 = (((int)uVar2 >> 0xf) - *(int *)(iVar5 + 0x26)) - (uint)(uVar2 < *(uint *)(iVar5 + 0x24))
  ;
  if (*(int *)(iVar5 + 0x256) == 0) {
    pcVar9 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    COPYRECT(unaff_CS,(undefined4 *)param_2 + 4,param_2._2_2_,local_10);
  }
  else {
    pcVar9 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_4b04((undefined2 *)CONCAT22(unaff_SS,local_10),
                  (undefined2 *)CONCAT22(uVar7,(undefined2 *)(iVar5 + 0x24a)),8);
  }
  uVar2 = *(uint *)(iVar5 + 0x240);
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x28);
  iVar3 = (*(code *)*puVar1)(pcVar9,param_1,*(uint *)(iVar5 + 0x24) - uVar2,
                             (*(int *)(iVar5 + 0x26) - ((int)uVar2 >> 0xf)) -
                             (uint)(*(uint *)(iVar5 + 0x24) < uVar2),
                             *(int *)(iVar5 + 0x2c) - *(int *)(iVar5 + 0x23e),local_10);
  if (iVar3 == 0) {
    return;
  }
  if ((*(int *)(iVar5 + 0x256) != 0) && (*(int *)(iVar5 + 0x254) == 0)) {
    if (*(int *)(puVar6 + 4) < *(int *)(iVar5 + 0x26)) {
      return;
    }
    if ((*(int *)(puVar6 + 4) <= *(int *)(iVar5 + 0x26)) &&
       (*(uint *)((int)puVar6 + 0xe) <= *(uint *)(iVar5 + 0x24))) {
      return;
    }
  }
  if (10 < *(int *)(puVar6 + 0x16)) {
    iVar5 = *(int *)(puVar6 + 3) + local_4;
    iVar3 = *(int *)((int)puVar6 + 0xe) + local_8;
    uVar7 = *(undefined2 *)((int)puVar6 + 0x56);
    uVar11 = *(undefined2 *)(puVar6 + 0x15);
    uVar2 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)puVar6 + 0x56),
                                           *(char **)(puVar6 + 0x15)));
    puVar1 = (undefined2 *)((int)*param_2 + 100);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_2,uVar2,
                       uVar11,uVar7,iVar3,iVar5);
    return;
  }
  GETTEXTMETRICS(pcVar9,local_3c,unaff_SS);
  local_1c = 0;
  local_1a = 0x80;
  local_3e = 0;
  local_42 = 0xb3ca;
  local_40 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  uVar2 = CREATEPEN((char *)s_Show_Status_Bar_1058_1326 + 2,0,0x80,1);
  FUN_1038_4cb0((int)&local_42,unaff_SS,uVar2);
  local_18 = FUN_1038_42c6(param_2,(int)&local_42,unaff_SS);
  FUN_1038_4506(param_2,0xd);
  if (*(int *)(puVar6 + 0x16) == 2) {
    FUN_1038_4e54((undefined2 *)local_5c,unaff_SS,local_1c);
    join_0x00000008_0x00000000_ = FUN_1038_433c(param_2,(int)local_5c,unaff_SS);
    local_6e = CONCAT22(*(int *)(puVar6 + 4) + local_6 +
                        (uint)CARRY2(*(uint *)((int)puVar6 + 0xe),local_8),
                        *(uint *)((int)puVar6 + 0xe) + local_8);
    local_76 = (double)local_6e;
    local_6a = FUN_1040_6878();
    local_6e = CONCAT22(local_6e._2_2_,*(int *)(puVar6 + 3) + local_4);
    local_7e = (double)(*(int *)(puVar6 + 3) + local_4);
    local_68 = FUN_1040_6878();
    local_66 = FUN_1040_6878();
    local_64 = FUN_1040_6878();
    local_62 = local_66;
    local_60 = local_68;
    local_5e = local_6a;
    local_14 = local_64;
    ELLIPSE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_6a,local_68,local_66,
            local_64);
    FUN_1038_433c(param_2,local_5c._6_2_,local_54);
    pdVar4 = (double *)local_5c;
  }
  else if (*(int *)(puVar6 + 0x16) == 3) {
    FUN_1038_4e54((undefined2 *)&local_7e,unaff_SS,0xff00);
    uVar10 = FUN_1038_433c(param_2,(int)&local_7e,unaff_SS);
    local_76 = (double)CONCAT44(local_76._4_4_,uVar10);
    local_4a = CONCAT22(*(int *)(puVar6 + 4) + local_6 +
                        (uint)CARRY2(*(uint *)((int)puVar6 + 0xe),local_8),
                        *(uint *)((int)puVar6 + 0xe) + local_8);
    local_86 = (double)local_4a;
    uVar7 = FUN_1040_6878();
    _local_4e = CONCAT22(iStack_4c,uVar7);
    iVar5 = *(int *)(puVar6 + 3) + local_4;
    local_4a = CONCAT22(local_4a._2_2_,iVar5);
    local_8e = (double)local_3c[0] * DAT_1058_6fbc;
    local_50 = FUN_1040_6878();
    local_62 = FUN_1040_6878();
    local_60 = local_50;
    local_5e = local_4e;
    local_64 = iVar5;
    local_5c._6_2_ = iVar5;
    local_52 = local_62;
    ELLIPSE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_4e,local_50,local_62,
            iVar5);
    FUN_1038_433c(param_2,(int)local_76,local_76._2_2_);
    pdVar4 = (double *)&local_7e;
  }
  else {
    uVar10 = local_18;
    if (*(int *)(puVar6 + 0x16) != 4) goto LAB_1018_95b6;
    FUN_1038_4e54((undefined2 *)&local_8e,unaff_SS,0xff00);
    uVar10 = FUN_1038_433c(param_2,(int)&local_8e,unaff_SS);
    local_86 = (double)CONCAT44(local_86._4_4_,uVar10);
    _local_4e = CONCAT22(*(int *)(puVar6 + 4) + local_6 +
                         (uint)CARRY2(*(uint *)((int)puVar6 + 0xe),local_8),
                         *(uint *)((int)puVar6 + 0xe) + local_8);
    local_52 = FUN_1040_6878();
    iVar5 = *(int *)(puVar6 + 3) + local_4;
    local_50 = iVar5;
    local_5c._6_2_ = FUN_1040_6878();
    local_5c._0_2_ = FUN_1040_6878();
    local_7e = (double)CONCAT26(local_52,CONCAT24(local_5c._6_2_,CONCAT22(local_5c._0_2_,iVar5)));
    local_66 = iVar5;
    RECTANGLE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_52,local_5c._6_2_,
              local_5c._0_2_,iVar5);
    FUN_1038_433c(param_2,(int)local_86,local_86._2_2_);
    pdVar4 = &local_8e;
  }
  FUN_1038_4d42((undefined2 *)pdVar4,unaff_SS);
  uVar10 = local_18;
LAB_1018_95b6:
  local_18._2_2_ = (int)((ulong)uVar10 >> 0x10);
  local_18._0_2_ = (int)uVar10;
  FUN_1038_42c6(param_2,(int)local_18,local_18._2_2_);
  local_18 = uVar10;
  FUN_1038_4d1a((int)&local_42,unaff_SS);
  FUN_1038_4d42(&local_42,unaff_SS);
  return;
}


