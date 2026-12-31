
/* ==== FUN_1050_2ea0 @ 1050:2ea0 ==== 
 * signature: undefined __stdcall16near FUN_1050_2ea0(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined4 param_4)
 * body: 1050:2ea0-1050:2fab
 */

void FUN_1050_2ea0(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puStack_34;
  undefined1 *puStack_32;
  undefined4 uStack_30;
  int iStack_2c;
  undefined2 uStack_2a;
  undefined1 *puStack_28;
  undefined2 uStack_26;
  
  uVar2 = GETSYSTEMMETRICS();
  uVar3 = GETSYSTEMMETRICS();
  iVar10 = (int)((ulong)param_4 >> 0x10);
  iVar9 = (int)param_4;
  uVar7 = *(undefined2 *)(iVar9 + 10);
  uVar4 = FUN_1070_33be();
  *(undefined2 *)(iVar9 + 8) = uVar4;
  *(undefined2 *)(iVar9 + 10) = uVar7;
  iVar8 = 0;
  uVar5 = FUN_1070_32db();
  uStack_26 = 0x2ef6;
  uVar11 = FUN_1050_2e26(uVar5,iVar8);
  uVar7 = (undefined2)((ulong)uVar11 >> 0x10);
  iVar8 = FUN_1070_32db();
  *(int *)(iVar9 + 0x14) = iVar8;
  *(undefined2 *)(iVar9 + 0x16) = uVar7;
  iVar8 = FUN_1050_25fd(*(int *)(iVar9 + 0xe));
  uStack_26 = 0x2f22;
  iStack_2c = GETDC();
  if (iStack_2c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1050_246a();
  }
  uStack_26 = 0x2e9a;
  uStack_2a = DAT_1078_0c6c;
  uVar5 = iVar8 * 4;
  puStack_32 = (undefined1 *)0x0;
  puStack_34 = (undefined1 *)0x4;
  DAT_1078_0c6c = (undefined1 **)&uStack_2a;
  puStack_28 = &stack0xfffe;
  uStack_30 = param_4;
  puVar6 = (undefined1 *)
           CREATEDIBITMAP(0x13a0,0,param_4,iVar9 + 0x28U + uVar5,
                          iVar10 + ((int)uVar5 >> 0xf) + (uint)CARRY2(iVar9 + 0x28U,uVar5));
  if (puVar6 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    uStack_30._2_2_ = 0x2f7e;
    FUN_1050_246a();
  }
  uStack_30._2_2_ = 0x13a0;
  uStack_30._0_2_ = 0x2e8e;
  puStack_34 = (undefined1 *)DAT_1078_0c6c;
  DAT_1078_0c6c = &puStack_34;
  puVar1 = puVar6;
  puStack_32 = &stack0xfffe;
  uVar7 = FUN_1050_24e7('\0',uVar2,uVar3);
  DAT_1078_0c6c = (undefined1 **)puVar1;
  *param_3 = uVar7;
  uStack_30._0_2_ = 0x13a0;
  puStack_32 = (undefined1 *)0x2fb5;
  puStack_34 = puVar6;
  DELETEOBJECT(0x13a0);
  return;
}


