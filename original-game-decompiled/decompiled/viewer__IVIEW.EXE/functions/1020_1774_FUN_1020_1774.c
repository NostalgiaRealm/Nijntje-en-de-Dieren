
/* ==== FUN_1020_1774 @ 1020:1774 ==== 
 * signature: undefined2 __stdcall16far FUN_1020_1774(undefined4 param_1, int param_2, undefined4 * param_3, undefined2 param_4, undefined4 param_5)
 * body: 1020:1774-1020:1c51
 */

undefined2 __stdcall16far
FUN_1020_1774(undefined4 param_1,int param_2,undefined4 *param_3,undefined2 param_4,
             undefined4 param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
  bool bVar17;
  uint local_22;
  int local_20;
  int local_1e;
  uint local_1c;
  int local_1a;
  uint local_18;
  int local_16;
  int local_14;
  int local_12;
  uint local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  uVar14 = (undefined2)((ulong)param_5 >> 0x10);
  iVar8 = (int)param_5;
  iVar4 = FUN_1040_4d4c(*(int *)(iVar7 + 0xe) - *(int *)(iVar8 + 0x26c));
  if (3 < iVar4) {
    return 0;
  }
  local_4 = *(undefined2 *)(iVar8 + 0x25a);
  if (*(int *)(iVar7 + 0x58) != 9) {
    *(undefined2 *)(iVar8 + 0x25a) = *(undefined2 *)(iVar7 + 0x58);
  }
  if (*(int *)(iVar8 + 0x25a) == 0) {
    iVar4 = (((-1 - *(int *)(iVar7 + 100)) * 5 - *(int *)(iVar7 + 0x66)) + param_2) / 2;
  }
  else {
    if (*(int *)(iVar8 + 0x25a) != 2) goto LAB_1020_1801;
    iVar4 = ((-1 - *(int *)(iVar7 + 100)) * 5 - *(int *)(iVar7 + 0x66)) + param_2;
  }
  *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + iVar4;
LAB_1020_1801:
  uVar5 = *(uint *)(iVar7 + 0x5a);
  local_10 = uVar5 + *(uint *)(iVar7 + 0xe);
  local_e = ((int)uVar5 >> 0xf) + *(int *)(iVar7 + 0x10) +
            (uint)CARRY2(uVar5,*(uint *)(iVar7 + 0xe));
  for (local_6 = 0; local_6 < *(int *)(iVar7 + 0x62); local_6 = local_6 + 1) {
    if (local_6 < 1) {
      uVar5 = 0;
      local_12 = 0;
    }
    else {
      uVar15 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x70) >> 0x10);
      iVar4 = (int)*(undefined4 *)(iVar7 + 0x70);
      uVar5 = *(uint *)(local_6 * 4 + iVar4 + -4);
      local_12 = *(int *)(local_6 * 4 + iVar4 + -2);
    }
    bVar17 = CARRY2(local_10,uVar5 + 5);
    local_10 = local_10 + uVar5 + 5;
    local_e = local_e + local_12 + (uint)(0xfffa < uVar5) + (uint)bVar17;
    for (local_8 = 0; local_8 < *(int *)(iVar7 + 100); local_8 = local_8 + 1) {
      uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + local_6 * 4);
      uVar3 = *(undefined4 *)((int)uVar3 + local_8 * 4);
      uVar15 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar4 = (int)uVar3;
      if ((((0 < *(int *)(iVar4 + 0x5e)) && (0 < *(int *)(iVar4 + 0x60))) &&
          (*(int *)(iVar4 + 0x56) != 0 || *(int *)(iVar4 + 0x54) != 0)) &&
         (uVar16 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x54) >> 0x10),
         iVar4 = (int)*(undefined4 *)(iVar4 + 0x54),
         *(int *)(iVar4 + 6) != 0 || *(int *)(iVar4 + 4) != 0)) {
        local_c = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x5a) + 5;
        for (local_a = 0; local_a < local_8; local_a = local_a + 1) {
          local_c = local_c + *(int *)((int)*(undefined4 *)(iVar7 + 0x6c) + local_a * 2) + 5;
        }
        local_16 = 0;
        local_18 = 0;
        local_14 = 0;
        for (local_a = 0;
            (uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + local_6 * 4),
            uVar3 = *(undefined4 *)((int)uVar3 + local_8 * 4), local_a < *(int *)((int)uVar3 + 0x5e)
            && (local_a + local_6 < *(int *)(iVar7 + 0x62))); local_a = local_a + 1) {
          uVar15 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x70) >> 0x10);
          iVar6 = (int)*(undefined4 *)(iVar7 + 0x70);
          iVar4 = (local_a + local_6) * 4;
          uVar5 = *(uint *)(iVar4 + iVar6);
          bVar17 = CARRY2(local_18,uVar5);
          local_18 = local_18 + uVar5;
          local_16 = local_16 + *(int *)(iVar4 + iVar6 + 2) + (uint)bVar17;
        }
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + local_6 * 4);
        uVar3 = *(undefined4 *)((int)uVar3 + local_8 * 4);
        iVar4 = *(int *)((int)uVar3 + 0x5e);
        iVar6 = *(int *)(iVar7 + 0x62) - local_6;
        if (iVar6 < iVar4) {
          iVar4 = iVar6;
        }
        uVar5 = (iVar4 + -1) * 5;
        bVar17 = CARRY2(local_18,uVar5);
        local_18 = local_18 + uVar5;
        local_16 = local_16 + ((int)uVar5 >> 0xf) + (uint)bVar17;
        for (local_a = 0;
            (uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + local_6 * 4),
            uVar3 = *(undefined4 *)((int)uVar3 + local_8 * 4), local_a < *(int *)((int)uVar3 + 0x60)
            && (local_a + local_8 < *(int *)(iVar7 + 100))); local_a = local_a + 1) {
          local_14 = local_14 +
                     *(int *)((local_a + local_8) * 2 + (int)*(undefined4 *)(iVar7 + 0x6c));
        }
        iVar11 = local_6 * 4;
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + iVar11);
        iVar12 = local_8 * 4;
        uVar3 = *(undefined4 *)((int)uVar3 + iVar12);
        uVar15 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar9 = (int)uVar3;
        iVar4 = *(int *)(iVar9 + 0x60);
        iVar6 = *(int *)(iVar7 + 100) - local_8;
        if (iVar6 < iVar4) {
          iVar4 = iVar6;
        }
        local_14 = local_14 + (iVar4 + -1) * 5;
        *(int *)(iVar9 + 0x74) = local_14;
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + iVar11);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar12);
        uVar15 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar4 = (int)uVar3;
        *(int *)(iVar4 + 0x76) = local_18;
        *(int *)(iVar4 + 0x78) = local_16;
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + iVar11);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar12);
        *(undefined2 *)((int)uVar3 + 0x12) = *(undefined2 *)(iVar7 + 0x12);
        uVar15 = *(undefined2 *)(iVar7 + 0x16);
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + iVar11);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar12);
        uVar16 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar4 = (int)uVar3;
        *(undefined2 *)(iVar4 + 0x14) = *(undefined2 *)(iVar7 + 0x14);
        *(undefined2 *)(iVar4 + 0x16) = uVar15;
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + iVar11);
        uVar15 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar4 = (int)uVar3;
        FUN_1020_7422(iVar7,uVar13,&local_22,unaff_SS,&local_1e,unaff_SS,
                      (undefined4 *)
                      CONCAT22(*(undefined2 *)(iVar4 + iVar12 + 2),
                               (undefined4 *)*(undefined2 *)(iVar4 + iVar12)),param_3,param_4,
                      param_5);
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + iVar11);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar12);
        if (*(int *)((int)uVar3 + 0x58) == 0) {
          local_1a = ((local_14 - local_1e) + 2) / 2;
        }
        else {
          uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + local_6 * 4);
          uVar3 = *(undefined4 *)((int)uVar3 + local_8 * 4);
          if (*(int *)((int)uVar3 + 0x58) == 2) {
            local_1a = (local_14 - local_1e) + 2;
          }
          else {
            local_1a = 0;
          }
        }
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + local_6 * 4);
        uVar3 = *(undefined4 *)((int)uVar3 + local_8 * 4);
        if (*(int *)((int)uVar3 + 0x5a) == 0) {
          local_1c = (int)(local_18 - local_22) / 2;
        }
        else {
          uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + local_6 * 4);
          uVar3 = *(undefined4 *)((int)uVar3 + local_8 * 4);
          if (*(int *)((int)uVar3 + 0x5a) == 4) {
            local_1c = (local_18 - local_22) - 2;
          }
          else {
            local_1c = 2;
          }
        }
        iVar6 = local_6 * 4;
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + iVar6);
        iVar9 = local_8 * 4;
        uVar3 = *(undefined4 *)((int)uVar3 + iVar9);
        *(int *)((int)uVar3 + 0x6e) = local_1e + 5;
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + iVar6);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar9);
        uVar15 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar4 = (int)uVar3;
        *(int *)(iVar4 + 0x70) = local_22 + 5;
        *(int *)(iVar4 + 0x72) = local_20 + (uint)(0xfffa < local_22);
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + iVar6);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar9);
        *(int *)((int)uVar3 + 0xc) = local_1a + local_c;
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + iVar6);
        uVar3 = *(undefined4 *)((int)uVar3 + iVar9);
        uVar15 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar4 = (int)uVar3;
        if ((int)local_1c < 2) {
          local_1c = 2;
        }
        *(int *)(iVar4 + 0xe) = local_1c + local_10;
        *(int *)(iVar4 + 0x10) = ((int)local_1c >> 0xf) + local_e + (uint)CARRY2(local_1c,local_10);
        if (0 < local_1a) {
          uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + iVar6);
          uVar15 = (undefined2)((ulong)uVar3 >> 0x10);
          iVar4 = (int)uVar3;
          puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + iVar9) + 0x3c);
          (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                             *(undefined2 *)(iVar4 + iVar9),*(undefined2 *)(iVar4 + iVar9 + 2),0,0);
        }
        uVar3 = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + local_6 * 4);
        puVar2 = (undefined4 *)*(undefined4 *)((int)uVar3 + local_8 * 4);
        uVar15 = (undefined2)((ulong)puVar2 >> 0x10);
        puVar10 = (undefined4 *)puVar2;
        puVar1 = (undefined2 *)((int)*puVar2 + 0x38);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,puVar10,uVar15
                           ,*(uint *)((int)puVar10 + 0xe) + *(uint *)(iVar7 + 0x14),
                           *(int *)(puVar10 + 4) + *(int *)(iVar7 + 0x16) +
                           (uint)CARRY2(*(uint *)((int)puVar10 + 0xe),*(uint *)(iVar7 + 0x14)));
      }
    }
  }
  *(undefined2 *)(iVar8 + 0x25a) = local_4;
  return 1;
}


