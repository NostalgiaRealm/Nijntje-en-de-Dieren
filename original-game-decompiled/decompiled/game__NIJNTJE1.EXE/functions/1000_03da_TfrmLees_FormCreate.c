
/* ==== TfrmLees_FormCreate @ 1000:03da ==== 
 * signature: undefined __stdcall16far TfrmLees_FormCreate(undefined4 * param_1)
 * body: 1000:03da-1000:0687
 */

void __stdcall16far TfrmLees_FormCreate(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 local_102 [252];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x3e5);
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1058_177b(param_1);
  FUN_1058_179d(param_1);
  FUN_1060_5ab8();
  FUN_1058_17bf(param_1);
  FUN_1060_5aa3();
  FUN_1058_17e1(param_1);
  *(undefined2 *)(puVar1 + 0x6c) = 0;
  uVar3 = (undefined2)((ulong)puVar1[0x5f] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[0x5f];
  FUN_1060_5ab8();
  FUN_1058_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1060_5aa3();
  FUN_1058_179d((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_17bf((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_17e1((undefined4 *)CONCAT22(uVar3,local_6));
  *(undefined1 *)((int)puVar1[0x69] + 0x94) = DAT_1078_163c;
  if (DAT_1078_163a == 1) {
    FUN_1058_1f66(param_1,1);
    FUN_1058_1f66((undefined4 *)puVar1[0x5f],1);
  }
  else if (DAT_1078_163a == 2) {
    FUN_1058_1f66(param_1,2);
    FUN_1058_1f66((undefined4 *)puVar1[0x5f],2);
  }
  else if (DAT_1078_163a == 3) {
    FUN_1058_1f66(param_1,3);
    FUN_1058_1f66((undefined4 *)puVar1[0x5f],3);
  }
  puVar5 = local_102;
  uVar6 = (undefined1)unaff_SS;
  uVar8 = (undefined1)((uint)unaff_SS >> 8);
  uVar7 = uVar6;
  uVar9 = uVar8;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  FUN_1070_3483((byte *)0x107003af,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  FUN_1070_3483((byte *)0x107003b9,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x65] + 0xa0),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  puVar5 = local_102;
  uVar7 = uVar6;
  uVar9 = uVar8;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  FUN_1070_3483((byte *)0x107003be,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  FUN_1070_3483((byte *)0x107003b9,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x66] + 0xa0),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  puVar5 = local_102;
  uVar7 = uVar6;
  uVar9 = uVar8;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  FUN_1070_3483((byte *)0x107003c6,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  FUN_1070_3483((byte *)0x107003b9,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x67] + 0xa0),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar5)));
  puVar5 = local_102;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  FUN_1070_3483((byte *)0x107003d0,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  FUN_1070_3483((byte *)0x107003b9,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x68] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar5)));
  if (DAT_1078_1637 != '\0') {
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x65] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x66] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x67] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x68] + 0x9c),5);
  }
  *(undefined2 *)((int)puVar1 + 0x1b2) = 1;
  uVar4 = FUN_1028_3183(*(undefined4 *)((int)DAT_1078_1490 + 0x1ac));
  if ((char)uVar4 == '\x02') {
    FUN_1028_2022((undefined4 *)*(undefined4 *)((int)DAT_1078_1490 + 0x1ac));
  }
  return;
}


