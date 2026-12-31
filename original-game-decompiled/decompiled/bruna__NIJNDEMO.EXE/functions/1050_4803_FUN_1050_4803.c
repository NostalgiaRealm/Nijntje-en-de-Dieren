
/* ==== FUN_1050_4803 @ 1050:4803 ==== 
 * signature: undefined __stdcall16far FUN_1050_4803(void)
 * body: 1050:4803-1050:4a3e
 */

void __stdcall16far FUN_1050_4803(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 auVar4 [4];
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined1 local_18 [2];
  undefined1 local_16 [6];
  undefined1 local_10 [4];
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x92) != 0 || *(int *)(iVar2 + 0x94) != 0) {
    local_4 = 0;
    if ((param_2 != 0 || param_3 != 0) &&
       (local_4 = FUN_1060_0e58((int)*(undefined4 *)(iVar2 + 0x92),
                                (int)((ulong)*(undefined4 *)(iVar2 + 0x92) >> 0x10),param_2,param_3)
       , local_4 < 0)) {
      local_4 = 0;
    }
    uVar5 = CONCAT22(local_c,local_10._2_2_);
    local_6 = *(int *)((int)*(undefined4 *)(iVar2 + 0x92) + 8);
    for (; local_10._2_2_ = (undefined2)uVar5, local_4 < local_6; local_4 = local_4 + 1) {
      unique0x100001fc = uVar5;
      uVar5 = FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0x92),
                            (int)((ulong)*(undefined4 *)(iVar2 + 0x92) >> 0x10),local_4);
      uVar7 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar1 = (int)uVar5;
      if ((*(char *)(iVar1 + 0x29) != '\0') || ((*(byte *)(iVar1 + 0x18) & 0x10) != 0)) {
        puVar6 = local_16;
        uVar8 = unaff_SS;
        uVar9 = param_4;
        unique0x100001e8 = uVar5;
        FUN_1060_0688(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0x24),
                      *(int *)(iVar1 + 0x1e) + *(int *)(iVar1 + 0x22),*(undefined2 *)(iVar1 + 0x20),
                      *(undefined2 *)(iVar1 + 0x1e));
        iVar1 = RECTVISIBLE(0x1060,puVar6,uVar8);
        uVar5 = stack0xfff2;
        if (iVar1 != 0) {
          local_8 = SAVEDC(0x1340,param_4,uVar9);
          SETVIEWPORTORGEX(0x1340,0,0,*(undefined2 *)(local_10._2_2_ + 0x20),
                           *(undefined2 *)(local_10._2_2_ + 0x1e));
          INTERSECTCLIPRECT(0x1340,*(undefined2 *)(local_10._2_2_ + 0x24),
                            *(undefined2 *)(local_10._2_2_ + 0x22),0,0);
          FUN_1050_246e(stack0xfff2,0,0,param_4,0xf);
          RESTOREDC(0x1050,local_8);
          uVar5 = stack0xfff2;
        }
      }
    }
  }
  auVar4 = (undefined1  [4])CONCAT22(local_10._2_2_,local_10._0_2_);
  if ((*(int *)(iVar2 + 0x96) != 0 || *(int *)(iVar2 + 0x98) != 0) &&
     (local_c = *(int *)((int)*(undefined4 *)(iVar2 + 0x96) + 8) + -1, -1 < local_c)) {
    local_4 = 0;
    while( true ) {
      local_10 = auVar4;
      auVar4 = (undefined1  [4])
               FUN_1060_0dd0((int)*(undefined4 *)(iVar2 + 0x96),
                             (int)((ulong)*(undefined4 *)(iVar2 + 0x96) >> 0x10),local_4);
      uVar7 = (undefined2)((ulong)auVar4 >> 0x10);
      iVar1 = SUB42(auVar4,0);
      if (((*(char *)(iVar1 + 0xa5) != '\0') && ((*(byte *)(iVar1 + 0x26) & 0x10) != 0)) &&
         ((*(char *)(iVar1 + 0x29) != '\0' || ((*(byte *)(iVar1 + 0x18) & 0x10) != 0)))) {
        local_10 = auVar4;
        uVar5 = FUN_1040_0ca5(0xffef,0xffff);
        uVar9 = (undefined2)((ulong)uVar5 >> 0x10);
        local_a = CREATESOLIDBRUSH(0x1040,(int)uVar5);
        puVar6 = local_18;
        uVar7 = unaff_SS;
        uVar8 = param_4;
        FUN_1060_0688(*(int *)(local_10._0_2_ + 0x20) + *(int *)(local_10._0_2_ + 0x24),
                      *(int *)(local_10._0_2_ + 0x1e) + *(int *)(local_10._0_2_ + 0x22),
                      *(int *)(local_10._0_2_ + 0x20) + -1,*(int *)(local_10._0_2_ + 0x1e) + -1);
        FRAMERECT(0x1060,local_a,puVar6,uVar7);
        DELETEOBJECT(0x1340,local_a,uVar8,uVar9);
        uVar5 = FUN_1040_0ca5(0xffeb,0xffff);
        uVar9 = (undefined2)((ulong)uVar5 >> 0x10);
        local_a = CREATESOLIDBRUSH(0x1040,(int)uVar5);
        puVar6 = local_18;
        uVar7 = unaff_SS;
        uVar8 = param_4;
        FUN_1060_0688(*(int *)(local_10._0_2_ + 0x20) + *(int *)(local_10._0_2_ + 0x24) + 1,
                      *(int *)(local_10._0_2_ + 0x1e) + *(int *)(local_10._0_2_ + 0x22) + 1,
                      *(undefined2 *)(local_10._0_2_ + 0x20),*(undefined2 *)(local_10._0_2_ + 0x1e))
        ;
        FRAMERECT(0x1060,local_a,puVar6,uVar7);
        DELETEOBJECT(0x1340,local_a,uVar8,uVar9);
        auVar4 = local_10;
      }
      if (local_4 == local_c) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


