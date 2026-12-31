
/* ==== FUN_1010_b074 @ 1010:b074 ==== 
 * signature: undefined __stdcall16far FUN_1010_b074(undefined4 param_1)
 * body: 1010:b074-1010:b3c0
 */

void __stdcall16far FUN_1010_b074(undefined4 param_1)

{
  undefined2 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int in_DX;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  char *unaff_CS;
  undefined4 uVar13;
  int local_1a;
  int local_18;
  uint *local_16;
  int iStack_14;
  uint *local_12;
  int iStack_10;
  int local_e;
  int local_c;
  int local_6;
  int local_4;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar3 = -*(int *)(iVar5 + 0x54) - (*(int *)(iVar5 + 0x5e) * 5 - *(int *)(iVar5 + 0x58));
  iVar4 = -*(int *)(iVar5 + 0x56) - (*(int *)(iVar5 + 0x5c) * 5 - *(int *)(iVar5 + 0x5a));
  local_c = 0;
  local_e = 0;
  local_12 = (uint *)0x0;
  iStack_10 = 0;
  local_16 = (uint *)0x0;
  iStack_14 = 0;
  if (0 < *(int *)(iVar5 + 0x5c)) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    local_12 = FUN_1040_2879(*(int *)(iVar5 + 0x5c) * 2);
    iStack_10 = in_DX;
  }
  if (0 < *(int *)(iVar5 + 0x5e)) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    local_16 = FUN_1040_2879(*(int *)(iVar5 + 0x5e) * 2);
    iStack_14 = in_DX;
  }
  local_18 = 0;
  for (local_4 = 0; local_4 < *(int *)(iVar5 + 0x5c); local_4 = local_4 + 1) {
    uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x60) >> 0x10);
    iVar6 = (int)*(undefined4 *)(iVar5 + 0x60);
    if (*(int *)(iVar6 + local_4 * 2) < 1) {
      uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x60) >> 0x10);
      iVar6 = (int)*(undefined4 *)(iVar5 + 0x60);
      if (*(int *)(iVar6 + local_4 * 2) < 0) {
        lVar2 = (long)*(int *)(iVar6 + local_4 * 2) * (long)-iVar4;
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        uVar13 = FUN_1040_518a((uint)lVar2,(uint)((ulong)lVar2 >> 0x10),100,0);
        iVar6 = (int)uVar13;
        goto LAB_1010_b11d;
      }
      local_c = local_c + 1;
    }
    else {
      iVar6 = *(int *)(iVar6 + local_4 * 2);
LAB_1010_b11d:
      local_18 = local_18 + iVar6;
    }
  }
  local_1a = 0;
  for (local_4 = 0; local_4 < *(int *)(iVar5 + 0x5e); local_4 = local_4 + 1) {
    uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 100) >> 0x10);
    iVar6 = (int)*(undefined4 *)(iVar5 + 100);
    if (*(int *)(iVar6 + local_4 * 2) < 1) {
      uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 100) >> 0x10);
      iVar6 = (int)*(undefined4 *)(iVar5 + 100);
      if (*(int *)(iVar6 + local_4 * 2) < 0) {
        lVar2 = (long)*(int *)(iVar6 + local_4 * 2) * (long)-iVar3;
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        uVar13 = FUN_1040_518a((uint)lVar2,(uint)((ulong)lVar2 >> 0x10),100,0);
        iVar6 = (int)uVar13;
        goto LAB_1010_b177;
      }
      local_e = local_e + 1;
    }
    else {
      iVar6 = *(int *)(iVar6 + local_4 * 2);
LAB_1010_b177:
      local_1a = local_1a + iVar6;
    }
  }
  local_4 = 0;
  do {
    if (*(int *)(iVar5 + 0x5c) <= local_4) {
      if (iStack_10 != 0 || local_12 != (uint *)0x0) {
        FUN_1040_2858((uint *)CONCAT22(iStack_10,local_12));
      }
      if (iStack_14 != 0 || local_16 != (uint *)0x0) {
        FUN_1040_2858((uint *)CONCAT22(iStack_14,local_16));
      }
      return;
    }
    uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x60) >> 0x10);
    iVar6 = (int)*(undefined4 *)(iVar5 + 0x60);
    if (*(int *)(iVar6 + local_4 * 2) < 1) {
      uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x60) >> 0x10);
      iVar6 = (int)*(undefined4 *)(iVar5 + 0x60);
      if (*(int *)(iVar6 + local_4 * 2) < 0) {
        lVar2 = (long)*(int *)(iVar6 + local_4 * 2) * (long)-iVar4;
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        uVar13 = FUN_1040_518a((uint)lVar2,(uint)((ulong)lVar2 >> 0x10),100,0);
        iVar6 = (int)uVar13;
        goto LAB_1010_b1cf;
      }
      if (local_18 < iVar4) {
        puVar7 = (uint *)(local_4 * 2);
        iVar6 = (iVar4 - local_18) / local_c;
        puVar8 = local_12;
        goto LAB_1010_b1d2;
      }
      local_12[local_4] = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + local_4 * 2);
