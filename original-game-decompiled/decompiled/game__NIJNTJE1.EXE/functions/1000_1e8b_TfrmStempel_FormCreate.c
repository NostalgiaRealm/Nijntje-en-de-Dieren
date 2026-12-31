
/* ==== TfrmStempel_FormCreate @ 1000:1e8b ==== 
 * signature: undefined __stdcall16far TfrmStempel_FormCreate(undefined4 * param_1)
 * body: 1000:1e8b-1000:238c
 */

void __stdcall16far TfrmStempel_FormCreate(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 local_102 [252];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x1e96);
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  FUN_1058_177b(param_1);
  FUN_1058_179d(param_1);
  FUN_1060_5ab8();
  FUN_1058_17bf(param_1);
  FUN_1060_5aa3();
  FUN_1058_17e1(param_1);
  *(undefined2 *)(puVar3 + 0x75) = 0;
  FUN_1058_17bf((undefined4 *)puVar3[0x74]);
  DAT_1078_0e3c = 0;
  uVar5 = (undefined2)((ulong)puVar3[0x5f] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar3[0x5f];
  FUN_1060_5ab8();
  FUN_1058_177b((undefined4 *)CONCAT22(uVar5,local_6));
  FUN_1060_5aa3();
  FUN_1058_179d((undefined4 *)CONCAT22(uVar5,local_6));
  FUN_1058_17bf((undefined4 *)CONCAT22(uVar5,local_6));
  FUN_1058_17e1((undefined4 *)CONCAT22(uVar5,local_6));
  if (DAT_1078_163a == 1) {
    FUN_1058_1f66(param_1,1);
    FUN_1058_1f66((undefined4 *)puVar3[0x5f],1);
    FUN_1058_1f66((undefined4 *)puVar3[0x60],1);
  }
  else if (DAT_1078_163a == 2) {
    FUN_1058_1f66(param_1,2);
    FUN_1058_1f66((undefined4 *)puVar3[0x5f],2);
    FUN_1058_1f66((undefined4 *)puVar3[0x60],2);
  }
  else if (DAT_1078_163a == 3) {
    FUN_1058_1f66(param_1,3);
    FUN_1058_1f66((undefined4 *)puVar3[0x5f],3);
    FUN_1058_1f66((undefined4 *)puVar3[0x60],3);
  }
  *(undefined2 *)((int)puVar3 + 0x1d6) = 1;
  puVar6 = local_102;
  uVar7 = (undefined1)unaff_SS;
  uVar9 = (undefined1)((uint)unaff_SS >> 8);
  uVar8 = uVar7;
  uVar10 = uVar9;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_3483((byte *)0x10701e3e,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1070_3483((byte *)0x10701e48,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x6b] + 0xa0),
                (byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  puVar6 = local_102;
  uVar8 = uVar7;
  uVar10 = uVar9;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_3483((byte *)0x10701e4d,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1070_3483((byte *)0x10701e48,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x6c] + 0xa0),
                (byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  puVar6 = local_102;
  uVar8 = uVar7;
  uVar10 = uVar9;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_3483((byte *)0x10701e55,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1070_3483((byte *)0x10701e48,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x6d] + 0xa0),
                (byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  puVar6 = local_102;
  uVar8 = uVar7;
  uVar10 = uVar9;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_3483((byte *)0x10701e5f,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1070_3483((byte *)0x10701e48,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x6e] + 0xa0),
                (byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  if ((DAT_1078_1626 == '\0') ||
     (uVar1 = *(undefined4 *)((int)DAT_1078_1490 + 0x198), *(char *)((int)uVar1 + 0x1a) != '\0')) {
    bVar2 = 0;
  }
  else {
    bVar2 = 1;
  }
  FUN_1058_1cb8((undefined4 *)puVar3[0x6f],bVar2);
  if (*(char *)((int)puVar3[0x6f] + 0x2a) == '\0') {
    puVar6 = local_102;
    uVar8 = uVar7;
    uVar10 = uVar9;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
    FUN_1070_3483((byte *)0x10701e74,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
    FUN_1070_3483((byte *)0x10701e48,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
    FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x6f] + 0xa0),
                  (byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x6f] + 0x9c),5);
  }
  else {
    puVar6 = local_102;
    uVar8 = uVar7;
    uVar10 = uVar9;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
    FUN_1070_3483((byte *)0x10701e69,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
    FUN_1070_3483((byte *)0x10701e48,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
    FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x6f] + 0xa0),
                  (byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x6f] + 0x9c),0);
  }
  if (DAT_1078_1637 != '\0') {
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x6b] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x6c] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x6d] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x6e] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x6f] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x62] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[99] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[100] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x65] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x66] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x67] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x68] + 0x9b),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar3[0x69] + 0x9b),5);
  }
  puVar6 = local_102;
  uVar8 = uVar7;
  uVar10 = uVar9;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_3483(&UNK_1070_1e80,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1070_3483((byte *)0x10701e48,(byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x6a] + 0x8e),
                (byte *)CONCAT13(uVar10,CONCAT12(uVar8,puVar6)));
  puVar6 = local_102;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_3483(&UNK_1070_1e80,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1070_3483((byte *)0x10701e48,(byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar3[0x61] + 0x8e),
                (byte *)CONCAT13(uVar9,CONCAT12(uVar7,puVar6)));
  TfrmStempel_PaintBox1Paint(param_1);
  FUN_1058_1c77((undefined4 *)puVar3[0x71],DAT_1078_1520);
  DAT_1078_0d1c = 0;
  return;
}


