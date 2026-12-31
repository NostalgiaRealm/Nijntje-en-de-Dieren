
/* ==== TfrmLees_Timer1Timer @ 1000:0887 ==== 
 * signature: undefined __stdcall16far TfrmLees_Timer1Timer(undefined4 param_1)
 * body: 1000:0887-1000:093a
 */

/* WARNING: Removing unreachable block (ram,0x1000091b) */

void __stdcall16far TfrmLees_Timer1Timer(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x892;
  FUN_1070_288e();
  pbVar10 = (byte *)CONCAT22(unaff_SS,local_102);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar7 = FUN_1028_31eb(*(undefined4 *)(iVar3 + 0x180));
  FUN_1070_0734((int)uVar7,(int)((ulong)uVar7 >> 0x10),pbVar10);
  FUN_1058_1d8c((undefined4 *)*(undefined4 *)(iVar3 + 0x188),pbVar10);
  puVar1 = (undefined2 *)
           ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 400) + 0xd8) + 0x10);
  iVar2 = (*(code *)*puVar1)();
  if (DAT_1078_0d0c < iVar2) {
    pbVar10 = (byte *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 400) + 0xd8);
    uVar6 = (undefined2)((ulong)pbVar10 >> 0x10);
    pbVar4 = (byte *)pbVar10;
    puVar1 = (undefined2 *)((int)*(undefined4 *)pbVar10 + 0xc);
    (*(code *)*puVar1)(0x1058,pbVar4,uVar6,DAT_1078_0d0c,local_102);
    lVar8 = FUN_1070_0765((byte *)CONCAT22(uVar6,pbVar4));
    lVar9 = FUN_1028_31eb(*(undefined4 *)(iVar3 + 0x180));
    if (lVar8 <= lVar9) {
      FUN_1020_08c7((undefined4 *)*(undefined4 *)(iVar3 + 0x1a4),DAT_1078_0d0c + 1);
      DAT_1078_0d0c = DAT_1078_0d0c + 1;
    }
  }
  return;
}


