
/* ==== FUN_1020_a96a @ 1020:a96a ==== 
 * signature: undefined __stdcall16far FUN_1020_a96a(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, undefined4 * param_10)
 * body: 1020:a96a-1020:b1e5
 */

void __stdcall16far
FUN_1020_a96a(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,
             int param_6,int param_7,int param_8,int param_9,undefined4 *param_10)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined4 uVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  int local_42;
  undefined2 local_20 [2];
  int local_1c;
  undefined2 uStack_1a;
  int local_18;
  undefined1 local_16 [8];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  uVar13 = GETSYSCOLOR();
  puVar1 = (undefined2 *)((int)*param_10 + 0x38);
  local_6 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_10,uVar13);
  puVar1 = (undefined2 *)((int)*param_10 + 0x58);
  (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_10,local_16);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  local_a = *(int *)(iVar6 + 0x40);
  local_c = -(local_a * 2 - *(int *)(iVar6 + 0x22));
  local_e = -(local_a * 2 - *(int *)(iVar6 + 0x24));
  local_8 = local_c + local_a;
  local_a = local_e + local_a;
  if (*(int *)(iVar6 + 0x46) != 0) {
    FUN_1038_42c6(param_10,param_8,param_9);
    FUN_1038_4964(param_10,local_a,local_8 - *(int *)(iVar6 + 0x2a),
                  (undefined2 *)CONCAT22(unaff_SS,local_20));
    iVar7 = local_8 - local_c;
    FUN_1038_49c4(param_10,local_a,iVar7);
    iVar2 = local_a - local_e;
    FUN_1038_49c4(param_10,iVar2,iVar7);
    FUN_1038_49c4(param_10,iVar2,(local_8 - *(int *)(iVar6 + 0x2a)) + -1);
    FUN_1038_42c6(param_10,param_6,param_7);
    _local_1c = CONCAT22(uStack_1a,local_a + -1);
    FUN_1038_4964(param_10,local_a + -1,local_8 - *(int *)(iVar6 + 0x2a),
                  (undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,local_1c,iVar7);
    iVar8 = local_a + -2;
    FUN_1038_4964(param_10,iVar8,local_8 - *(int *)(iVar6 + 0x2a),
                  (undefined2 *)CONCAT22(unaff_SS,local_20));
    iVar3 = iVar7 + 1;
    FUN_1038_49c4(param_10,iVar8,iVar3);
    FUN_1038_4964(param_10,local_a,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,iVar2,iVar3);
    FUN_1038_4964(param_10,local_a,iVar7 + 2,(undefined2 *)CONCAT22(unaff_SS,local_20));
    iVar8 = iVar2 + 1;
    FUN_1038_49c4(param_10,iVar8,iVar7 + 2);
    FUN_1038_42c6(param_10,param_4,param_5);
    FUN_1038_4964(param_10,iVar8,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,iVar8,(local_8 - *(int *)(iVar6 + 0x2a)) + -2);
    FUN_1038_4964(param_10,iVar2 + 2,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,iVar2 + 2,(local_8 - *(int *)(iVar6 + 0x2a)) + -3);
  }
  if (*(int *)(iVar6 + 0x42) == 3) {
    local_a = *(int *)(iVar6 + 0x40);
  }
  local_8 = (*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x2a)) + local_c;
  for (local_18 = 0; local_18 < *(int *)(iVar6 + 0x28); local_18 = local_18 + 1) {
    uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0x30) >> 0x10);
    iVar8 = (int)*(undefined4 *)(iVar6 + 0x30);
    iVar3 = *(int *)(iVar8 + local_18 * 4);
    uVar12 = *(undefined2 *)(iVar8 + local_18 * 4 + 2);
    _local_1c = CONCAT22(uVar12,iVar3);
    if ((*(int *)(iVar6 + 0x42) == 3) && (local_18 == 0)) {
      local_a = local_a + *(int *)(iVar3 + 4);
    }
    if (*(int *)(iVar6 + 0x26) == local_18) {
      FUN_1038_42c6(param_10,param_8,param_9);
      FUN_1038_4964(param_10,*(int *)(iVar6 + 0x40) + local_e,local_8,
                    (undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,local_a,local_8);
      FUN_1038_49c4(param_10,local_a,*(int *)(iVar6 + 0x2a) + local_8 + -4);
      FUN_1038_49c4(param_10,local_a + -4,*(int *)(iVar6 + 0x2a) + local_8);
      FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 4,
                    *(int *)(iVar6 + 0x2a) + local_8);
      FUN_1038_49c4(param_10,local_a - *(int *)((int)_local_1c + 4),
                    *(int *)(iVar6 + 0x2a) + local_8 + -4);
      FUN_1038_49c4(param_10,local_a - *(int *)((int)_local_1c + 4),local_8);
      FUN_1038_49c4(param_10,*(undefined2 *)(iVar6 + 0x40),local_8);
      local_42 = 0;
      do {
        FUN_1038_42c6(param_10,param_4,param_5);
        iVar3 = (local_8 - local_42) + -1;
        FUN_1038_4964(param_10,(*(int *)(iVar6 + 0x40) - local_42) + local_e + -1,iVar3,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
        iVar7 = local_a - local_42;
        iVar8 = iVar7 + -1;
        FUN_1038_49c4(param_10,iVar8,iVar3);
        FUN_1038_42c6(param_10,param_6,param_7);
        FUN_1038_49c4(param_10,iVar8,(*(int *)(iVar6 + 0x2a) - local_42) + local_8 + -4);
        iVar7 = iVar7 + -4;
        FUN_1038_49c4(param_10,iVar7,(*(int *)(iVar6 + 0x2a) - local_42) + local_8 + -1);
        FUN_1038_42c6(param_10,param_4,param_5);
        FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 3,
                      (*(int *)(iVar6 + 0x2a) - local_42) + local_8 + -1);
        FUN_1038_4964(param_10,(local_42 - *(int *)((int)_local_1c + 4)) + local_a + 1,iVar3,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
        FUN_1038_49c4(param_10,*(int *)(iVar6 + 0x40) + local_42,iVar3);
        if (local_42 != 0) {
          FUN_1038_4964(param_10,iVar8,(*(int *)(iVar6 + 0x2a) - local_42) + local_8 + -3,
                        (undefined2 *)CONCAT22(unaff_SS,local_20));
          FUN_1038_49c4(param_10,iVar7,(*(int *)(iVar6 + 0x2a) - local_42) + local_8);
        }
        FUN_1038_4964(param_10,(local_42 - *(int *)((int)_local_1c + 4)) + local_a + 3,
                      *(int *)(iVar6 + 0x2a) + local_8 + -2,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
        FUN_1038_49c4(param_10,(local_42 - *(int *)((int)_local_1c + 4)) + local_a + 1,
                      *(int *)(iVar6 + 0x2a) + local_8 + -4);
        FUN_1038_49c4(param_10,(local_42 - *(int *)((int)_local_1c + 4)) + local_a + 1,
                      (local_8 - local_42) + -2);
        local_42 = local_42 + 1;
      } while (local_42 < 2);
    }
    else {
      FUN_1038_42c6(param_10,param_8,param_9);
      FUN_1038_4964(param_10,local_a,local_8,(undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,local_a,*(int *)(iVar6 + 0x2a) + local_8 + -4);
      FUN_1038_49c4(param_10,local_a + -4,*(int *)(iVar6 + 0x2a) + local_8);
      FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 4,
                    *(int *)(iVar6 + 0x2a) + local_8);
      FUN_1038_49c4(param_10,local_a - *(int *)((int)_local_1c + 4),
                    *(int *)(iVar6 + 0x2a) + local_8 + -4);
      FUN_1038_49c4(param_10,local_a - *(int *)((int)_local_1c + 4),local_8);
      FUN_1038_42c6(param_10,param_6,param_7);
      iVar3 = local_a + -1;
      FUN_1038_4964(param_10,iVar3,local_8 + 1,(undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,iVar3,*(int *)(iVar6 + 0x2a) + local_8 + -5);
      FUN_1038_49c4(param_10,local_a + -5,*(int *)(iVar6 + 0x2a) + local_8 + -1);
      FUN_1038_42c6(param_10,param_4,param_5);
      FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 5,
                    *(int *)(iVar6 + 0x2a) + local_8 + -1);
      FUN_1038_42c6(param_10,param_4,param_5);
      FUN_1038_4964(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 3,
                    *(int *)(iVar6 + 0x2a) + local_8 + -2,(undefined2 *)CONCAT22(unaff_SS,local_20))
      ;
      FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 1,
                    *(int *)(iVar6 + 0x2a) + local_8 + -4);
      FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 1,local_8);
    }
    puVar1 = (undefined2 *)((int)*param_10 + 0x30);
    (*(code *)*puVar1)();
    uVar12 = (undefined2)((ulong)_local_1c >> 0x10);
    uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)_local_1c + 8),
                                           (char *)*(undefined2 *)((int)_local_1c + 6)));
    uVar10 = (undefined2)((ulong)_local_1c >> 0x10);
    uVar12 = *(undefined2 *)((int)(undefined4 *)param_10 + 6);
    uVar13 = GETTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar4,
                           *(undefined2 *)((int)_local_1c + 6),*(undefined2 *)((int)_local_1c + 8));
    iVar8 = ((int)((ulong)uVar13 >> 0x10) - *(int *)(iVar6 + 0x2a)) / 2 + *(int *)(iVar6 + 0x2a) +
            local_8 + 1;
    iVar3 = *(int *)((int)_local_1c + 4);
    iVar3 = ((iVar3 - (int)uVar13) / 2 - iVar3) + local_a;
    uVar5 = FUN_1038_447a(param_10,1);
    uVar16 = CONCAT22(uVar12,0x12 - (uint)(*(int *)((int)_local_1c + 0x10) == 0));
    pcVar15 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    uVar14 = GETSYSCOLOR();
    uVar13 = *param_10;
    puVar1 = (undefined2 *)((int)uVar13 + 0x38);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_10,uVar14,pcVar15,uVar16);
    uVar11 = (undefined2)((ulong)_local_1c >> 0x10);
    iVar7 = (int)_local_1c;
    uVar12 = *(undefined2 *)(iVar7 + 8);
    uVar10 = *(undefined2 *)(iVar7 + 6);
    uVar4 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar7 + 8),
                                           (char *)*(undefined2 *)(iVar7 + 6)));
    puVar1 = (undefined2 *)((int)uVar13 + 100);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_10,uVar4,
                       uVar10,uVar12,iVar3,iVar8);
    FUN_1038_447a(param_10,uVar5);
    uVar12 = (undefined2)((ulong)_local_1c >> 0x10);
    if (*(int *)(iVar6 + 0x42) == 3) {
      iVar3 = *(int *)((int)_local_1c + 4);
    }
    else {
      iVar3 = -*(int *)((int)_local_1c + 4);
    }
    local_a = local_a + iVar3;
  }
  puVar1 = (undefined2 *)((int)*param_10 + 0x38);
  (*(code *)*puVar1)();
  return;
}


