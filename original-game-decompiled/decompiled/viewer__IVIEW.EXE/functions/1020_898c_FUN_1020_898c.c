
/* ==== FUN_1020_898c @ 1020:898c ==== 
 * signature: undefined __stdcall16far FUN_1020_898c(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, undefined4 * param_10)
 * body: 1020:898c-1020:904a
 */

void __stdcall16far
FUN_1020_898c(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,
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
  undefined4 uVar9;
  undefined4 *puVar10;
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
  iVar5 = (int)param_1;
  local_8 = *(int *)(iVar5 + 0x40);
  local_a = local_8 + *(int *)(iVar5 + 0x2a);
  local_c = -(local_8 * 2 - *(int *)(iVar5 + 0x22));
  local_e = -(local_8 * 2 - *(int *)(iVar5 + 0x24));
  FUN_1038_42c6(param_10,param_6,param_7);
  FUN_1038_4964(param_10,local_a,local_8,(undefined2 *)CONCAT22(unaff_SS,local_20));
  FUN_1038_49c4(param_10,(local_e - *(int *)(iVar5 + 0x2a)) + local_a + -1,local_8);
  iVar2 = local_c + local_8;
  FUN_1038_49c4(param_10,(local_e - *(int *)(iVar5 + 0x2a)) + local_a + -1,iVar2 + -1);
  FUN_1038_49c4(param_10,local_a,iVar2 + -1);
  FUN_1038_42c6(param_10,param_8,param_9);
  FUN_1038_4964(param_10,(local_e - *(int *)(iVar5 + 0x2a)) + local_a,local_8,
                (undefined2 *)CONCAT22(unaff_SS,local_20));
  FUN_1038_49c4(param_10,(local_e - *(int *)(iVar5 + 0x2a)) + local_a,iVar2);
  FUN_1038_49c4(param_10,local_a,iVar2);
  FUN_1038_42c6(param_10,param_4,param_5);
  iVar2 = local_8 + 1;
  FUN_1038_4964(param_10,local_a,iVar2,(undefined2 *)CONCAT22(unaff_SS,local_20));
  FUN_1038_49c4(param_10,(local_e - *(int *)(iVar5 + 0x2a)) + local_a + -2,iVar2);
  local_a = *(int *)(iVar5 + 0x40);
  local_18 = 0;
  local_8 = local_a;
  while( true ) {
    if (*(int *)(iVar5 + 0x28) <= local_18) break;
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x30) >> 0x10);
    iVar2 = (int)*(undefined4 *)(iVar5 + 0x30);
    _local_1c = CONCAT22(*(undefined2 *)(iVar2 + local_18 * 4 + 2),
                         *(undefined2 *)(iVar2 + local_18 * 4));
    if (*(int *)(iVar5 + 0x26) == local_18) {
      FUN_1038_42c6(param_10,param_6,param_7);
      iVar2 = local_a + 1;
      FUN_1038_4964(param_10,iVar2,local_8,(undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,*(int *)(iVar5 + 0x2a) + local_a,local_8);
      FUN_1038_42c6(param_10,param_4,param_5);
      iVar3 = local_8 + 1;
      FUN_1038_4964(param_10,iVar2,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,*(int *)(iVar5 + 0x2a) + local_a,iVar3);
      FUN_1038_4964(param_10,local_a,local_8 + 2,(undefined2 *)CONCAT22(unaff_SS,local_20));
      iVar3 = local_8 + 3;
      FUN_1038_49c4(param_10,iVar2,iVar3);
      iVar4 = local_a + -1;
      FUN_1038_4964(param_10,iVar4,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,iVar4,*(int *)((int)_local_1c + 4) + local_8 + -2);
      FUN_1038_42c6(param_10,param_6,param_7);
      iVar4 = local_a + -2;
      FUN_1038_4964(param_10,iVar4,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,iVar4,*(int *)((int)_local_1c + 4) + local_8 + -2);
      FUN_1038_49c4(param_10,*(int *)(iVar5 + 0x2a) + local_a,
                    *(int *)((int)_local_1c + 4) + local_8 + -2);
      FUN_1038_42c6(param_10,param_8,param_9);
      FUN_1038_4964(param_10,iVar2,*(int *)((int)_local_1c + 4) + local_8 + -1,
                    (undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,*(int *)(iVar5 + 0x2a) + local_a,
                    *(int *)((int)_local_1c + 4) + local_8 + -1);
      FUN_1038_42c6(param_10,param_4,param_5);
      if (local_18 != 0) {
        FUN_1038_4964(param_10,*(int *)(iVar5 + 0x2a) + local_a + -1,local_8 + -1,
                      (undefined2 *)CONCAT22(unaff_SS,local_20));
        FUN_1038_49c4(param_10,*(int *)(iVar5 + 0x2a) + local_a + -1,*(int *)(iVar5 + 0x40) + 1);
      }
      FUN_1038_4964(param_10,*(int *)(iVar5 + 0x2a) + local_a + -1,
                    *(int *)((int)_local_1c + 4) + local_8,(undefined2 *)CONCAT22(unaff_SS,local_20)
                   );
      FUN_1038_49c4(param_10,*(int *)(iVar5 + 0x2a) + local_a + -1,
                    (*(int *)(iVar5 + 0x22) - *(int *)(iVar5 + 0x40)) + -2);
      FUN_1038_42c6(param_10,param_6,param_7);
      FUN_1038_4964(param_10,*(int *)(iVar5 + 0x2a) + local_a + -2,
                    *(int *)((int)_local_1c + 4) + local_8,(undefined2 *)CONCAT22(unaff_SS,local_20)
                   );
      FUN_1038_49c4(param_10,*(int *)(iVar5 + 0x2a) + local_a + -2,
                    (*(int *)(iVar5 + 0x22) - *(int *)(iVar5 + 0x40)) + -2);
      uVar8 = CONCAT22(*(undefined2 *)(iVar5 + 0x4e),*(undefined2 *)(iVar5 + 0x4c));
    }
    else {
      FUN_1038_42c6(param_10,param_6,param_7);
      iVar2 = local_a + 3;
      FUN_1038_4964(param_10,iVar2,local_8,(undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,*(int *)(iVar5 + 0x2a) + local_a,local_8);
      FUN_1038_42c6(param_10,param_4,param_5);
      iVar3 = local_8 + 1;
      FUN_1038_4964(param_10,iVar2,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,*(int *)(iVar5 + 0x2a) + local_a,iVar3);
      FUN_1038_4964(param_10,local_a + 2,local_8 + 2,(undefined2 *)CONCAT22(unaff_SS,local_20));
      iVar3 = local_8 + 3;
      FUN_1038_49c4(param_10,iVar2,iVar3);
      iVar4 = local_a + 1;
      FUN_1038_4964(param_10,iVar4,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,iVar4,*(int *)((int)_local_1c + 4) + local_8 + -2);
      FUN_1038_42c6(param_10,param_6,param_7);
      FUN_1038_4964(param_10,local_a,iVar3,(undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,local_a,*(int *)((int)_local_1c + 4) + local_8 + -2);
      FUN_1038_49c4(param_10,*(int *)(iVar5 + 0x2a) + local_a,
                    *(int *)((int)_local_1c + 4) + local_8 + -2);
      FUN_1038_42c6(param_10,param_8,param_9);
      FUN_1038_4964(param_10,iVar2,*(int *)((int)_local_1c + 4) + local_8 + -1,
                    (undefined2 *)CONCAT22(unaff_SS,local_20));
      FUN_1038_49c4(param_10,*(int *)(iVar5 + 0x2a) + local_a,
                    *(int *)((int)_local_1c + 4) + local_8 + -1);
      uVar8 = CONCAT22(*(undefined2 *)(iVar5 + 0x4a),*(undefined2 *)(iVar5 + 0x48));
    }
    puVar1 = (undefined2 *)((int)*param_10 + 0x30);
    puVar10 = param_10;
    (*(code *)*puVar1)();
    local_22 = *(int *)(iVar5 + 0x2a) + local_a;
    uVar7 = (undefined2)((ulong)_local_1c >> 0x10);
    local_24 = *(int *)((int)_local_1c + 4) + local_8;
    local_28 = local_8;
    local_26 = local_a;
    uVar9 = GETSYSCOLOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                        0x12 - (uint)(*(int *)((int)_local_1c + 0x10) == 0),puVar10,uVar8);
    uVar8 = *param_10;
    puVar1 = (undefined2 *)((int)uVar8 + 0x38);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_10,uVar9);
    LSTRLEN((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)_local_1c + 6));
    puVar1 = (undefined2 *)((int)uVar8 + 0x70);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_10,0x25,&local_28);
    local_8 = local_8 + *(int *)((int)_local_1c + 4);
    local_18 = local_18 + 1;
  }
  puVar1 = (undefined2 *)((int)*param_10 + 0x38);
  (*(code *)*puVar1)();
  return;
}