LAB_1010_b1cf:
      puVar7 = local_12;
      puVar8 = (uint *)(local_4 * 2);
LAB_1010_b1d2:
      *(int *)((int)puVar7 + (int)puVar8) = iVar6;
    }
    if (1 < *(int *)(iVar5 + 0x5c)) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
      FUN_1030_ad30(iVar5 + 0x6c,uVar11,1,local_12[local_4],local_4);
    }
    for (local_6 = 0; local_6 < *(int *)(iVar5 + 0x5e); local_6 = local_6 + 1) {
      if (local_4 == 0) {
        uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 100) >> 0x10);
        iVar6 = (int)*(undefined4 *)(iVar5 + 100);
        if (*(int *)(iVar6 + local_6 * 2) < 1) {
          uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 100) >> 0x10);
          iVar6 = (int)*(undefined4 *)(iVar5 + 100);
          if (*(int *)(iVar6 + local_6 * 2) < 0) {
            lVar2 = (long)*(int *)(iVar6 + local_6 * 2) * (long)-iVar3;
            unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
            uVar13 = FUN_1040_518a((uint)lVar2,(uint)((ulong)lVar2 >> 0x10),100,0);
            iVar6 = (int)uVar13;
            goto LAB_1010_b253;
          }
          if (local_1a < iVar3) {
            puVar7 = (uint *)(local_6 * 2);
            iVar6 = (iVar3 - local_1a) / local_e;
            puVar8 = local_16;
            goto LAB_1010_b256;
          }
          local_16[local_6] = 0;
        }
        else {
          iVar6 = *(int *)(iVar6 + local_6 * 2);
LAB_1010_b253:
          puVar7 = local_16;
          puVar8 = (uint *)(local_6 * 2);
LAB_1010_b256:
          *(int *)((int)puVar7 + (int)puVar8) = iVar6;
        }
        if (1 < *(int *)(iVar5 + 0x5e)) {
          unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
          FUN_1030_ad68(iVar5 + 0x6c,uVar11,1,local_16[local_6],local_6);
        }
      }
      iVar9 = local_4 * 4;
      uVar13 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x68) + iVar9);
      uVar12 = (undefined2)((ulong)uVar13 >> 0x10);
      iVar6 = (int)uVar13;
      iVar10 = local_6 * 4;
      if (*(int *)(iVar6 + iVar10 + 2) != 0 || *(int *)(iVar6 + iVar10) != 0) {
        *(undefined2 *)((int)*(undefined4 *)(iVar6 + iVar10) + 0x54) = 0;
        uVar13 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x68) + iVar9);
        uVar13 = *(undefined4 *)((int)uVar13 + iVar10);
        *(undefined2 *)((int)uVar13 + 0x56) = 0;
        uVar13 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x68) + iVar9);
        uVar13 = *(undefined4 *)((int)uVar13 + iVar10);
        *(uint *)((int)uVar13 + 0x58) = local_16[local_6];
        uVar13 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x68) + iVar9);
        uVar13 = *(undefined4 *)((int)uVar13 + iVar10);
        *(uint *)((int)uVar13 + 0x5a) = local_12[local_4];
        uVar13 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x68) + iVar9);
        uVar12 = (undefined2)((ulong)uVar13 >> 0x10);
        iVar6 = (int)uVar13;
        puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + iVar10) + 0x74);
        (*(code *)*puVar1)(unaff_CS,*(undefined2 *)(iVar6 + iVar10));
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}


