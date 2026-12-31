
/* ==== TfrmKleur_FormCreate @ 1000:0938 ==== 
 * signature: undefined __stdcall16far TfrmKleur_FormCreate(void)
 * body: 1000:0938-1000:0ee0
 */

void __stdcall16far TfrmKleur_FormCreate(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined1 local_102 [252];
  undefined2 local_6;
  
  _local_6 = CONCAT22(unaff_CS,0x943);
  FUN_1068_27e3();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  FUN_1050_177b(iVar4,uVar5,0);
  FUN_1050_179d(iVar4,uVar5,0);
  uVar2 = FUN_1058_5acf((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_17bf(iVar4,uVar5,uVar2);
  uVar2 = FUN_1058_5aba((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_17e1(iVar4,uVar5,uVar2);
  *(undefined2 *)(iVar4 + 0x1c8) = 0;
  DAT_1070_0c64 = 1;
  uVar2 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x17c) >> 0x10);
  local_6 = (undefined2)*(undefined4 *)(iVar4 + 0x17c);
  iVar3 = FUN_1058_5acf((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_177b(local_6,uVar2,(iVar3 + -0x280) / 2);
  iVar3 = FUN_1058_5aba((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_179d(local_6,uVar2,(iVar3 + -0x1e0) / 2);
  FUN_1050_17bf(local_6,uVar2,0x280);
  FUN_1050_17e1(local_6,uVar2,0x1e0);
  DAT_1070_0c5e = 0;
  FUN_1050_1f66((int)*(undefined4 *)(iVar4 + 0x180),
                (int)((ulong)*(undefined4 *)(iVar4 + 0x180) >> 0x10),4);
  if (DAT_1070_1428 == 1) {
    FUN_1050_1f66(iVar4,uVar5,1);
    FUN_1050_1f66((int)*(undefined4 *)(iVar4 + 0x17c),
                  (int)((ulong)*(undefined4 *)(iVar4 + 0x17c) >> 0x10),1);
  }
  else if (DAT_1070_1428 == 2) {
    FUN_1050_1f66(iVar4,uVar5,2);
    FUN_1050_1f66((int)*(undefined4 *)(iVar4 + 0x17c),
                  (int)((ulong)*(undefined4 *)(iVar4 + 0x17c) >> 0x10),2);
  }
  else if (DAT_1070_1428 == 3) {
    FUN_1050_1f66(iVar4,uVar5,3);
    FUN_1050_1f66((int)*(undefined4 *)(iVar4 + 0x17c),
                  (int)((ulong)*(undefined4 *)(iVar4 + 0x17c) >> 0x10),3);
    FUN_1050_1f66((int)*(undefined4 *)(iVar4 + 0x180),
                  (int)((ulong)*(undefined4 *)(iVar4 + 0x180) >> 0x10),3);
  }
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x89e,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x18c) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x8ad,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 400) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x8b5,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x194) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x8bf,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x198) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x8c9,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x19c) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  FUN_1000_10ee(iVar4,uVar5,0x16);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x8d4,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a4) + 0x8e);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x8e0,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a8) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x8eb,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1ac) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x8f6,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1b0) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x901,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1b4) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x90c,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1b8) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x917,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1bc) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x922,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c0) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x92d,0x1068);
  FUN_1068_33d8(0x8a8,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c4) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,unaff_SS);
  DAT_1070_0c60 = 0x3cff;
  DAT_1070_0c62 = 0x21e;
  if (DAT_1070_1424 != '\0') {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x18c) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 400) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x194) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x198) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a8) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1ac) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1b0) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1b4) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1b8) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1bc) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c0) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1c4) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
  }
  FUN_1050_1c77((int)*(undefined4 *)(iVar4 + 0x19c),
                (int)((ulong)*(undefined4 *)(iVar4 + 0x19c) >> 0x10),0);
  return;
}


