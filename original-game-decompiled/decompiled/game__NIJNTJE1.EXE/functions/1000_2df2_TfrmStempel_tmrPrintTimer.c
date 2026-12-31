
/* ==== TfrmStempel_tmrPrintTimer @ 1000:2df2 ==== 
 * signature: undefined __stdcall16far TfrmStempel_tmrPrintTimer(undefined4 param_1)
 * body: 1000:2df2-1000:2ede
 */

void __stdcall16far TfrmStempel_tmrPrintTimer(undefined4 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2dfd;
  FUN_1070_288e();
  if ((DAT_1078_1626 == '\0') ||
     (uVar1 = *(undefined4 *)((int)DAT_1078_1490 + 0x198), *(char *)((int)uVar1 + 0x1a) != '\0')) {
    bVar2 = 0;
  }
  else {
    bVar2 = 1;
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1058_1cb8((undefined4 *)*(undefined4 *)(iVar3 + 0x1bc),bVar2);
  uVar6 = (undefined1)unaff_SS;
  uVar7 = (undefined1)((uint)unaff_SS >> 8);
  if (*(char *)((int)*(undefined4 *)(iVar3 + 0x1bc) + 0x2a) == '\0') {
    puVar5 = local_102;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    FUN_1070_3483(&UNK_1070_2de6,(byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    FUN_1070_3483(&UNK_1070_2de1,(byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1bc) + 0xa0),
                  (byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    FUN_1050_1482(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1bc) + 0x9c),5);
  }
  else {
    puVar5 = local_102;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    FUN_1070_3483(&UNK_1070_2dd6,(byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    FUN_1070_3483(&UNK_1070_2de1,(byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1bc) + 0xa0),
                  (byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    FUN_1050_1482(*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x1bc) + 0x9c),0);
  }
  return;
}


