
/* ==== TfrmKleur_FormCreate @ 1008:073b ==== 
 * signature: undefined __stdcall16far TfrmKleur_FormCreate(undefined4 * param_1)
 * body: 1008:073b-1008:0d18
 */

void __stdcall16far TfrmKleur_FormCreate(undefined4 *param_1)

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
  
  _local_6 = CONCAT22(unaff_CS,0x746);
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
  DAT_1078_0e48 = 1;
  uVar3 = (undefined2)((ulong)puVar1[0x5f] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar1[0x5f];
  FUN_1060_5ab8();
  FUN_1058_177b((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1060_5aa3();
  FUN_1058_179d((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_17bf((undefined4 *)CONCAT22(uVar3,local_6));
  FUN_1058_17e1((undefined4 *)CONCAT22(uVar3,local_6));
  DAT_1078_0e42 = 0;
  FUN_1058_1f66((undefined4 *)puVar1[0x60],4);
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
    FUN_1058_1f66((undefined4 *)puVar1[0x60],3);
  }
  puVar4 = local_102;
  uVar5 = (undefined1)unaff_SS;
  uVar7 = (undefined1)((uint)unaff_SS >> 8);
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x107006a0,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x61] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)FUN_1070_06af,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x62] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x107006b7,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[99] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x107006c1,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[100] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x107006cb,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x65] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_1482(*(undefined4 *)((int)puVar1[0x65] + 0x9c),5);
  FUN_1008_0f63(param_1,0x16);
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x107006d7,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x67] + 0x8e),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x107006e3,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x68] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x107006ee,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x69] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x107006f9,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x6a] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x10700704,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x6b] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x1070070f,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x6c] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x1070071a,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x6d] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  uVar6 = uVar5;
  uVar8 = uVar7;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x10700725,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x6e] + 0xa0),
                (byte *)CONCAT13(uVar8,CONCAT12(uVar6,puVar4)));
  puVar4 = local_102;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x10700730,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1070_3483((byte *)0x107006aa,(byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  FUN_1050_42a6(*(undefined4 *)((int)puVar1[0x6f] + 0xa0),
                (byte *)CONCAT13(uVar7,CONCAT12(uVar5,puVar4)));
  DAT_1078_0e46 = DAT_1078_01ac | 0x200;
  DAT_1078_0e44 = DAT_1078_01aa;
  if (DAT_1078_1637 != '\0') {
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x61] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x62] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[99] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[100] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x65] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x68] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x69] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x6a] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x6b] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x6c] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x6d] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x6e] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar1[0x6f] + 0x9c),5);
  }
  FUN_1058_1cb8((undefined4 *)puVar1[0x65],0);
  return;
}


