
/* ==== FUN_1020_98a8 @ 1020:98a8 ==== 
 * signature: undefined __stdcall16far FUN_1020_98a8(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, undefined4 * param_10)
 * body: 1020:98a8-1020:a0ed
 */

void __stdcall16far
FUN_1020_98a8(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,
             int param_6,int param_7,int param_8,int param_9,undefined4 *param_10)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined4 *puVar9;
  int local_40;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  undefined2 local_20 [2];
  undefined2 local_1c;
  undefined2 uStack_1a;
  int local_18;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  uVar8 = GETSYSCOLOR();
  puVar1 = (undefined2 *)((int)*param_10 + 0x38);
  local_6 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_10,uVar8);
  puVar1 = (undefined2 *)((int)*param_10 + 0x58);
  (*(code *)*puVar1)();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  local_8 = *(int *)(iVar4 + 0x40);
  local_c = -(local_8 * 2 - *(int *)(iVar4 + 0x22));
  local_e = -(local_8 * 2 - *(int *)(iVar4 + 0x24));
  local_a = local_8 + (local_e - *(int *)(iVar4 + 0x2a));
  if (*(int *)(iVar4 + 0x46) != 0) {
    FUN_1038_42c6(param_10,param_8,param_9);
    FUN_1038_4964(param_10,local_a,local_8,(undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,(*(int *)(iVar4 + 0x2a) - local_e) + local_a,local_8);
    iVar2 = local_c + local_8;
    FUN_1038_49c4(param_10,(*(int *)(iVar4 + 0x2a) - local_e) + local_a,iVar2);
    FUN_1038_49c4(param_10,local_a + 1,iVar2);
    FUN_1038_42c6(param_10,param_4,param_5);
    iVar5 = local_8 + 1;
    FUN_1038_4964(param_10,local_a,iVar5,(undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,(*(int *)(iVar4 + 0x2a) - local_e) + local_a,iVar5);
    iVar5 = local_8 + 2;
    FUN_1038_4964(param_10,local_a,iVar5,(undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,(*(int *)(iVar4 + 0x2a) - local_e) + local_a + 1,iVar5);
    FUN_1038_4964(param_10,(*(int *)(iVar4 + 0x2a) - local_e) + local_a + 1,iVar5,
                  (undefined2 *)CONCAT22(unaff_SS,local_20));
    iVar5 = iVar2 + -1;
    FUN_1038_49c4(param_10,(*(int *)(iVar4 + 0x2a) - local_e) + local_a + 1,iVar5);
    FUN_1038_4964(param_10,(*(int *)(iVar4 + 0x2a) - local_e) + local_a + 2,local_8 + 3,
                  (undefined2 *)CONCAT22(unaff_SS,local_20));
    iVar2 = iVar2 + -2;
    FUN_1038_49c4(param_10,(*(int *)(iVar4 + 0x2a) - local_e) + local_a + 2,iVar2);
    FUN_1038_42c6(param_10,param_6,param_7);
    FUN_1038_4964(param_10,(*(int *)(iVar4 + 0x2a) - local_e) + local_a + 1,iVar5,
                  (undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,local_a,iVar5);
    FUN_1038_4964(param_10,(*(int *)(iVar4 + 0x2a) - local_e) + local_a + 2,iVar2,
                  (undefined2 *)CONCAT22(unaff_SS,local_20));
    FUN_1038_49c4(param_10,local_a + -1,iVar2);
  }
  local_8 = *(int *)(iVar4 + 0x40);
  local_a = local_8 + local_e;
  for (local_18 = 0; local_18 < *(int *)(iVar4 + 0x28); local_18 = local_18 + 1) {
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x30) >> 0x10);
    iVar5 = (int)*(undefined4 *)(iVar4 + 0x30);
    _local_1c = CONCAT22(*(undefined2 *)(iVar5 + local_18 * 4 + 2),
                         *(undefined2 *)(iVar5 + local_18 * 4));
    if (*(int *)(iVar4 + 0x26) == local_18) {
      FUN_1038_42c6(param_10,param_8,param_9);
      FUN_1038_4964(param_10,local_a - *(int *)(iVar4 + 0x2a),*(undefined2 *)(iVar4 + 0x40),
                    (undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,local_a - *(int *)(iVar4 + 0x2a),local_8);
      iVar5 = local_a + -4;
      FUN_1038_49c4(param_10,iVar5,local_8);
      FUN_1038_49c4(param_10,local_a,local_8 + 4);
      FUN_1038_49c4(param_10,local_a,*(int *)((int)_local_1c + 4) + local_8 + -4);
      FUN_1038_49c4(param_10,iVar5,*(int *)((int)_local_1c + 4) + local_8);
      FUN_1038_49c4(param_10,local_a - *(int *)(iVar4 + 0x2a),*(int *)((int)_local_1c + 4) + local_8
                   );
      FUN_1038_49c4(param_10,local_a - *(int *)(iVar4 + 0x2a),*(int *)(iVar4 + 0x40) + local_c);
      local_40 = 0;
      do {
        FUN_1038_42c6(param_10,param_4,param_5);
        iVar5 = local_40 + local_8;
        iVar2 = iVar5 + 1;
        FUN_1038_4964(param_10,((local_a - *(int *)(iVar4 + 0x2a)) - local_40) + -1,iVar2,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
        iVar3 = local_a - local_40;
        FUN_1038_49c4(param_10,iVar3 + -4,iVar2);
        iVar5 = iVar5 + 4;
        FUN_1038_49c4(param_10,iVar3 + -1,iVar5);
        if (local_40 != 0) {
          FUN_1038_4964(param_10,iVar3 + -3,iVar2,(undefined2 *)CONCAT22(unaff_SS,local_20));
          FUN_1038_49c4(param_10,iVar3,iVar5);
        }
        FUN_1038_42c6(param_10,param_6,param_7);
        FUN_1038_4964(param_10,((local_a - *(int *)(iVar4 + 0x2a)) - local_40) + -1,
                      *(int *)(iVar4 + 0x40) + 1,(undefined2 *)CONCAT22(unaff_SS,local_20));
        iVar5 = local_40 + local_8;
        FUN_1038_49c4(param_10,((local_a - *(int *)(iVar4 + 0x2a)) - local_40) + -1,iVar5 + 1);
        iVar2 = (local_a - local_40) + -1;
        FUN_1038_4964(param_10,iVar2,iVar5 + 4,(undefined2 *)CONCAT22(unaff_SS,local_20));
        FUN_1038_49c4(param_10,iVar2,*(int *)((int)_local_1c + 4) + local_8 + -3);
        FUN_1038_4964(param_10,((local_a - *(int *)(iVar4 + 0x2a)) - local_40) + -1,
                      *(int *)((int)_local_1c + 4) + local_8 + -2,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
        FUN_1038_49c4(param_10,((local_a - *(int *)(iVar4 + 0x2a)) - local_40) + -1,
                      (*(int *)(iVar4 + 0x40) - local_40) + local_c);
        if (local_40 != 0) {
          FUN_1038_4964(param_10,local_a + -2,*(int *)((int)_local_1c + 4) + local_8 + -4,
                        (undefined2 *)CONCAT22(unaff_SS,local_20));
          FUN_1038_49c4(param_10,local_a + -5,*(int *)((int)_local_1c + 4) + local_8 + -1);
        }
        iVar5 = local_a - local_40;
        FUN_1038_4964(param_10,iVar5 + -2,(*(int *)((int)_local_1c + 4) - local_40) + local_8 + -3,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
        FUN_1038_49c4(param_10,iVar5 + -4,(*(int *)((int)_local_1c + 4) - local_40) + local_8 + -1);
        FUN_1038_49c4(param_10,((local_a - *(int *)(iVar4 + 0x2a)) - local_40) + -2,
                      (*(int *)((int)_local_1c + 4) - local_40) + local_8 + -1);
        local_40 = local_40 + 1;
      } while (local_40 < 2);
      uVar8 = CONCAT22(*(undefined2 *)(iVar4 + 0x4e),*(undefined2 *)(iVar4 + 0x4c));
    }
    else {
      FUN_1038_42c6(param_10,param_8,param_9);
      FUN_1038_4964(param_10,local_a - *(int *)(iVar4 + 0x2a),local_8,
                    (undefined2 *)CONCAT22(unaff_SS,local_20));
      iVar5 = local_a + -4;
      FUN_1038_49c4(param_10,iVar5,local_8);
      iVar2 = local_8 + 4;
      FUN_1038_49c4(param_10,local_a,iVar2);
      FUN_1038_49c4(param_10,local_a,*(int *)((int)_local_1c + 4) + local_8 + -4);
      FUN_1038_49c4(param_10,iVar5,*(int *)((int)_local_1c + 4) + local_8);
      FUN_1038_49c4(param_10,local_a - *(int *)(iVar4 + 0x2a),*(int *)((int)_local_1c + 4) + local_8
                   );
      FUN_1038_42c6(param_10,param_4,param_5);
      iVar3 = local_8 + 1;
      FUN_1038_4964(param_10,(local_a - *(int *)(iVar4 + 0x2a)) + 1,iVar3,
                    (undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,iVar5,iVar3);
      iVar3 = local_a + -1;
      FUN_1038_49c4(param_10,iVar3,iVar2);
      FUN_1038_42c6(param_10,param_6,param_7);
      FUN_1038_4964(param_10,iVar3,iVar2,(undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,iVar3,*(int *)((int)_local_1c + 4) + local_8 + -3);
      FUN_1038_4964(param_10,local_a + -2,*(int *)((int)_local_1c + 4) + local_8 + -3,
                    (undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,iVar5,*(int *)((int)_local_1c + 4) + local_8 + -1);
      FUN_1038_49c4(param_10,local_a - *(int *)(iVar4 + 0x2a),
                    *(int *)((int)_local_1c + 4) + local_8 + -1);
      uVar8 = CONCAT22(*(undefined2 *)(iVar4 + 0x4a),*(undefined2 *)(iVar4 + 0x48));
    }
    puVar1 = (undefined2 *)((int)*param_10 + 0x30);
    puVar9 = param_10;
    (*(code *)*puVar1)();
    uVar8 = GETSYSCOLOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                        0x12 - (uint)(*(int *)((int)_local_1c + 0x10) == 0),puVar9,uVar8);
    puVar1 = (undefined2 *)((int)*param_10 + 0x38);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_10,uVar8);
    uVar7 = (undefined2)((ulong)_local_1c >> 0x10);
    local_24 = *(int *)((int)_local_1c + 4) + local_8;
    local_26 = local_a - *(int *)(iVar4 + 0x2a);
    local_28 = local_8;
    local_22 = local_a;
    LSTRLEN((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)_local_1c + 6));
    puVar1 = (undefined2 *)((int)*param_10 + 0x70);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_10,0x25,&local_28);
    local_8 = local_8 + *(int *)((int)_local_1c + 4);
  }
  puVar1 = (undefined2 *)((int)*param_10 + 0x38);
  (*(code *)*puVar1)();
  return;
}


