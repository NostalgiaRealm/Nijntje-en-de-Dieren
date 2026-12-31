
/* ==== FUN_1030_be60 @ 1030:be60 ==== 
 * signature: undefined __stdcall16far FUN_1030_be60(undefined4 * param_1, undefined2 param_2)
 * body: 1030:be60-1030:c100
 */

void __stdcall16far FUN_1030_be60(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined1 local_18 [4];
  int local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  FUN_1030_b2e4((int)param_1,param_2,(int)local_18,unaff_SS);
  FUN_1030_bc94(*(int *)(param_1 + 9) + 2,local_14,*(int *)((int)param_1 + 0x2a),
                (int *)CONCAT22(*(undefined2 *)((int)param_1 + 0x32),*(int **)(param_1 + 0xc)));
  FUN_1030_bc94(*(int *)((int)param_1 + 0x26) + 2,local_12,*(int *)(param_1 + 10),
                (int *)CONCAT22(*(undefined2 *)((int)param_1 + 0x36),*(int **)(param_1 + 0xd)));
  local_10 = BEGINDEFERWINDOWPOS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                                 (*(int *)(param_1 + 10) + 1) * (*(int *)((int)param_1 + 0x2a) + 1))
  ;
  if ((*(int *)(param_1 + 0xb) != 0) && (*(int *)((int)param_1 + 0x2e) != 0)) {
    uVar1 = GETDLGITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0xea20);
    uVar5 = FUN_1028_8f48(uVar1);
    local_4 = (int)((ulong)uVar5 >> 0x10);
    local_10 = DEFERWINDOWPOS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0x14,
                              DAT_1058_82ac,DAT_1058_82aa,local_12,local_14,0,
                              *(undefined2 *)((int)uVar5 + 0x14));
  }
  pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  if (*(int *)(param_1 + 0xb) != 0) {
    local_c = local_12 + 1;
    local_6 = 0;
    for (iVar2 = 0; iVar2 < *(int *)((int)param_1 + 0x2a); iVar2 = iVar2 + 1) {
      uVar1 = GETDLGITEM(pcVar4,iVar2 + -0x1600);
      pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      uVar5 = FUN_1028_8f48(uVar1);
      local_4 = *(int *)((int)param_1[0xc] + iVar2 * 6 + 4);
      if ((iVar2 == 0) && (*(int *)((int)param_1 + 0x2a) < *(int *)((int)param_1 + 0x22))) {
        local_6 = local_6 + *(int *)(param_1 + 9) + 1;
        local_4 = local_4 - (*(int *)(param_1 + 9) + 1);
      }
      local_a = uVar5;
      local_10 = FUN_1030_bd62(1,DAT_1058_82ac + -2,local_4,local_c,local_6,uVar5,local_10);
      local_6 = local_6 + *(int *)(param_1 + 9) + local_4 + 2;
    }
  }
  if (*(int *)((int)param_1 + 0x2e) != 0) {
    local_c = local_14 + 1;
    local_6 = 0;
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 10); iVar2 = iVar2 + 1) {
      uVar1 = GETDLGITEM(pcVar4,iVar2 + -0x15f0);
      pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
      uVar5 = FUN_1028_8f48(uVar1);
      local_4 = *(int *)((int)param_1[0xd] + iVar2 * 6 + 4);
      if ((iVar2 == 0) && (*(int *)(param_1 + 10) < *(int *)(param_1 + 8))) {
        local_6 = local_6 + *(int *)((int)param_1 + 0x26) + 1;
        local_4 = local_4 - (*(int *)((int)param_1 + 0x26) + 1);
      }
      local_a = uVar5;
      local_10 = FUN_1030_bd62(1,local_4,DAT_1058_82aa + -2,local_6,local_c,uVar5,local_10);
      local_6 = local_6 + *(int *)((int)param_1 + 0x26) + local_4 + 2;
    }
  }
  local_e = 0;
  iVar2 = 0;
  while (iVar2 < *(int *)((int)param_1 + 0x2a)) {
    local_a._0_2_ = *(int *)((int)param_1[0xc] + iVar2 * 6 + 4);
    local_a._2_2_ = 0;
    local_6 = 0;
    local_c = iVar2;
    for (iVar3 = 0; iVar3 < *(int *)(param_1 + 10); iVar3 = iVar3 + 1) {
      local_4 = *(int *)((int)param_1[0xd] + iVar3 * 6 + 4);
      pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
      uVar6 = local_10;
      uVar5 = FUN_1030_ac80(param_1,param_2,local_c,iVar3);
      local_10 = FUN_1030_bd62(0,local_4,(int)local_a,local_a._2_2_,local_e,uVar5,uVar6);
      local_a._2_2_ = local_a._2_2_ + *(int *)((int)param_1 + 0x26) + local_4 + 2;
    }
    local_e = local_e + *(int *)(param_1 + 9) + (int)local_a + 2;
    iVar2 = local_c + 1;
  }
  ENDDEFERWINDOWPOS(pcVar4,local_10);
  FUN_1030_c102(param_1,param_2,local_12,local_14);
  return;
}


