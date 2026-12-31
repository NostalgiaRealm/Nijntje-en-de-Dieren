
/* ==== FUN_1030_1721 @ 1030:1721 ==== 
 * signature: undefined __stdcall16far FUN_1030_1721(void)
 * body: 1030:1721-1030:1a89
 */

void __stdcall16far
FUN_1030_1721(undefined4 param_1,int *param_2,int *param_3,int param_4,int param_5,byte param_6,
             char *param_7,int *param_8,undefined4 param_9)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined2 uVar16;
  undefined1 local_120 [10];
  undefined1 local_116 [256];
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar12 = (undefined2)((ulong)param_8 >> 0x10);
  piVar7 = (int *)param_8;
  local_a = FUN_1060_066e(piVar7[3] - piVar7[1],piVar7[2] - *param_8);
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (*(int *)(iVar8 + 4) == 0 && *(int *)(iVar8 + 6) == 0) {
    local_e = FUN_1060_066e(0,0);
  }
  else {
    iVar5 = (int)*(char *)(iVar8 + 0x18);
    puVar2 = (undefined4 *)*(undefined4 *)(iVar8 + 4);
    puVar9 = (undefined4 *)puVar2;
    puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
    iVar6 = (*(code *)*puVar1)(0x1060,puVar9,(int)((ulong)puVar2 >> 0x10),iVar5);
    puVar2 = (undefined4 *)*(undefined4 *)(iVar8 + 4);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
    uVar13 = (*(code *)*puVar1)(0x1060,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                                iVar6 / (int)puVar9);
    local_e = FUN_1060_066e(uVar13,iVar5);
  }
  piVar10 = (int *)param_2;
  uVar13 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_7 == '\0') {
    puVar15 = local_120;
    FUN_1060_0688(0,0,0,0);
    FUN_1068_3218(8,piVar10,uVar13,puVar15,unaff_SS);
  }
  else {
    puVar15 = local_120;
    uVar16 = unaff_SS;
    FUN_1060_0688(0,piVar7[2] - *param_8,0,0);
    FUN_1068_3218(8,piVar10,uVar13,puVar15,uVar16);
    FUN_1040_20b8((int)param_9,(int)((ulong)param_9 >> 0x10));
    uVar14 = FUN_1068_09cc((char *)param_7,(int)((ulong)param_7 >> 0x10),local_116,unaff_SS);
    DRAWTEXT(0x1068,0x400,piVar10,uVar13,0xffff,uVar14);
  }
  local_12 = FUN_1060_066e(piVar10[3] - piVar10[1],piVar10[2] - *param_2);
  iVar5 = (int)((ulong)local_12 >> 0x10);
  iVar8 = (int)local_12;
  piVar11 = (int *)param_3;
  uVar13 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_6 < 2) {
    piVar11[1] = local_a._2_2_ / 2 - local_e._2_2_ / 2;
    local_4 = local_a._2_2_ / 2 - iVar5 / 2;
  }
  else {
    *param_3 = (int)local_a / 2 - (int)local_e / 2;
    local_6 = (int)local_a / 2 - iVar8 / 2;
  }
  if ((iVar8 == 0) || ((int)local_e == 0)) {
    param_4 = 0;
  }
  if (param_5 == -1) {
    if (param_4 == -1) {
      local_16 = FUN_1060_066e(local_e._2_2_ + iVar5,(int)local_e + iVar8);
      if (param_6 < 2) {
        param_5 = (int)local_a - (int)local_16;
      }
      else {
        param_5 = local_a._2_2_ - (int)((ulong)local_16 >> 0x10);
      }
      param_5 = param_5 / 3;
      param_4 = param_5;
      uVar14 = local_12;
      uVar3 = local_e;
      uVar4 = local_a;
    }
    else {
      local_16 = FUN_1060_066e(local_e._2_2_ + param_4 + iVar5,(int)local_e + param_4 + iVar8);
      uVar14 = local_12;
      uVar3 = local_e;
      uVar4 = local_a;
      if (param_6 < 2) {
        param_5 = (int)local_a / 2 - (int)local_16 / 2;
      }
      else {
        param_5 = local_a._2_2_ / 2 - (int)((ulong)local_16 >> 0x10) / 2;
      }
    }
  }
  else {
    uVar14 = local_12;
    uVar3 = local_e;
    uVar4 = local_a;
    if (param_4 == -1) {
      local_16 = FUN_1060_066e(local_a._2_2_ - (param_5 + local_e._2_2_),
                               (int)local_a - (param_5 + (int)local_e));
      uVar14 = local_12;
      uVar3 = local_e;
      uVar4 = local_a;
      if (param_6 < 2) {
        param_4 = (int)local_16 / 2 - (int)local_12 / 2;
      }
      else {
        param_4 = (int)((ulong)local_16 >> 0x10) / 2 - local_12._2_2_ / 2;
      }
    }
  }
  local_a._2_2_ = (int)((ulong)uVar4 >> 0x10);
  local_a._0_2_ = (int)uVar4;
  local_e._2_2_ = (int)((ulong)uVar3 >> 0x10);
  local_e._0_2_ = (int)uVar3;
  local_12._2_2_ = (int)((ulong)uVar14 >> 0x10);
  local_12._0_2_ = (int)uVar14;
  if (param_6 == 0) {
    *param_3 = param_5;
    local_6 = *param_3 + (int)local_e + param_4;
  }
  else if (param_6 == 1) {
    *param_3 = ((int)local_a - param_5) - (int)local_e;
    local_6 = (*param_3 - param_4) - (int)local_12;
  }
  else if (param_6 == 2) {
    piVar11[1] = param_5;
    local_4 = piVar11[1] + local_e._2_2_ + param_4;
  }
  else if (param_6 == 3) {
    piVar11[1] = (local_a._2_2_ - param_5) - local_e._2_2_;
    local_4 = (piVar11[1] - param_4) - local_12._2_2_;
  }
  *param_3 = *param_3 + *param_8;
  piVar11[1] = piVar11[1] + piVar7[1];
  local_12 = uVar14;
  local_e = uVar3;
  local_a = uVar4;
  OFFSETRECT(0x1060,local_4 + piVar7[1],local_6 + *param_8,piVar10);
  return;
}


