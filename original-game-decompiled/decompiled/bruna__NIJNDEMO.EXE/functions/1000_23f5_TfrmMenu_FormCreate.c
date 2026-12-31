
/* ==== TfrmMenu_FormCreate @ 1000:23f5 ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormCreate(void)
 * body: 1000:23f5-1000:278e
 */

void __stdcall16far TfrmMenu_FormCreate(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_202 [252];
  undefined1 local_106 [4];
  undefined1 local_102 [252];
  int local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x2400);
  FUN_1068_27e3();
  puVar8 = local_202;
  puVar9 = local_102;
  uVar1 = unaff_SS;
  uVar3 = unaff_SS;
  FUN_1058_72cb((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10));
  FUN_1068_08b9(puVar9,uVar1);
  FUN_1068_3373(0x4f,0x13cc,0x1070,puVar8,uVar3);
  DAT_1070_141c = 1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  FUN_1050_177b(iVar5,uVar6,0);
  FUN_1050_179d(iVar5,uVar6,0);
  uVar1 = FUN_1058_5acf((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_17bf(iVar5,uVar6,uVar1);
  uVar1 = FUN_1058_5aba((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_17e1(iVar5,uVar6,uVar1);
  FUN_1000_2c6f(iVar5,uVar6);
  uVar1 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x17c) >> 0x10);
  local_6 = (int)*(undefined4 *)(iVar5 + 0x17c);
  iVar2 = FUN_1058_5acf((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_177b(local_6,uVar1,(iVar2 + -0x280) / 2);
  iVar2 = FUN_1058_5aba((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_179d(local_6,uVar1,(iVar2 + -0x1e0) / 2);
  FUN_1050_17bf(local_6,uVar1,0x280);
  FUN_1050_17e1(local_6,uVar1,0x1e0);
  DAT_1070_1390 = 1;
  uVar1 = DAT_1070_0bf2;
  uVar3 = LOADCURSOR(0x1050,0x40,0x1070);
  FUN_1058_5ee9((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),uVar3,uVar1);
  uVar1 = DAT_1070_0bf2;
  uVar3 = LOADCURSOR(0x1058,0x46,0x1070);
  FUN_1058_5ee9((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),uVar3,uVar1);
  uVar1 = DAT_1070_0bf2;
  uVar3 = LOADCURSOR(0x1058,0x4c,0x1070);
  FUN_1058_5ee9((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),uVar3,uVar1);
  uVar1 = DAT_1070_0bf2;
  uVar3 = LOADCURSOR(0x1058,0x51,0x1070);
  FUN_1058_5ee9((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10),uVar3,uVar1);
  puVar8 = local_102;
  uVar1 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x2395,0x1068);
  FUN_1068_33d8(0x239f,0x1068);
  uVar7 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x180) + 0x8e);
  FUN_1040_42a6((int)uVar7,(int)((ulong)uVar7 >> 0x10),puVar8,uVar1);
  puVar8 = local_102;
  uVar1 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x23a4,0x1068);
  FUN_1068_33d8(0x239f,0x1068);
  uVar7 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x184) + 0xa0);
  FUN_1040_42a6((int)uVar7,(int)((ulong)uVar7 >> 0x10),puVar8,uVar1);
  puVar8 = local_102;
  uVar1 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x23ae,0x1068);
  FUN_1068_33d8(0x239f,0x1068);
  uVar7 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x188) + 0xa0);
  FUN_1040_42a6((int)uVar7,(int)((ulong)uVar7 >> 0x10),puVar8,uVar1);
  puVar8 = local_102;
  uVar1 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x23b9,0x1068);
  FUN_1068_33d8(0x239f,0x1068);
  uVar7 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x1a8) + 0xa0);
  FUN_1040_42a6((int)uVar7,(int)((ulong)uVar7 >> 0x10),puVar8,uVar1);
  puVar8 = local_102;
  uVar1 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x23c4,0x1068);
  FUN_1068_33d8(0x239f,0x1068);
  uVar7 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x18c) + 0xa0);
  FUN_1040_42a6((int)uVar7,(int)((ulong)uVar7 >> 0x10),puVar8,uVar1);
  puVar8 = local_102;
  uVar1 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x23cf,0x1068);
  FUN_1068_33d8(0x239f,0x1068);
  uVar7 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 400) + 0xa0);
  FUN_1040_42a6((int)uVar7,(int)((ulong)uVar7 >> 0x10),puVar8,uVar1);
  puVar8 = local_102;
  uVar1 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x23da,0x1068);
  FUN_1068_33d8(0x239f,0x1068);
  uVar7 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x194) + 0xa0);
  FUN_1040_42a6((int)uVar7,(int)((ulong)uVar7 >> 0x10),puVar8,uVar1);
  uVar7 = FUN_1058_333c(iVar5,uVar6);
  FUN_1040_20b8(uVar7);
  uVar4 = GETDEVICECAPS(0x1040,0x26);
  DAT_1070_13ca = (uVar4 & 0x100) != 0;
  uVar1 = (undefined2)((ulong)DAT_1070_1580 >> 0x10);
  iVar2 = (int)DAT_1070_1580;
  *(undefined2 *)(iVar2 + 0x8d) = 0x280e;
  *(undefined2 *)(iVar2 + 0x8f) = 0x1000;
  *(int *)(iVar2 + 0x91) = iVar5;
  *(undefined2 *)(iVar2 + 0x93) = uVar6;
  uVar1 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x1ac) >> 0x10);
  local_6 = (int)*(undefined4 *)(iVar5 + 0x1ac);
  puVar8 = local_106;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x23e5,0x1068);
  FUN_1068_3373(0xff,local_6 + 0x1cb,uVar1,puVar8,unaff_SS);
  FUN_1028_1927(local_6,uVar1);
  if (DAT_1070_1422 != '\0') {
    FUN_1028_1d3c(local_6,uVar1);
  }
  return;
}


