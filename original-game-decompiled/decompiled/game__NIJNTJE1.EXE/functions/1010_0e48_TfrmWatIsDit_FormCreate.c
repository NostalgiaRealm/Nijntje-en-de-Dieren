
/* ==== TfrmWatIsDit_FormCreate @ 1010:0e48 ==== 
 * signature: undefined __stdcall16far TfrmWatIsDit_FormCreate(undefined4 * param_1)
 * body: 1010:0e48-1010:1186
 */

void __stdcall16far TfrmWatIsDit_FormCreate(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 local_102 [252];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0xe53);
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1058_177b(param_1);
  FUN_1058_179d(param_1);
  FUN_1060_5ab8();
  FUN_1058_17bf(param_1);
  FUN_1060_5aa3();
  FUN_1058_17e1(param_1);
  *(undefined2 *)(puVar1 + 0x70) = 0;
  uVar3 = (undefined2)((ulong)puVar1[0x5f] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[0x5f];
  FUN_1060_5ab8();
  FUN_1058_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1060_5aa3();
  FUN_1058_179d((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_17bf((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_17e1((undefined4 *)CONCAT22(uVar3,local_6));
  puVar4 = local_102;
  uVar5 = (undefined1)unaff_SS;
  uVar7 = (undefined1)((uint)unaff_SS >> 8);
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x10700e1d,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x10700e27,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x6b] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x10700e2c,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x10700e27,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x6c] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x10700e34,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x10700e27,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x6d] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x10700e3e,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x10700e27,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x6e] + 0xa0),
                (byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  if (DAT_1078_1637 != '\0') {
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x6b] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x6c] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x6d] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x6e] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x60] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x61] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x62] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[99] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[100] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x65] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x66] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x67] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x68] + 0x9b),5);
  }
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
  DAT_1078_149e = 1;
  return;
}


