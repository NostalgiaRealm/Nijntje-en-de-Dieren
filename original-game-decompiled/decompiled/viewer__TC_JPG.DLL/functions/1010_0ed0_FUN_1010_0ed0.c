
/* ==== FUN_1010_0ed0 @ 1010:0ed0 ==== 
 * signature: int __cdecl16far FUN_1010_0ed0(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5)
 * body: 1010:0ed0-1010:10e3
 */

/* WARNING: Removing unreachable block (ram,0x10101088) */

int __cdecl16far
FUN_1010_0ed0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  long lVar11;
  uint local_41e [512];
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  int local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  local_1e = *(int *)(iVar6 + 0x4c);
  local_e = param_2 + 0x18;
  local_18 = param_2 + 0x18 + param_2 >> 1;
  local_10 = param_3 + 0x1c;
  local_1a = param_3 + 0x1c + param_3 >> 1;
  local_12 = param_4 + 0x18;
  local_1c = param_4 + 0x18 + param_4 >> 1;
  local_16._0_2_ = 0xffff;
  local_16._2_2_ = 0x7fff;
  local_8 = 0;
  iVar8 = 0;
  lVar11 = 0x7fffffff;
  do {
    local_16._2_2_ = (int)((ulong)lVar11 >> 0x10);
    local_16._0_2_ = (uint)lVar11;
    if (local_1e <= iVar8) {
      iVar6 = 0;
      for (iVar8 = 0; iVar8 < local_1e; iVar8 = iVar8 + 1) {
        if (((int)local_41e[iVar8 * 2 + 1] <= local_16._2_2_) &&
           (((int)local_41e[iVar8 * 2 + 1] < local_16._2_2_ ||
            (local_41e[iVar8 * 2] <= (uint)local_16)))) {
          puVar7 = (undefined1 *)((int)param_5 + iVar6);
          iVar6 = iVar6 + 1;
          *puVar7 = (char)iVar8;
        }
      }
      return iVar6;
    }
    uVar5 = (uint)*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x4e) + iVar8);
    local_16 = lVar11;
    if ((int)uVar5 < param_2) {
      uVar4 = (uVar5 - param_2) * 2;
      lVar10 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
      lVar11 = local_16;
LAB_1010_0f52:
      iVar1 = local_e;
    }
    else {
      iVar1 = param_2;
      if (local_e < (int)uVar5) {
        uVar4 = (uVar5 - local_e) * 2;
        lVar10 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
        lVar11 = local_16;
      }
      else {
        lVar10 = 0;
        if ((int)uVar5 <= local_18) goto LAB_1010_0f52;
      }
    }
    uVar5 = (uVar5 - iVar1) * 2;
    local_c = lVar10;
    local_16 = lVar11;
    lVar11 = FUN_1000_0764(uVar5,(int)uVar5 >> 0xf,uVar5,(int)uVar5 >> 0xf);
    uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x4e) + 4);
    uVar5 = (uint)*(byte *)((int)uVar3 + iVar8);
    local_6 = lVar11;
    if ((int)uVar5 < param_3) {
      uVar4 = (uVar5 - param_3) * 3;
      lVar11 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
      local_c = lVar11 + local_c;
      iVar1 = local_10;
      lVar11 = local_6;
LAB_1010_0ff4:
      iVar2 = iVar1;
    }
    else {
      if (local_10 < (int)uVar5) {
        uVar4 = (uVar5 - local_10) * 3;
        lVar11 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
        local_c = lVar11 + local_c;
        iVar1 = param_3;
        lVar11 = local_6;
        goto LAB_1010_0ff4;
      }
      iVar1 = local_10;
      iVar2 = param_3;
      if ((int)uVar5 <= local_1a) goto LAB_1010_0ff4;
    }
    uVar5 = (uVar5 - iVar2) * 3;
    local_6 = lVar11;
    lVar11 = FUN_1000_0764(uVar5,(int)uVar5 >> 0xf,uVar5,(int)uVar5 >> 0xf);
    local_6 = lVar11 + local_6;
    uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar6 + 0x4e) + 8);
    uVar5 = (uint)*(byte *)((int)uVar3 + iVar8);
    if ((int)uVar5 < param_4) {
      uVar4 = uVar5 - param_4;
      lVar11 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
      local_c = lVar11 + local_c;
LAB_1010_10b0:
      iVar1 = local_12;
    }
    else {
      iVar1 = param_4;
      if (local_12 < (int)uVar5) {
        uVar4 = uVar5 - local_12;
        lVar11 = FUN_1000_0764(uVar4,(int)uVar4 >> 0xf,uVar4,(int)uVar4 >> 0xf);
        local_c = lVar11 + local_c;
      }
      else if ((int)uVar5 <= local_1c) goto LAB_1010_10b0;
    }
    uVar5 = uVar5 - iVar1;
    lVar11 = FUN_1000_0764(uVar5,(int)uVar5 >> 0xf,uVar5,(int)uVar5 >> 0xf);
    uVar5 = local_c._2_2_;
    local_6 = lVar11 + local_6;
    local_41e[iVar8 * 2] = (uint)local_c;
    local_41e[iVar8 * 2 + 1] = uVar5;
    if (local_6 < local_16) {
      local_16 = local_6;
    }
    iVar8 = iVar8 + 1;
    lVar11 = local_16;
  } while( true );
}


