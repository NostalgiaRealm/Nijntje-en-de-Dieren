
/* ==== FUN_1020_1d4a @ 1020:1d4a ==== 
 * signature: undefined __stdcall16far FUN_1020_1d4a(undefined4 * param_1, int param_2, undefined2 param_3, undefined4 param_4)
 * body: 1020:1d4a-1020:23fc
 */

void __stdcall16far
FUN_1020_1d4a(undefined4 *param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_CS;
  char *pcVar15;
  int unaff_SS;
  undefined4 uVar16;
  undefined2 local_38 [2];
  uint local_34;
  int local_32;
  int local_30;
  undefined4 local_2c;
  undefined2 local_24;
  char *local_22;
  undefined2 local_20;
  undefined4 local_1e;
  undefined2 local_12 [4];
  uint local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  puVar8 = (undefined4 *)param_1;
  if (*(int *)((int)puVar8 + 0x56) != 0 || *(int *)(puVar8 + 0x15) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)puVar8[0x15] + 0x2c);
    (*(code *)*puVar1)();
  }
  local_8 = (*(int *)(puVar8 + 3) - *(int *)((int)param_4 + 0x2c)) + *(int *)((int)param_4 + 0x23e)
            + *(int *)((int)param_4 + 0x24a);
  local_a = (*(int *)((int)puVar8 + 0xe) - *(int *)((int)param_4 + 0x24)) +
            *(int *)((int)param_4 + 0x240) + *(int *)((int)param_4 + 0x24c);
  if (*(int *)((int)param_4 + 0x256) == 0) {
    pcVar15 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    COPYRECT(unaff_CS,param_2 + 0x10,param_3,local_12);
  }
  else {
    pcVar15 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_4b04((undefined2 *)CONCAT22(unaff_SS,local_12),
                  (undefined2 *)CONCAT22(param_4._2_2_,(undefined2 *)((int)param_4 + 0x24a)),8);
  }
  uVar9 = *(uint *)((int)param_4 + 0x240);
  uVar2 = uVar9 - *(uint *)((int)param_4 + 0x24);
  uVar4 = *(uint *)((int)param_4 + 0x24c);
  uVar5 = uVar2 + uVar4;
  uVar6 = uVar5 + *(uint *)((int)puVar8 + 0xe);
  uVar9 = ((((int)uVar9 >> 0xf) - *(int *)((int)param_4 + 0x26)) -
          (uint)(uVar9 < *(uint *)((int)param_4 + 0x24))) + ((int)uVar4 >> 0xf) +
          (uint)CARRY2(uVar2,uVar4) + *(int *)(puVar8 + 4) +
          (uint)CARRY2(uVar5,*(uint *)((int)puVar8 + 0xe));
  if ((((int)uVar9 < 1) && (((int)uVar9 < 0 || (uVar6 < 32000)))) &&
     ((uVar9 < 0x8000 || ((-2 < (int)uVar9 && (0x8300 < uVar6)))))) {
    uVar9 = *(uint *)((int)param_4 + 0x240);
    puVar1 = (undefined2 *)((int)*param_1 + 0x28);
    iVar3 = (*(code *)*puVar1)(pcVar15,param_1,*(uint *)((int)param_4 + 0x24) - uVar9,
                               (*(int *)((int)param_4 + 0x26) - ((int)uVar9 >> 0xf)) -
                               (uint)(*(uint *)((int)param_4 + 0x24) < uVar9),
                               *(int *)((int)param_4 + 0x2c) - *(int *)((int)param_4 + 0x23e),
                               local_12);
    if (iVar3 != 0) {
      if ((*(int *)((int)param_4 + 0x256) != 0) && (*(int *)((int)param_4 + 0x254) == 0)) {
        iVar3 = *(int *)((int)param_4 + 0x26);
        if ((*(int *)(puVar8 + 4) <= iVar3) &&
           ((*(int *)(puVar8 + 4) < iVar3 ||
            (*(uint *)((int)puVar8 + 0xe) < *(uint *)((int)param_4 + 0x24))))) {
          uVar9 = (*(int *)((int)puVar8 + 0x62) + 1) * 5;
          uVar4 = uVar9 + *(uint *)((int)puVar8 + 0xe);
          iVar7 = ((int)uVar9 >> 0xf) + *(int *)(puVar8 + 4) +
                  (uint)CARRY2(uVar9,*(uint *)((int)puVar8 + 0xe)) + *(int *)((int)puVar8 + 0x6a) +
                  (uint)CARRY2(uVar4,*(uint *)(puVar8 + 0x1a));
          if (iVar7 < iVar3) {
            return;
          }
          if ((iVar7 <= iVar3) &&
             (uVar4 + *(uint *)(puVar8 + 0x1a) < *(uint *)((int)param_4 + 0x24))) {
            return;
          }
        }
      }
      if (*(int *)((int)puVar8 + 0x5a) != 0) {
        local_20 = 0;
        local_24 = 0xb3ca;
        local_22 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        uVar9 = CREATEPEN(pcVar15,0x8080,0x80,1);
        FUN_1038_4cb0((int)&local_24,unaff_SS,uVar9);
        local_1e = FUN_1038_42c6(CONCAT22(param_3,param_2),(int)&local_24,unaff_SS);
        FUN_1038_4506(CONCAT22(param_3,param_2),0xd);
        for (local_4 = 1; (int)local_4 <= *(int *)((int)puVar8 + 0x5a); local_4 = local_4 + 1) {
          FUN_1038_4964(CONCAT22(param_3,param_2),local_4 + local_a,
                        (((*(int *)(puVar8 + 0x19) + 1) * 5 + *(int *)((int)puVar8 + 0x66)) -
                        local_4) + local_8,(undefined2 *)CONCAT22(unaff_SS,local_38));
          uVar9 = local_4;
          uVar4 = (*(int *)((int)puVar8 + 0x62) + 1) * 5;
          uVar2 = uVar4 + *(uint *)(puVar8 + 0x1a);
          iVar3 = (int)local_4 >> 0xf;
          uVar5 = uVar2 - local_4;
          local_32 = (int)local_a >> 0xf;
          uVar6 = uVar5 + local_a;
          iVar7 = (((((int)uVar4 >> 0xf) + *(int *)((int)puVar8 + 0x6a) +
                    (uint)CARRY2(uVar4,*(uint *)(puVar8 + 0x1a))) - iVar3) - (uint)(uVar2 < local_4)
                  ) + local_32 + (uint)CARRY2(uVar5,local_a);
          if ((-1 < iVar7) && ((0 < iVar7 || (32000 < uVar6)))) {
            uVar6 = 32000;
          }
          local_34 = local_a;
          FUN_1038_49c4(CONCAT22(param_3,param_2),uVar6,
                        (((*(int *)(puVar8 + 0x19) + 1) * 5 + *(int *)((int)puVar8 + 0x66)) -
                        local_4) + local_8);
          uVar4 = (*(int *)((int)puVar8 + 0x62) + 1) * 5;
          uVar2 = uVar4 + *(uint *)(puVar8 + 0x1a);
          uVar5 = uVar2 - uVar9;
          uVar6 = uVar5 + local_34;
          iVar3 = (((((int)uVar4 >> 0xf) + *(int *)((int)puVar8 + 0x6a) +
                    (uint)CARRY2(uVar4,*(uint *)(puVar8 + 0x1a))) - iVar3) - (uint)(uVar2 < uVar9))
                  + local_32 + (uint)CARRY2(uVar5,local_34);
          if ((-1 < iVar3) && ((0 < iVar3 || (32000 < uVar6)))) {
            uVar6 = 32000;
          }
          FUN_1038_49c4(CONCAT22(param_3,param_2),uVar6,local_8 + local_4);
        }
        if (*(int *)((int)param_4 + 0x256) == 0) {
          FUN_1038_4506(CONCAT22(param_3,param_2),0x10);
        }
        local_4 = 1;
        uVar16 = local_1e;
        while( true ) {
          local_1e._2_2_ = (int)((ulong)uVar16 >> 0x10);
          local_1e._0_2_ = (int)uVar16;
          if (*(int *)((int)puVar8 + 0x5a) < (int)local_4) break;
          iVar3 = local_4 + local_8;
          uVar9 = (*(int *)((int)puVar8 + 0x62) + 1) * 5;
          uVar4 = uVar9 + *(uint *)(puVar8 + 0x1a);
          uVar2 = uVar4 - local_4;
          uVar5 = uVar2 + local_a;
          iVar7 = (((((int)uVar9 >> 0xf) + *(int *)((int)puVar8 + 0x6a) +
                    (uint)CARRY2(uVar9,*(uint *)(puVar8 + 0x1a))) - ((int)local_4 >> 0xf)) -
                  (uint)(uVar4 < local_4)) + ((int)local_a >> 0xf) + (uint)CARRY2(uVar2,local_a);
          if ((-1 < iVar7) && ((0 < iVar7 || (32000 < uVar5)))) {
            uVar5 = 32000;
          }
          local_1e = uVar16;
          FUN_1038_4964(CONCAT22(param_3,param_2),uVar5,iVar3,
                        (undefined2 *)CONCAT22(unaff_SS,local_38));
          iVar7 = local_a + local_4;
          FUN_1038_49c4(CONCAT22(param_3,param_2),iVar7,iVar3);
          FUN_1038_49c4(CONCAT22(param_3,param_2),iVar7,
                        (((*(int *)(puVar8 + 0x19) + 1) * 5 + *(int *)((int)puVar8 + 0x66)) -
                        local_4) + local_8);
          local_4 = local_4 + 1;
          uVar16 = local_1e;
        }
        FUN_1038_42c6(CONCAT22(param_3,param_2),(int)local_1e,local_1e._2_2_);
        local_1e = uVar16;
        FUN_1038_4d1a((int)&local_24,unaff_SS);
        pcVar15 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
        FUN_1038_4d42(&local_24,unaff_SS);
      }
      local_8 = local_8 + *(int *)((int)puVar8 + 0x5a);
      local_a = local_a + *(int *)((int)puVar8 + 0x5a);
      for (local_4 = 0; (int)local_4 < *(int *)((int)puVar8 + 0x62); local_4 = local_4 + 1) {
        if ((int)local_4 < 1) {
          uVar9 = 0;
        }
        else {
          uVar13 = (undefined2)((ulong)puVar8[0x1c] >> 0x10);
          iVar3 = (int)puVar8[0x1c];
          uVar9 = *(uint *)(local_4 * 4 + iVar3 + -4);
          iVar3 = *(int *)(local_4 * 4 + iVar3 + -2);
          if ((-1 < iVar3) && ((0 < iVar3 || (32000 < uVar9)))) {
            uVar9 = 32000;
          }
        }
        local_a = local_a + uVar9 + 5;
        for (local_6 = 0; local_6 < *(int *)(puVar8 + 0x19); local_6 = local_6 + 1) {
          uVar16 = *(undefined4 *)((int)puVar8[0x1d] + local_4 * 4);
          uVar16 = *(undefined4 *)((int)uVar16 + local_6 * 4);
          uVar13 = (undefined2)((ulong)uVar16 >> 0x10);
          iVar3 = (int)uVar16;
          if ((((0 < *(int *)(iVar3 + 0x5e)) && (0 < *(int *)(iVar3 + 0x60))) &&
              (*(int *)(iVar3 + 0x56) != 0 || *(int *)(iVar3 + 0x54) != 0)) &&
             (uVar14 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x54) >> 0x10),
             iVar3 = (int)*(undefined4 *)(iVar3 + 0x54),
             *(int *)(iVar3 + 6) != 0 || *(int *)(iVar3 + 4) != 0)) {
            local_34 = local_8 + 5;
            for (local_30 = 0; local_30 < local_6; local_30 = local_30 + 1) {
              local_34 = local_34 + *(int *)((int)puVar8[0x1b] + local_30 * 2) + 5;
            }
            if (*(int *)((int)puVar8 + 0x5a) != 0) {
              local_20 = 0;
              local_24 = 0xb3ca;
              local_22 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
              uVar9 = CREATEPEN(pcVar15,0x8080,0x80,1);
              FUN_1038_4cb0((int)&local_24,unaff_SS,uVar9);
              uVar16 = FUN_1038_42c6(CONCAT22(param_3,param_2),(int)&local_24,unaff_SS);
              local_2c = uVar16;
              FUN_1038_4506(CONCAT22(param_3,param_2),0xd);
              iVar11 = local_4 * 4;
              uVar16 = *(undefined4 *)((int)puVar8[0x1d] + iVar11);
              iVar10 = local_6 * 4;
              uVar16 = *(undefined4 *)((int)uVar16 + iVar10);
              iVar3 = local_a + -1;
              FUN_1038_4964(CONCAT22(param_3,param_2),iVar3,
                            *(int *)((int)uVar16 + 0x74) + local_34 + 1,
                            (undefined2 *)CONCAT22(unaff_SS,local_38));
              iVar7 = local_34 + -1;
              FUN_1038_49c4(CONCAT22(param_3,param_2),iVar3,iVar7);
              uVar16 = *(undefined4 *)((int)puVar8[0x1d] + iVar11);
              uVar16 = *(undefined4 *)((int)uVar16 + iVar10);
              uVar13 = (undefined2)((ulong)uVar16 >> 0x10);
              iVar3 = (int)uVar16;
              uVar9 = *(uint *)(iVar3 + 0x76);
              iVar3 = *(int *)(iVar3 + 0x78);
              if ((-1 < iVar3) && ((0 < iVar3 || (32000 < uVar9)))) {
                uVar9 = 32000;
              }
              FUN_1038_49c4(CONCAT22(param_3,param_2),uVar9 + local_a + 1,iVar7);
              if (*(int *)((int)param_4 + 0x256) == 0) {
                FUN_1038_4506(CONCAT22(param_3,param_2),0x10);
              }
              iVar7 = local_4 * 4;
              uVar16 = *(undefined4 *)((int)puVar8[0x1d] + iVar7);
              iVar11 = local_6 * 4;
              uVar16 = *(undefined4 *)((int)uVar16 + iVar11);
              uVar13 = (undefined2)((ulong)uVar16 >> 0x10);
              iVar3 = (int)uVar16;
              uVar9 = *(uint *)(iVar3 + 0x76);
              if ((-1 < *(int *)(iVar3 + 0x78)) && ((0 < *(int *)(iVar3 + 0x78) || (32000 < uVar9)))
                 ) {
                uVar9 = 32000;
              }
              FUN_1038_49c4(CONCAT22(param_3,param_2),uVar9 + local_a + 1,
                            *(int *)(iVar3 + 0x74) + local_34 + 1);
              uVar16 = *(undefined4 *)((int)puVar8[0x1d] + iVar7);
              uVar16 = *(undefined4 *)((int)uVar16 + iVar11);
              FUN_1038_49c4(CONCAT22(param_3,param_2),local_a + -1,
                            *(int *)((int)uVar16 + 0x74) + local_34 + 1);
              FUN_1038_42c6(CONCAT22(param_3,param_2),(int)local_2c,local_2c._2_2_);
              FUN_1038_4d1a((int)&local_24,unaff_SS);
              pcVar15 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
              FUN_1038_4d42(&local_24,unaff_SS);
            }
            uVar9 = *(uint *)((int)param_4 + 0x240);
            iVar7 = local_4 * 4;
            uVar16 = *(undefined4 *)((int)puVar8[0x1d] + iVar7);
            uVar13 = (undefined2)((ulong)uVar16 >> 0x10);
            iVar3 = (int)uVar16;
            iVar11 = local_6 * 4;
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + iVar11) + 0x28);
            iVar3 = (*(code *)*puVar1)(pcVar15,*(undefined2 *)(iVar3 + iVar11),
                                       *(undefined2 *)(iVar3 + iVar11 + 2),
                                       *(uint *)((int)param_4 + 0x24) - uVar9,
                                       (*(int *)((int)param_4 + 0x26) - ((int)uVar9 >> 0xf)) -
                                       (uint)(*(uint *)((int)param_4 + 0x24) < uVar9),
                                       *(int *)((int)param_4 + 0x2c) -
                                       *(int *)((int)param_4 + 0x23e),local_12);
            if (iVar3 != 0) {
              uVar16 = *(undefined4 *)((int)puVar8[0x1d] + iVar7);
              uVar13 = (undefined2)((ulong)uVar16 >> 0x10);
              iVar3 = (int)uVar16;
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + iVar11) + 0x2c);
              (*(code *)*puVar1)(pcVar15,*(undefined2 *)(iVar3 + iVar11),
                                 *(undefined2 *)(iVar3 + iVar11 + 2),param_2,param_3,param_4);
            }
          }
        }
      }
    }
  }
  return;
}


