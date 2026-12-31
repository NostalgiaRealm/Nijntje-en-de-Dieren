
/* ==== FUN_1058_2197 @ 1058:2197 ==== 
 * signature: undefined __stdcall16far FUN_1058_2197(void)
 * body: 1058:2197-1058:234a
 */

void __stdcall16far FUN_1058_2197(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 local_a;
  undefined4 local_6;
  
  if ((undefined4 *)param_2 != (undefined4 *)0x0 || param_2._2_2_ != 0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x34);
    puVar9 = (undefined4 *)param_2;
    iVar3 = param_2._2_2_;
    (*(code *)*puVar1)();
    FUN_1068_3218(8,&local_a,unaff_SS,puVar9,iVar3);
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    local_a._0_2_ = (int)local_a - *(int *)((int)*(undefined4 *)(iVar3 + 0xd8) + 0x11);
    local_6._0_2_ = (int)local_6 + *(int *)((int)*(undefined4 *)(iVar3 + 0xd8) + 0x11);
    local_a._2_2_ = local_a._2_2_ - *(int *)((int)*(undefined4 *)(iVar3 + 0xdc) + 0x11);
    local_6._2_2_ = local_6._2_2_ + *(int *)((int)*(undefined4 *)(iVar3 + 0xdc) + 0x11);
    uVar8 = FUN_1050_19d4((undefined4 *)param_2,param_2._2_2_,(int)local_a,local_a._2_2_);
    local_a = FUN_1050_1a06(iVar3,uVar6,uVar8);
    uVar8 = FUN_1050_19d4((undefined4 *)param_2,param_2._2_2_,(int)local_6,local_6._2_2_);
    local_6 = FUN_1050_1a06(iVar3,uVar6,uVar8);
    if ((int)local_a < 0) {
      uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0xd8) >> 0x10);
      iVar4 = (int)*(undefined4 *)(iVar3 + 0xd8);
      FUN_1058_1c37(iVar4,uVar7,*(int *)(iVar4 + 10) + (int)local_a);
      lVar2 = local_a;
    }
    else {
      iVar4 = FUN_1050_18a9(iVar3,uVar6);
      lVar2 = local_a;
      if (iVar4 < (int)local_6) {
        iVar4 = FUN_1050_18a9(iVar3,uVar6);
        if (iVar4 < (int)local_6 - (int)local_a) {
          iVar4 = FUN_1050_18a9(iVar3,uVar6);
          local_6 = CONCAT22(local_6._2_2_,iVar4 + (int)local_a);
        }
        uVar8 = *(undefined4 *)(iVar3 + 0xd8);
        iVar4 = FUN_1050_18a9(iVar3,uVar6);
        uVar7 = (undefined2)((ulong)uVar8 >> 0x10);
        iVar5 = (int)uVar8;
        FUN_1058_1c37(iVar5,uVar7,(*(int *)(iVar5 + 10) + (int)local_6) - iVar4);
        lVar2 = local_a;
      }
    }
    local_a._2_2_ = (int)((ulong)lVar2 >> 0x10);
    local_a = lVar2;
    if (lVar2 < 0) {
      uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0xdc) >> 0x10);
      iVar4 = (int)*(undefined4 *)(iVar3 + 0xdc);
      iVar3 = *(int *)(iVar4 + 10) + local_a._2_2_;
      FUN_1058_1c37(iVar4,uVar7,iVar3);
    }
    else {
      iVar4 = FUN_1050_18f4(iVar3,uVar6);
      if (iVar4 < local_6._2_2_) {
        iVar4 = FUN_1050_18f4(iVar3,uVar6);
        if (iVar4 < local_6._2_2_ - local_a._2_2_) {
          iVar4 = FUN_1050_18f4(iVar3,uVar6);
          local_6 = CONCAT22(iVar4 + local_a._2_2_,(int)local_6);
        }
        uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0xdc) >> 0x10);
        iVar4 = (int)*(undefined4 *)(iVar3 + 0xdc);
        iVar3 = FUN_1050_18f4(iVar3,uVar6);
        FUN_1058_1c37(iVar4,uVar7,(*(int *)(iVar4 + 10) + local_6._2_2_) - iVar3);
      }
    }
  }
  return;
}


