
/* ==== FUN_1008_2e4e @ 1008:2e4e ==== 
 * signature: undefined __stdcall16far FUN_1008_2e4e(undefined4 * param_1)
 * body: 1008:2e4e-1008:342d
 */

/* WARNING: Removing unreachable block (ram,0x100830b8) */

void __stdcall16far FUN_1008_2e4e(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  byte *pbVar10;
  undefined2 uVar11;
  byte *pbVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  byte *pbVar20;
  undefined2 uVar21;
  byte local_312 [256];
  byte local_212 [256];
  byte local_112 [256];
  undefined4 *local_12;
  undefined2 local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x2e59);
  FUN_1070_288e();
  uVar7 = FUN_1020_002b(&UNK_1020_0022,'\x01',&UNK_1070_2d79);
  uVar3 = (undefined2)((ulong)uVar7 >> 0x10);
  local_6 = (undefined2)uVar7;
  pbVar20 = local_312;
  uVar18 = 0x20;
  uVar19 = 0x10;
  uVar16 = 0x85;
  uVar17 = 0x2d;
  uVar14 = 0x20;
  uVar15 = 0x10;
  uVar6 = 0x8a;
  uVar13 = 0x2d;
  pbVar12 = local_212;
  pbVar10 = local_112;
  uVar11 = unaff_SS;
  uVar5 = unaff_SS;
  uVar21 = unaff_SS;
  FUN_1060_7334((int)DAT_1078_1792,(int)((ulong)DAT_1078_1792 >> 0x10),
                (byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_090e((byte *)CONCAT22(uVar11,pbVar10),(byte *)CONCAT22(uVar5,pbVar12));
  FUN_1020_00df(CONCAT22(uVar3,local_6),(byte *)CONCAT22(uVar5,pbVar12),
                (byte *)CONCAT13(uVar15,CONCAT12(uVar14,CONCAT11(uVar13,uVar6))),
                (byte *)CONCAT13(uVar19,CONCAT12(uVar18,CONCAT11(uVar17,uVar16))),
                (byte *)CONCAT22(uVar21,pbVar20));
  FUN_1070_341e(0x4f,&DAT_1078_14d0,(byte *)CONCAT22(uVar21,pbVar20));
  uVar6 = ((undefined1 *)&DAT_1078_14d0)[DAT_1078_14d0] == '\\';
  if (!(bool)uVar6) {
    pbVar20 = local_112;
    uVar11 = unaff_SS;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar20));
    FUN_1070_3483(&UNK_1070_2d90,(byte *)CONCAT22(uVar11,pbVar20));
    FUN_1070_341e(0x4f,&DAT_1078_14d0,(byte *)CONCAT22(uVar11,pbVar20));
  }
  pbVar20 = local_112;
  uVar11 = unaff_SS;
  FUN_1020_00df(CONCAT22(uVar3,local_6),&UNK_1070_2d99,&UNK_1070_2d92,&UNK_1070_2d85,
                (byte *)CONCAT22(unaff_SS,pbVar20));
  FUN_1070_341e(0xff,(byte *)0x10781522,(byte *)CONCAT22(uVar11,pbVar20));
  pbVar20 = local_212;
  pbVar12 = local_112;
  uVar15 = (undefined1)unaff_SS;
  uVar16 = (undefined1)((uint)unaff_SS >> 8);
  uVar13 = uVar15;
  uVar14 = uVar16;
  uVar11 = unaff_SS;
  FUN_1020_00df(CONCAT22(uVar3,local_6),&UNK_1070_2d9e,&UNK_1070_2d9b,&UNK_1070_2d85,
                (undefined1 *)CONCAT13(uVar16,CONCAT12(uVar15,pbVar12)));
  FUN_1070_05d2((byte *)CONCAT13(uVar14,CONCAT12(uVar13,pbVar12)),(byte *)CONCAT22(uVar11,pbVar20));
  uVar5 = 0x1070;
  FUN_1070_34f5(&UNK_1070_2d9f,(byte *)CONCAT22(uVar11,pbVar20));
  if (!(bool)uVar6) {
    uVar5 = 0x1028;
    FUN_1028_3bf0();
  }
  pbVar20 = local_212;
  pbVar12 = local_112;
  uVar13 = uVar15;
  uVar14 = uVar16;
  FUN_1020_00df(CONCAT22(uVar3,local_6),(byte *)CONCAT22(uVar5,(byte *)0x2d9e),
                (byte *)CONCAT22(uVar5,(byte *)0x2da5),
                (byte *)CONCAT13((char)((uint)uVar5 >> 8),CONCAT12((char)uVar5,0x2d85)),
                (undefined1 *)CONCAT13(uVar16,CONCAT12(uVar15,pbVar12)));
  FUN_1070_05d2((byte *)CONCAT13(uVar14,CONCAT12(uVar13,pbVar12)),(byte *)CONCAT22(unaff_SS,pbVar20)
               );
  uVar5 = 0x1070;
  FUN_1070_34f5((byte *)0x10702db0,(byte *)CONCAT22(unaff_SS,pbVar20));
  puVar4 = (undefined4 *)param_1;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  if (!(bool)uVar6) {
    puVar8 = (undefined4 *)FUN_1060_332c(param_1);
    FUN_1050_20b8(puVar8);
    uVar5 = 0x13a0;
    iVar1 = GETDEVICECAPS(0x50,0xc);
    if (iVar1 < 8) {
      pbVar20 = local_312;
      FUN_1028_3ad3(0x7d1,(byte *)CONCAT13(uVar16,CONCAT12(uVar15,pbVar20)));
      FUN_1038_088a((byte *)CONCAT13(uVar16,CONCAT12(uVar15,pbVar20)));
      uVar5 = 0x1060;
      FUN_1060_7045();
    }
  }
  uVar6 = (undefined1)((uint)uVar5 >> 8);
  uVar2 = FUN_1020_030d(CONCAT22(uVar3,local_6),'\0',
                        (byte *)CONCAT13(uVar6,CONCAT12((char)uVar5,0x2db4)),
                        (byte *)CONCAT13(uVar6,CONCAT12((char)uVar5,0x2d85)));
  DAT_1078_1520 = (undefined1)uVar2;
  uVar2 = FUN_1020_030d(CONCAT22(uVar3,local_6),'\x01',(byte *)0x10202dc7,(byte *)0x10202dbe);
  DAT_1078_1624 = (char)uVar2;
  uVar2 = FUN_1020_030d(CONCAT22(uVar3,local_6),'\x01',(byte *)0x10202dcf,(byte *)0x10202dbe);
  DAT_1078_1625 = (char)uVar2;
  uVar5 = 0x1020;
  uVar2 = FUN_1020_030d(CONCAT22(uVar3,local_6),'\0',(byte *)0x10202ddb,(byte *)0x10202dbe);
  DAT_1078_1626 = (undefined1)uVar2;
  if (DAT_1078_1625 == '\0') {
    local_12 = (undefined4 *)TForm_virtual_2c((undefined4 *)&UNK_1010_2708,'\x01',puVar4,uVar11);
    uVar5 = FUN_1058_626c(local_12);
    SETSYSMODALWINDOW(0x1058,uVar5);
    uVar5 = 0x1070;
    FUN_1070_3953(local_12);
  }
  else {
    DAT_1078_1626 = 0;
  }
  uVar6 = (undefined1)((uint)uVar5 >> 8);
  uVar9 = FUN_1020_021c(CONCAT22(uVar3,local_6),0,0,
                        (byte *)CONCAT13(uVar6,CONCAT12((char)uVar5,0x2de3)),
                        (byte *)CONCAT13(uVar6,CONCAT12((char)uVar5,0x2dbe)));
  if ((long)uVar9 < 0) {
    uVar9 = 0;
  }
  if (5 < (long)uVar9) {
    uVar9 = 5;
  }
  DAT_1078_162a = (int)(uVar9 >> 0x10);
  DAT_1078_1628 = (undefined2)uVar9;
  iVar1 = DAT_1078_162a;
  FUN_1070_32db();
  uVar2 = FUN_1070_32db();
  DAT_1078_162c = uVar2 + 100;
  DAT_1078_162e = iVar1 + (uint)(0xff9b < uVar2);
  uVar2 = FUN_1020_030d(CONCAT22(uVar3,local_6),'\x01',&UNK_1070_2df3,&UNK_1070_2dbe);
  DAT_1078_1634 = (undefined1)uVar2;
  uVar9 = FUN_1020_021c(CONCAT22(uVar3,local_6),1,0,(byte *)0x10202e09,(byte *)0x10202dfa);
  if ((int)uVar9 == 3) {
    DAT_1078_1636 = 2;
  }
  else if ((int)uVar9 == 2) {
    DAT_1078_1636 = 1;
  }
  else {
    DAT_1078_1636 = 0;
  }
  uVar2 = FUN_1020_030d(CONCAT22(uVar3,local_6),'\x01',(byte *)0x10202e1c,(byte *)0x10202e10);
  if ((char)uVar2 == '\0') {
    DAT_1078_1635 = 3;
  }
  else {
    uVar9 = FUN_1020_021c(CONCAT22(uVar3,local_6),2,0,(byte *)0x10202e20,(byte *)0x10202e10);
    if ((int)uVar9 == 3) {
      DAT_1078_1635 = 2;
    }
    else if ((int)uVar9 == 2) {
      DAT_1078_1635 = 1;
    }
    else {
      DAT_1078_1635 = 0;
    }
  }
  DAT_1078_1638 = 1;
  uVar2 = FUN_1020_030d(CONCAT22(uVar3,local_6),'\x01',(byte *)0x10202e2f,(byte *)0x10202e2a);
  DAT_1078_1639 = (undefined1)uVar2;
  uVar2 = FUN_1020_030d(CONCAT22(uVar3,local_6),'\x01',(byte *)0x10202e3b,(byte *)0x10202e2a);
  DAT_1078_163c = (undefined1)uVar2;
  uVar2 = FUN_1020_030d(CONCAT22(uVar3,local_6),'\x01',(byte *)0x10202e1c,(byte *)0x10202e2a);
  if ((char)uVar2 == '\0') {
    DAT_1078_163a = 3;
  }
  else {
    uVar9 = FUN_1020_021c(CONCAT22(uVar3,local_6),1,0,(byte *)0x10202e47,(byte *)0x10202e2a);
    DAT_1078_163a = (int)uVar9;
  }
  FUN_1070_3953((undefined4 *)
                CONCAT13((char)((ulong)uVar7 >> 0x18),CONCAT12((char)((ulong)uVar7 >> 0x10),local_6)
                        ));
  DAT_1078_1637 = '\0';
  if (DAT_1078_163a == 1) {
    FUN_1058_1f66(param_1,1);
    FUN_1058_1f66((undefined4 *)puVar4[0x5f],1);
  }
  else if (DAT_1078_163a == 2) {
    FUN_1058_1f66(param_1,2);
    FUN_1058_1f66((undefined4 *)puVar4[0x5f],2);
  }
  else if (DAT_1078_163a == 3) {
    FUN_1058_1f66(param_1,3);
    FUN_1058_1f66((undefined4 *)puVar4[0x5f],3);
    DAT_1078_1637 = '\x01';
  }
  FUN_1008_390c(param_1);
  if (DAT_1078_1637 == '\0') {
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[0x6a] + 0x9c),0,0xff);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[99] + 0x9c),0,0xff);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[100] + 0x9c),0,0xff);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[0x65] + 0x9c),0,0xff);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x61] + 0x9c),0);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x62] + 0x9c),0);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x6a] + 0x9c),0);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[99] + 0x9c),0);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[100] + 0x9c),0);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x65] + 0x9c),0);
  }
  else {
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x61] + 0x9c),5);
    FUN_1050_1482(*(undefined4 *)((int)puVar4[0x62] + 0x9c),5);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[0x6a] + 0x9c),0xffff,0);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[99] + 0x9c),0xffff,0);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[100] + 0x9c),0xffff,0);
    FUN_1050_13ac(*(undefined4 *)((int)puVar4[0x65] + 0x9c),0xffff,0);
  }
  FUN_1058_1c77((undefined4 *)puVar4[0x61],DAT_1078_1624);
  return;
}


