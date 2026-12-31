
/* ==== FUN_1000_345a @ 1000:345a ==== 
 * signature: undefined __stdcall16far FUN_1000_345a(undefined2 param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1000:345a-1000:37fb
 */

void __stdcall16far FUN_1000_345a(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar13;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined2 uStack_18;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int iStack_4;
  
  if (param_4 == 0x113) {
    if (param_3 == 6) {
      if (*(int *)&DAT_1058_6804 == 0 && *(int *)&DAT_1058_6802 == 0) {
        uVar13 = 0;
      }
      else {
        local_e = (int *)*(undefined4 *)&DAT_1058_6802;
        local_16 = CONCAT22(((int *)local_e)[1],*local_e);
        puVar3 = (undefined2 *)(*local_e + 0x6c);
        uVar13 = (*(code *)*puVar3)();
      }
      local_a._2_2_ = (undefined2)((ulong)uVar13 >> 0x10);
      local_a._0_2_ = (int)uVar13;
      iStack_4 = local_a._2_2_;
      *(int *)((int)local_a + 0x144) = *(int *)((int)local_a + 0x144) + 1;
      if (0xc < *(int *)((int)local_a + 0x144)) {
        *(undefined2 *)((int)local_a + 0x144) = 1;
      }
      puVar3 = (undefined2 *)((int)local_a + 0x13c);
      local_6 = (int)local_a;
      local_a = uVar13;
      INVALIDATERECT(unaff_CS,0,0,0,*puVar3);
      UPDATEWINDOW();
    }
    else if (param_3 == 7) {
      *(int *)0x12b8 = *(int *)0x12b8 + 1;
      if (30000 < *(int *)0x12b8) {
        *(undefined2 *)0x12b8 = 0;
      }
      if (*(int *)&DAT_1058_6804 == 0 && *(int *)&DAT_1058_6802 == 0) {
        uVar13 = 0;
      }
      else {
        local_12 = (int *)*(undefined4 *)&DAT_1058_6802;
        local_a = CONCAT22(((int *)local_12)[1],*local_12);
        puVar3 = (undefined2 *)(*local_12 + 0x6c);
        uVar13 = (*(code *)*puVar3)();
      }
      local_16._2_2_ = (undefined2)((ulong)uVar13 >> 0x10);
      local_16._0_2_ = (int)uVar13;
      uStack_18 = local_16._2_2_;
      uVar11 = *(undefined2 *)((int)local_16 + 0x70);
      uVar12 = *(undefined2 *)((int)local_16 + 0x72);
      local_1a = (int)local_16;
      while( true ) {
        *(undefined2 *)(local_1a + 0x74) = uVar11;
        *(undefined2 *)(local_1a + 0x76) = uVar12;
        if (*(int *)(local_1a + 0x76) == 0 && *(int *)(local_1a + 0x74) == 0) break;
        piVar4 = (int *)*(undefined4 *)(local_1a + 0x74);
        uVar11 = (undefined2)((ulong)piVar4 >> 0x10);
        piVar8 = (int *)piVar4;
        local_12._0_2_ = *piVar4;
        iVar10 = piVar8[1];
        puVar9 = (undefined4 *)piVar8[2];
        iVar6 = piVar8[3];
        local_e = (int *)CONCAT22(iVar6,puVar9);
        if (((iVar10 != 0 || (int)local_12 != 0) && (iVar6 != 0 || puVar9 != (undefined4 *)0x0)) &&
           (uVar5 = *(undefined4 *)(*(int *)((int)puVar9 + 0x8e) * 4 + (int)puVar9[0x1c]),
           iVar2 = *(int *)((int)uVar5 + 0xc), local_1c = 10 - iVar2 % 10,
           (*(int *)0x12b8 * 10) % (local_1c + iVar2) == 0)) {
          if (*(int *)((int)puVar9 + 0x92) != 0 || *(int *)(puVar9 + 0x24) != 0) {
            if ((*(int *)((int)puVar9 + 0x92) < *(int *)((int)puVar9 + 0x96)) ||
               ((*(int *)((int)puVar9 + 0x92) <= *(int *)((int)puVar9 + 0x96) &&
                (*(uint *)(puVar9 + 0x24) <= *(uint *)(puVar9 + 0x25))))) {
              if (*(int *)((int)puVar9 + 0x92) != 0 || *(int *)(puVar9 + 0x24) != 0) {
                if ((*(int *)((int)puVar9 + 0x92) <= *(int *)((int)puVar9 + 0x96)) &&
                   ((*(int *)((int)puVar9 + 0x92) < *(int *)((int)puVar9 + 0x96) ||
                    (*(uint *)(puVar9 + 0x24) <= *(uint *)(puVar9 + 0x25))))) {
                  *(undefined2 *)((int)puVar9 + 0x8e) = 0;
                }
              }
              goto LAB_1000_37e0;
            }
          }
          if ((*(int *)((int)puVar9 + 0x8e) == 0) &&
             (*(int *)((int)puVar9 + 0x92) != 0 || *(int *)(puVar9 + 0x24) != 0)) {
            puVar1 = (uint *)(puVar9 + 0x25);
            uVar7 = *puVar1;
            *puVar1 = *puVar1 + 1;
            *(int *)((int)puVar9 + 0x96) = *(int *)((int)puVar9 + 0x96) + (uint)(0xfffe < uVar7);
          }
          if (*(int *)((int)puVar9 + 0x8e) < *(int *)(puVar9 + 0x23) + -1) {
            *(int *)((int)puVar9 + 0x8e) = *(int *)((int)puVar9 + 0x8e) + 1;
          }
          else {
            *(undefined2 *)((int)puVar9 + 0x8e) = 0;
          }
          piVar8 = (int *)((int)local_12 + 0x24a);
          local_12._2_2_ = iVar10;
          local_16 = uVar13;
          FUN_1040_4b04((int *)CONCAT22(unaff_SS,&local_24),(int *)CONCAT22(iVar10,piVar8),8);
          puVar3 = (undefined2 *)((int)*(undefined4 *)local_e + 0x28);
          iVar6 = (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                     (undefined4 *)local_e,(int)((ulong)local_e >> 0x10),
                                     *(uint *)((int)local_12 + 0x24) - 0xc,
                                     *(int *)((int)local_12 + 0x26) -
                                     (uint)(*(uint *)((int)local_12 + 0x24) < 0xc),
                                     *(int *)((int)local_12 + 0x2c) + -0xc);
          uVar13 = local_16;
          if (iVar6 != 0) {
            local_20 = (*piVar8 - *(int *)((int)local_12 + 0x2c)) + 0xc;
            local_a = CONCAT22(local_a._2_2_,local_20);
            uVar7 = *(int *)((int)local_12 + 0x24c) + 0xc;
            iVar10 = uVar7 - *(uint *)((int)local_12 + 0x24);
            _local_6 = CONCAT22((((int)uVar7 >> 0xf) - *(int *)((int)local_12 + 0x26)) -
                                (uint)(uVar7 < *(uint *)((int)local_12 + 0x24)),iVar10);
            uVar11 = (undefined2)((ulong)local_e >> 0x10);
            puVar9 = (undefined4 *)local_e;
            local_24 = local_20 + *(int *)((int)*(undefined4 *)puVar9[0x1c] + 8) +
                       *(int *)(puVar9 + 3);
            piVar4 = (int *)*(undefined4 *)((int)*(undefined4 *)puVar9[0x1c] + 4);
            if (((int *)piVar4)[1] == 0 && *piVar4 == 0) {
              uVar13 = *(undefined4 *)((int)*(undefined4 *)puVar9[0x1c] + 4);
              iVar6 = *(int *)((int)uVar13 + 8);
            }
            else {
              iVar6 = *(int *)((int)*(undefined4 *)piVar4 + 4);
            }
            local_20 = *(int *)((int)*(undefined4 *)puVar9[0x1c] + 8) + *(int *)(puVar9 + 3) + iVar6
                       + local_20;
            local_22 = *(int *)((int)*(undefined4 *)puVar9[0x1c] + 10) + *(int *)((int)puVar9 + 0xe)
                       + iVar10;
            piVar4 = (int *)*(undefined4 *)((int)*(undefined4 *)puVar9[0x1c] + 4);
            if (((int *)piVar4)[1] == 0 && *piVar4 == 0) {
              uVar13 = *(undefined4 *)((int)*(undefined4 *)puVar9[0x1c] + 4);
              local_1e = *(int *)((int)uVar13 + 10);
            }
            else {
              local_1e = *(int *)((int)*(undefined4 *)piVar4 + 8);
            }
            local_1e = *(int *)((int)*(undefined4 *)puVar9[0x1c] + 10) + *(int *)((int)puVar9 + 0xe)
                       + iVar10 + local_1e;
            INVALIDATERECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,0,&local_24,
                           unaff_SS,*(undefined2 *)((int)local_12 + 0x14));
            uVar13 = local_16;
          }
        }
LAB_1000_37e0:
        uVar12 = (undefined2)((ulong)*(undefined4 *)(local_1a + 0x74) >> 0x10);
        iVar10 = (int)*(undefined4 *)(local_1a + 0x74);
        uVar11 = *(undefined2 *)(iVar10 + 0xc);
        uVar12 = *(undefined2 *)(iVar10 + 0xe);
      }
    }
  }
  return;
}


