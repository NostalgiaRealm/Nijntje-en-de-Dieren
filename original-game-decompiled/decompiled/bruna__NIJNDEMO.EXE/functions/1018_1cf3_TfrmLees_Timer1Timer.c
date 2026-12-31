
/* ==== TfrmLees_Timer1Timer @ 1018:1cf3 ==== 
 * signature: undefined __stdcall16far TfrmLees_Timer1Timer(void)
 * body: 1018:1cf3-1018:1da6
 */

/* WARNING: Removing unreachable block (ram,0x10181d87) */

void __stdcall16far TfrmLees_Timer1Timer(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x1cfe;
  FUN_1068_27e3();
  puVar11 = local_102;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar8 = FUN_1028_3217((int)*(undefined4 *)(iVar4 + 0x180),
                        (int)((ulong)*(undefined4 *)(iVar4 + 0x180) >> 0x10));
  FUN_1068_06df(uVar8);
  FUN_1050_1d8c((int)*(undefined4 *)(iVar4 + 0x188),
                (int)((ulong)*(undefined4 *)(iVar4 + 0x188) >> 0x10),puVar11,unaff_SS);
  puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 400) + 0xd8);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
  iVar3 = (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  if (DAT_1070_13bc < iVar3) {
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 400) + 0xd8);
    uVar7 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar5 = (undefined4 *)puVar2;
    puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
    (*(code *)*puVar1)(0x1050,puVar5,uVar7,DAT_1070_13bc,local_102);
    lVar9 = FUN_1068_0710(puVar5,uVar7);
    lVar10 = FUN_1028_3217((int)*(undefined4 *)(iVar4 + 0x180),
                           (int)((ulong)*(undefined4 *)(iVar4 + 0x180) >> 0x10));
    if (lVar9 <= lVar10) {
      FUN_1018_292a((int)*(undefined4 *)(iVar4 + 0x1a4),
                    (int)((ulong)*(undefined4 *)(iVar4 + 0x1a4) >> 0x10),DAT_1070_13bc + 1);
      DAT_1070_13bc = DAT_1070_13bc + 1;
    }
  }
  return;
}


