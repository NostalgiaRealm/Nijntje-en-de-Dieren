
/* ==== TfrmMenu_FormCreate @ 1008:2735 ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormCreate(undefined4 * param_1)
 * body: 1008:2735-1008:2b0d
 */

void __stdcall16far TfrmMenu_FormCreate(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  byte *pbVar9;
  byte local_106 [4];
  byte local_102 [252];
  undefined4 *local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x2740);
  FUN_1070_288e();
  DAT_1078_1622 = 0xc;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  FUN_1058_177b(param_1);
  FUN_1058_179d(param_1);
  FUN_1060_5ab8();
  FUN_1058_17bf(param_1);
  FUN_1060_5aa3();
  FUN_1058_17e1(param_1);
  uVar7 = (undefined2)((ulong)puVar4[0x5f] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar4[0x5f];
  FUN_1060_5ab8();
  FUN_1058_177b((undefined4 *)CONCAT22(uVar7,local_6));
  FUN_1060_5aa3();
  FUN_1058_179d((undefined4 *)CONCAT22(uVar7,local_6));
  FUN_1058_17bf((undefined4 *)CONCAT22(uVar7,local_6));
  FUN_1058_17e1((undefined4 *)CONCAT22(uVar7,local_6));
  pbVar9 = local_102;
  uVar7 = unaff_SS;
  FUN_1028_3ad3(1,(byte *)CONCAT22(unaff_SS,pbVar9));
  FUN_1058_1d8c(param_1,(byte *)CONCAT22(uVar7,pbVar9));
  puVar1 = (undefined2 *)((int)*(undefined4 *)puVar4[0x3f] + 8);
  (*(code *)*puVar1)();
  DAT_1078_163d = 0;
  FUN_1008_2e4e(param_1);
  DAT_1078_1494 = 1;
  iVar5 = DAT_1078_0ca0;
  iVar2 = LOADCURSOR(0x1008,0x40,0x1078);
  FUN_1060_5ed2(DAT_1078_1796,iVar2,iVar5);
  iVar5 = DAT_1078_0ca0;
  iVar2 = LOADCURSOR(0x1060,0x46,0x1078);
  FUN_1060_5ed2(DAT_1078_1796,iVar2,iVar5);
  iVar5 = DAT_1078_0ca0;
  iVar2 = LOADCURSOR(0x1060,0x4c,0x1078);
  FUN_1060_5ed2(DAT_1078_1796,iVar2,iVar5);
  iVar5 = DAT_1078_0ca0;
  iVar2 = LOADCURSOR(0x1060,0x51,0x1078);
  FUN_1060_5ed2(DAT_1078_1796,iVar2,iVar5);
  iVar5 = DAT_1078_0ca0;
  iVar2 = LOADCURSOR(0x1060,0x57,0x1078);
  FUN_1060_5ed2(DAT_1078_1796,iVar2,iVar5);
  pbVar9 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar9));
  FUN_1070_3483((byte *)0x107026d5,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1070_3483((byte *)0x107026df,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x60] + 0x8e),(byte *)CONCAT22(uVar7,pbVar9));
  pbVar9 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar9));
  FUN_1070_3483((byte *)0x107026e4,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1070_3483((byte *)0x107026df,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x61] + 0xa0),(byte *)CONCAT22(uVar7,pbVar9));
  pbVar9 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar9));
  FUN_1070_3483((byte *)0x107026ee,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1070_3483((byte *)0x107026df,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x62] + 0xa0),(byte *)CONCAT22(uVar7,pbVar9));
  pbVar9 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar9));
  FUN_1070_3483((byte *)0x107026f9,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1070_3483((byte *)0x107026df,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x6a] + 0xa0),(byte *)CONCAT22(uVar7,pbVar9));
  pbVar9 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar9));
  FUN_1070_3483((byte *)0x10702704,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1070_3483((byte *)0x107026df,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[99] + 0xa0),(byte *)CONCAT22(uVar7,pbVar9));
  pbVar9 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar9));
  FUN_1070_3483((byte *)0x1070270f,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1070_3483((byte *)0x107026df,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[100] + 0xa0),(byte *)CONCAT22(uVar7,pbVar9));
  pbVar9 = local_102;
  uVar7 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar9));
  FUN_1070_3483((byte *)0x1070271a,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1070_3483((byte *)0x107026df,(byte *)CONCAT22(uVar7,pbVar9));
  FUN_1050_42a6(*(undefined4 *)((int)puVar4[0x65] + 0xa0),(byte *)CONCAT22(uVar7,pbVar9));
  puVar8 = (undefined4 *)FUN_1060_332c(param_1);
  FUN_1050_20b8(puVar8);
  uVar3 = GETDEVICECAPS(0x1050,0x26);
  DAT_1078_14ce = (uVar3 & 0x100) != 0;
  uVar7 = (undefined2)((ulong)DAT_1078_1792 >> 0x10);
  iVar5 = (int)DAT_1078_1792;
  *(undefined2 *)(iVar5 + 0x8d) = 0x2bb0;
  *(undefined2 *)(iVar5 + 0x8f) = 0x1008;
  *(int *)(iVar5 + 0x91) = (int)puVar4;
  *(undefined2 *)(iVar5 + 0x93) = uVar6;
  uVar7 = (undefined2)((ulong)puVar4[0x6b] >> 0x10);
  local_6 = (undefined4 *)(undefined4 *)puVar4[0x6b];
  pbVar9 = local_106;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar9));
  FUN_1070_3483((byte *)0x10702725,(byte *)CONCAT22(unaff_SS,pbVar9));
  FUN_1070_341e(0xff,(byte *)CONCAT22(uVar7,(byte *)((int)local_6 + 0x1cb)),
                (byte *)CONCAT22(unaff_SS,pbVar9));
  FUN_1028_1927((undefined4 *)CONCAT22(uVar7,local_6));
  if (DAT_1078_1634 != '\0') {
    FUN_1028_1d3c((undefined4 *)CONCAT22(uVar7,local_6));
  }
  if (DAT_1078_1625 != '\0') {
    uVar7 = FUN_1058_626c(DAT_1078_1490);
    SETSYSMODALWINDOW(0x1058,uVar7);
  }
  return;
}


