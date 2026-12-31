
/* ==== FUN_1058_4089 @ 1058:4089 ==== 
 * signature: undefined __stdcall16far FUN_1058_4089(void)
 * body: 1058:4089-1058:436b
 */

void __stdcall16far FUN_1058_4089(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uStack_12;
  undefined1 *puStack_10;
  int iStack_e;
  int iStack_c;
  int local_a;
  int iStack_8;
  undefined2 local_6;
  undefined1 local_3;
  
  local_3 = 0;
  DAT_1070_08d2 = DAT_1070_08d2 + 1;
  iVar6 = (int)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x106) == 0 && *(int *)(iVar4 + 0x108) == 0) {
    if ((param_2._2_2_ == iVar6) && ((int)param_2 == iVar4)) {
      *(undefined2 *)(iVar4 + 0xe4) = 0;
      *(undefined2 *)(iVar4 + 0xe6) = 0;
    }
    else {
      *(int *)(iVar4 + 0xe4) = (int)param_2;
      *(int *)(iVar4 + 0xe6) = param_2._2_2_;
    }
  }
  uVar7 = (undefined2)((ulong)DAT_1070_1584 >> 0x10);
  iVar5 = (int)DAT_1070_1584;
  *(int *)(iVar5 + 0x2c) = (int)param_2;
  *(int *)(iVar5 + 0x2e) = param_2._2_2_;
  uVar7 = (undefined2)((ulong)DAT_1070_1584 >> 0x10);
  iVar5 = (int)DAT_1070_1584;
  *(int *)(iVar5 + 0x30) = iVar4;
  *(int *)(iVar5 + 0x32) = iVar6;
  uVar2 = *(undefined4 *)((int)DAT_1070_1584 + 0x22);
  puStack_10 = (undefined1 *)((ulong)uVar2 >> 0x10);
  uStack_12 = (undefined2)uVar2;
  iStack_e = iVar4;
  iStack_c = iVar6;
  FUN_1060_0fa7();
  iStack_c = 0;
  uVar2 = *(undefined4 *)((int)DAT_1070_1584 + 0x22);
  uStack_12 = (undefined2)((ulong)uVar2 >> 0x10);
  puStack_10 = (undefined1 *)iVar4;
  iStack_e = iVar6;
  FUN_1060_0ea7((int)uVar2);
  if ((*(byte *)((int)param_2 + 0x28) & 0x20) != 0) {
    FUN_1058_438c();
    return;
  }
  *(byte *)((int)param_2 + 0x28) = *(byte *)((int)param_2 + 0x28) | 0x20;
  iStack_c = 0x1060;
  iStack_e = 0x4083;
  uStack_12 = DAT_1070_0bbe;
  uVar7 = (undefined2)((ulong)DAT_1070_1584 >> 0x10);
  iVar5 = (int)DAT_1070_1584;
  if ((*(int *)(iVar5 + 0x3e) != iVar6) ||
     (DAT_1070_0bbe = &uStack_12, puStack_10 = &stack0xfffe, *(int *)(iVar5 + 0x3c) != iVar4)) {
    DAT_1070_0bbe = &uStack_12;
    puStack_10 = &stack0xfffe;
    if (*(int *)(iVar5 + 0x3c) != 0 || *(int *)(iVar5 + 0x3e) != 0) {
      DAT_1070_0bbe = &uStack_12;
      puStack_10 = &stack0xfffe;
      local_6 = FUN_1050_61ac((int)*(undefined4 *)(iVar5 + 0x3c),
                              (int)((ulong)*(undefined4 *)(iVar5 + 0x3c) >> 0x10));
      uVar7 = (undefined2)((ulong)DAT_1070_1584 >> 0x10);
      iVar5 = (int)DAT_1070_1584;
      *(undefined2 *)(iVar5 + 0x3c) = 0;
      *(undefined2 *)(iVar5 + 0x3e) = 0;
      cVar3 = FUN_1058_1157(0xf01,local_6);
      if (cVar3 == '\0') {
        FUN_1068_3067();
        FUN_1058_438c();
        return;
      }
    }
    uVar7 = (undefined2)((ulong)DAT_1070_1584 >> 0x10);
    iVar5 = (int)DAT_1070_1584;
    *(int *)(iVar5 + 0x3c) = iVar4;
    *(int *)(iVar5 + 0x3e) = iVar6;
    uVar7 = FUN_1050_61ac(iVar4,iVar6);
    cVar3 = FUN_1058_1157(0xf00,uVar7);
    if (cVar3 == '\0') {
      FUN_1068_3067();
      FUN_1058_438c();
      return;
    }
  }
  if (*(int *)(iVar4 + 0xe8) == 0 && *(int *)(iVar4 + 0xea) == 0) {
    *(int *)(iVar4 + 0xe8) = iVar4;
    *(int *)(iVar4 + 0xea) = iVar6;
  }
  if ((*(int *)(iVar4 + 0xea) != param_2._2_2_) || (*(int *)(iVar4 + 0xe8) != (int)param_2)) {
    while (cVar3 = FUN_1050_36c1((int)*(undefined4 *)(iVar4 + 0xe8),
                                 (int)((ulong)*(undefined4 *)(iVar4 + 0xe8) >> 0x10),(int)param_2,
                                 param_2._2_2_), cVar3 == '\0') {
      local_6 = FUN_1050_61ac((int)*(undefined4 *)(iVar4 + 0xe8),
                              (int)((ulong)*(undefined4 *)(iVar4 + 0xe8) >> 0x10));
      uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0xe8) >> 0x10);
      iVar5 = (int)*(undefined4 *)(iVar4 + 0xe8);
      uVar7 = *(undefined2 *)(iVar5 + 0x1c);
      *(undefined2 *)(iVar4 + 0xe8) = *(undefined2 *)(iVar5 + 0x1a);
      *(undefined2 *)(iVar4 + 0xea) = uVar7;
      cVar3 = FUN_1058_1157(0xf1b,local_6);
      if (cVar3 == '\0') {
        FUN_1068_3067();
        FUN_1058_438c();
        return;
      }
    }
    while ((*(int *)(iVar4 + 0xea) != param_2._2_2_ || (*(int *)(iVar4 + 0xe8) != (int)param_2))) {
      local_a = (int)param_2;
      iStack_8 = param_2._2_2_;
      while ((*(int *)(local_a + 0x1c) != *(int *)(iVar4 + 0xea) ||
             (*(int *)(local_a + 0x1a) != *(int *)(iVar4 + 0xe8)))) {
        piVar1 = (int *)(local_a + 0x1a);
        iStack_8 = *(int *)(local_a + 0x1c);
        local_a = *piVar1;
      }
      *(int *)(iVar4 + 0xe8) = local_a;
      *(int *)(iVar4 + 0xea) = iStack_8;
      uVar7 = FUN_1050_61ac(local_a,iStack_8);
      cVar3 = FUN_1058_1157(0xf1a,uVar7);
      if (cVar3 == '\0') {
        FUN_1068_3067();
        FUN_1058_438c();
        return;
      }
    }
    iStack_8 = *(int *)((int)param_2 + 0x1c);
    local_a = *(int *)((int)param_2 + 0x1a);
    while (local_a != 0 || iStack_8 != 0) {
      cVar3 = FUN_1068_3b7e(0x13d,0x1058,local_a,iStack_8);
      if (cVar3 != '\0') {
        FUN_1058_2167(local_a,iStack_8,(int)param_2,param_2._2_2_);
      }
      piVar1 = (int *)(local_a + 0x1a);
      iStack_8 = *(int *)(local_a + 0x1c);
      local_a = *piVar1;
    }
    FUN_1050_246e(iVar4,iVar6,(int)param_2,param_2._2_2_,0,0xf07);
  }
  DAT_1070_0bbe = (undefined2 *)uStack_12;
  *(byte *)((int)param_2 + 0x28) = *(byte *)((int)param_2 + 0x28) & 0xdf;
  return;
}


