
/* ==== TfrmWatIsDit_FormCreate @ 1018:079b ==== 
 * signature: undefined __stdcall16far TfrmWatIsDit_FormCreate(void)
 * body: 1018:079b-1018:0a55
 */

void __stdcall16far TfrmWatIsDit_FormCreate(undefined4 param_1)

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
  
  _local_6 = CONCAT22(unaff_CS,0x7a6);
  FUN_1068_27e3();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  FUN_1050_177b(iVar4,uVar5,0);
  FUN_1050_179d(iVar4,uVar5,0);
  uVar2 = FUN_1058_5acf((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_17bf(iVar4,uVar5,uVar2);
  uVar2 = FUN_1058_5aba((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_17e1(iVar4,uVar5,uVar2);
  *(undefined2 *)(iVar4 + 0x1a8) = 0;
  uVar2 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x17c) >> 0x10);
  local_6 = (undefined2)*(undefined4 *)(iVar4 + 0x17c);
  iVar3 = FUN_1058_5acf((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_177b(local_6,uVar2,(iVar3 + -0x280) / 2);
  iVar3 = FUN_1058_5aba((int)DAT_1070_1584,(int)((ulong)DAT_1070_1584 >> 0x10));
  FUN_1050_179d(local_6,uVar2,(iVar3 + -0x1e0) / 2);
  FUN_1050_17bf(local_6,uVar2,0x280);
  FUN_1050_17e1(local_6,uVar2,0x1e0);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x770,0x1068);
  FUN_1068_33d8(0x77a,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x194) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x77f,0x1068);
  FUN_1068_33d8(0x77a,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x198) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  uVar2 = unaff_SS;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x787,0x1068);
  FUN_1068_33d8(0x77a,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x19c) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,uVar2);
  puVar6 = local_102;
  FUN_1068_3359(0x13cc,0x1070);
  FUN_1068_33d8(0x791,0x1068);
  FUN_1068_33d8(0x77a,0x1068);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a0) + 0xa0);
  FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar6,unaff_SS);
  if (DAT_1070_1424 != '\0') {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x194) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x198) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x19c) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a0) + 0x9c);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x180) + 0x9b);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x184) + 0x9b);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x188) + 0x9b);
    FUN_1040_1482((int)uVar1,(int)((ulong)uVar1 >> 0x10),5);
  }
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
  }
  DAT_1070_13aa = 1;
  return;
}


