
/* ==== FUN_1020_a0ee @ 1020:a0ee ==== 
 * signature: undefined __stdcall16far FUN_1020_a0ee(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, undefined4 * param_10)
 * body: 1020:a0ee-1020:a969
 */

void __stdcall16far
FUN_1020_a0ee(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,
             int param_6,int param_7,int param_8,int param_9,undefined4 *param_10)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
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
  iVar7 = (int)param_1;
  local_8 = *(int *)(iVar7 + 0x40);
  local_c = -(local_8 * 2 - *(int *)(iVar7 + 0x22));
  local_e = -(local_8 * 2 - *(int *)(iVar7 + 0x24));
  local_a = local_e + local_8;
  if (*(int *)(iVar7 + 0x46) != 0) {
    FUN_1038_42c6(param_10,param_8,param_9);
    FUN_1038_4964(param_10,local_a,*(int *)(iVar7 + 0x2a) + local_8,
                  (undefined2 *)CONCAT22(unaff_SS,local_20));
    iVar4 = local_c + local_8;
    FUN_1038_49c4(param_10,local_a,iVar4);
    iVar2 = local_a - local_e;
    FUN_1038_49c4(param_10,iVar2,iVar4);
    FUN_1038_49c4(param_10,iVar2,*(int *)(iVar7 + 0x2a) + local_8 + -1);
    FUN_1038_42c6(param_10,param_6,param_7);
    _local_1c = CONCAT22(uStack_1a,local_a + -1);
    FUN_1038_4964(param_10,local_a + -1,*(int *)(iVar7 + 0x2a) + local_8,
                  (undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,local_1c,iVar4);
    iVar8 = local_a + -2;
    FUN_1038_4964(param_10,iVar8,*(int *)(iVar7 + 0x2a) + local_8,
                  (undefined2 *)CONCAT22(unaff_SS,local_20));
    iVar3 = iVar4 + -1;
    FUN_1038_49c4(param_10,iVar8,iVar3);
    FUN_1038_4964(param_10,local_1c,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,iVar2,iVar3);
    iVar3 = iVar4 + -2;
    FUN_1038_4964(param_10,local_1c,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
    iVar8 = iVar2 + 1;
    FUN_1038_49c4(param_10,iVar8,iVar3);
    FUN_1038_42c6(param_10,param_4,param_5);
    FUN_1038_4964(param_10,iVar8,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,iVar8,*(int *)(iVar7 + 0x2a) + local_8 + 1);
    FUN_1038_4964(param_10,iVar2 + 2,iVar4 + -3,(undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,iVar2 + 2,*(int *)(iVar7 + 0x2a) + local_8 + 2);
  }
  if (*(int *)(iVar7 + 0x42) == 1) {
    local_a = *(int *)(iVar7 + 0x40);
  }
  for (local_18 = 0; local_18 < *(int *)(iVar7 + 0x28); local_18 = local_18 + 1) {
    uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar7 + 0x30) >> 0x10);
    iVar8 = (int)*(undefined4 *)(iVar7 + 0x30);
    iVar3 = *(int *)(iVar8 + local_18 * 4);
    uVar12 = *(undefined2 *)(iVar8 + local_18 * 4 + 2);
    _local_1c = CONCAT22(uVar12,iVar3);
    if ((*(int *)(iVar7 + 0x42) == 1) && (local_18 == 0)) {
      local_a = local_a + *(int *)(iVar3 + 4);
    }
    if (*(int *)(iVar7 + 0x26) == local_18) {
      FUN_1038_42c6(param_10,param_8,param_9);
      FUN_1038_4964(param_10,*(int *)(iVar7 + 0x40) + local_e,*(int *)(iVar7 + 0x2a) + local_8,
                    (undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,local_a,*(int *)(iVar7 + 0x2a) + local_8);
      iVar3 = local_8 + 4;
      FUN_1038_49c4(param_10,local_a,iVar3);
      FUN_1038_49c4(param_10,local_a + -4,local_8);
      FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 4,local_8);
      FUN_1038_49c4(param_10,local_a - *(int *)((int)_local_1c + 4),iVar3);
      FUN_1038_49c4(param_10,local_a - *(int *)((int)_local_1c + 4),*(int *)(iVar7 + 0x2a) + local_8
                   );
      FUN_1038_49c4(param_10,*(undefined2 *)(iVar7 + 0x40),*(int *)(iVar7 + 0x2a) + local_8);
      local_42 = 0;
      do {
        FUN_1038_42c6(param_10,param_4,param_5);
        FUN_1038_4964(param_10,(*(int *)(iVar7 + 0x40) - local_42) + local_e + -1,
                      *(int *)(iVar7 + 0x2a) + local_42 + local_8 + 1,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
        iVar3 = local_a - local_42;
        iVar8 = iVar3 + -1;
        FUN_1038_49c4(param_10,iVar8,*(int *)(iVar7 + 0x2a) + local_42 + local_8 + 1);
        FUN_1038_42c6(param_10,param_6,param_7);
        iVar4 = local_42 + local_8;
        FUN_1038_49c4(param_10,iVar8,iVar4 + 4);
        FUN_1038_49c4(param_10,iVar3 + -4,iVar4 + 1);
        if (local_42 != 0) {
          FUN_1038_4964(param_10,local_a + -2,local_8 + 4,(undefined2 *)CONCAT22(unaff_SS,local_20))
          ;
          iVar3 = local_a + -5;
          FUN_1038_49c4(param_10,iVar3,local_8 + 1);
          FUN_1038_4964(param_10,iVar3,local_8 + 2,(undefined2 *)CONCAT22(unaff_SS,local_20));
        }
        FUN_1038_42c6(param_10,param_4,param_5);
        FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 3,local_42 + local_8 + 1);
        FUN_1038_4964(param_10,(local_42 - *(int *)((int)_local_1c + 4)) + local_a + 1,
                      *(int *)(iVar7 + 0x2a) + local_42 + local_8 + 1,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
        FUN_1038_49c4(param_10,*(int *)(iVar7 + 0x40) + local_42,
                      *(int *)(iVar7 + 0x2a) + local_42 + local_8 + 1);
        if (local_42 != 0) {
          FUN_1038_4964(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 5,local_8 + 1,
                        (undefined2 *)CONCAT22(unaff_SS,local_20));
          FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 1,local_8 + 5);
        }
        iVar3 = local_42 + local_8;
        FUN_1038_4964(param_10,(local_42 - *(int *)((int)_local_1c + 4)) + local_a + 4,iVar3 + 1,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
        FUN_1038_49c4(param_10,(local_42 - *(int *)((int)_local_1c + 4)) + local_a + 1,iVar3 + 4);
        FUN_1038_49c4(param_10,(local_42 - *(int *)((int)_local_1c + 4)) + local_a + 1,
                      *(int *)(iVar7 + 0x2a) + local_42 + local_8 + 2);
        local_42 = local_42 + 1;
      } while (local_42 < 2);
    }
    else {
      FUN_1038_42c6(param_10,param_8,param_9);
      FUN_1038_4964(param_10,local_a,*(int *)(iVar7 + 0x2a) + local_8,
                    (undefined2 *)CONCAT22(unaff_SS,local_20));
      iVar3 = local_8 + 4;
      FUN_1038_49c4(param_10,local_a,iVar3);
      iVar8 = local_a + -4;
      FUN_1038_49c4(param_10,iVar8,local_8);
      FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 4,local_8);
      FUN_1038_49c4(param_10,local_a - *(int *)((int)_local_1c + 4),iVar3);
      FUN_1038_49c4(param_10,local_a - *(int *)((int)_local_1c + 4),*(int *)(iVar7 + 0x2a) + local_8
                   );
      FUN_1038_42c6(param_10,param_6,param_7);
      iVar4 = local_a + -1;
      FUN_1038_4964(param_10,iVar4,*(int *)(iVar7 + 0x2a) + local_8 + -1,
                    (undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,iVar4,iVar3);
      iVar4 = local_8 + 1;
      FUN_1038_49c4(param_10,iVar8,iVar4);
      FUN_1038_42c6(param_10,param_4,param_5);
      FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 3,iVar4);
      FUN_1038_4964(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 3,local_8 + 2,
                    (undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 1,iVar3);
      FUN_1038_49c4(param_10,(local_a - *(int *)((int)_local_1c + 4)) + 1,
                    *(int *)(iVar7 + 0x2a) + local_8);
    }
    puVar1 = (undefined2 *)((int)*param_10 + 0x30);
    (*(code *)*puVar1)();
    uVar12 = (undefined2)((ulong)_local_1c >> 0x10);
    uVar5 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)_local_1c + 8),
                                           (char *)*(undefined2 *)((int)_local_1c + 6)));
    uVar10 = (undefined2)((ulong)_local_1c >> 0x10);
    uVar12 = *(undefined2 *)((int)(undefined4 *)param_10 + 6);
    uVar13 = GETTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar5,
                           *(undefined2 *)((int)_local_1c + 6),*(undefined2 *)((int)_local_1c + 8));
    iVar3 = (*(int *)(iVar7 + 0x2a) - (int)((ulong)uVar13 >> 0x10)) / 2 + local_8 + 1;
    iVar8 = ((int)uVar13 - *(int *)((int)_local_1c + 4)) / 2 + local_a;
    uVar6 = FUN_1038_447a(param_10,1);
    uVar16 = CONCAT22(uVar12,0x12 - (uint)(*(int *)((int)_local_1c + 0x10) == 0));
    pcVar15 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    uVar14 = GETSYSCOLOR();
    uVar13 = *param_10;
    puVar1 = (undefined2 *)((int)uVar13 + 0x38);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_10,uVar14,pcVar15,uVar16);
    uVar11 = (undefined2)((ulong)_local_1c >> 0x10);
    iVar4 = (int)_local_1c;
    uVar12 = *(undefined2 *)(iVar4 + 8);
    uVar10 = *(undefined2 *)(iVar4 + 6);
    uVar5 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar4 + 8),
                                           (char *)*(undefined2 *)(iVar4 + 6)));
    puVar1 = (undefined2 *)((int)uVar13 + 100);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_10,uVar5,
                       uVar10,uVar12,iVar8,iVar3);
    FUN_1038_447a(param_10,uVar6);
    uVar12 = (undefined2)((ulong)_local_1c >> 0x10);
    if (*(int *)(iVar7 + 0x42) == 1) {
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


