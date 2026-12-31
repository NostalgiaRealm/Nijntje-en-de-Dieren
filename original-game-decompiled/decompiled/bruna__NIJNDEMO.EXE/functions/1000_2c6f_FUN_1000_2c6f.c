
/* ==== FUN_1000_2c6f @ 1000:2c6f ==== 
 * signature: undefined __stdcall16far FUN_1000_2c6f(void)
 * body: 1000:2c6f-1000:2f5c
 */

void __stdcall16far FUN_1000_2c6f(undefined4 param_1)

{
  char cVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  FUN_1068_27e3();
  uVar6 = FUN_1000_3ae8(0x3adf,0x1000,CONCAT11(extraout_AH,1),0x2bf9,0x1068);
  DAT_1070_141e = FUN_1000_3dca(uVar6,1,0x2c0e,0x1000,0x2c05,0x1000);
  DAT_1070_141f = FUN_1000_3dca(uVar6,0,0x2c16,0x1000,0x2c05,0x1000);
  DAT_1070_1420 = FUN_1000_3cd9(uVar6,0,0,0x2c1e,0x1000,0x2c05,0x1000);
  if (DAT_1070_1420 < 0) {
    DAT_1070_1420 = 0;
  }
  if (5 < DAT_1070_1420) {
    DAT_1070_1420 = 5;
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  FUN_1030_39b6((int)*(undefined4 *)(iVar4 + 0x198),
                (int)((ulong)*(undefined4 *)(iVar4 + 0x198) >> 0x10),DAT_1070_1420 * -0x15a0 + 100);
  cVar1 = FUN_1000_3dca(uVar6,0,0x2c2e,0x1030,0x2c05,0x1030);
  DAT_1070_1422 = cVar1 == '\0';
  iVar2 = FUN_1000_3cd9(uVar6,1,0,0x2c41,0x1000,0x2c35,0x1000);
  if (iVar2 == 4) {
    DAT_1070_1423 = 3;
  }
  else if (iVar2 == 3) {
    DAT_1070_1423 = 2;
  }
  else if (iVar2 == 2) {
    DAT_1070_1423 = 1;
  }
  else {
    DAT_1070_1423 = 0;
  }
  DAT_1070_1425 = 1;
  DAT_1070_1426 = FUN_1000_3dca(uVar6,0,0x2c50,0x1000,0x2c4b,0x1000);
  DAT_1070_142a = FUN_1000_3dca(uVar6,1,0x2c5c,0x1000,0x2c4b,0x1000);
  DAT_1070_1428 = FUN_1000_3cd9(uVar6,1,0,0x2c68,0x1000,0x2c4b,0x1000);
  FUN_1068_38a8(uVar6);
  DAT_1070_1424 = '\0';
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
    DAT_1070_1424 = '\x01';
  }
  FUN_1000_32db(iVar4,uVar5);
  if (DAT_1070_1424 == '\0') {
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x184) + 0x9c);
    FUN_1040_1482((int)uVar6,(int)((ulong)uVar6 >> 0x10),0);
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x188) + 0x9c);
    FUN_1040_1482((int)uVar6,(int)((ulong)uVar6 >> 0x10),0);
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a8) + 0x9c);
    FUN_1040_1482((int)uVar6,(int)((ulong)uVar6 >> 0x10),0);
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x18c) + 0x9c);
    FUN_1040_1482((int)uVar6,(int)((ulong)uVar6 >> 0x10),0);
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 400) + 0x9c);
    FUN_1040_1482((int)uVar6,(int)((ulong)uVar6 >> 0x10),0);
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x194) + 0x9c);
    FUN_1040_1482((int)uVar6,(int)((ulong)uVar6 >> 0x10),0);
    uVar3 = extraout_AH_01;
  }
  else {
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a8) + 0x9c);
    FUN_1040_13ac((int)uVar6,(int)((ulong)uVar6 >> 0x10),0xffff,0);
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x18c) + 0x9c);
    FUN_1040_13ac((int)uVar6,(int)((ulong)uVar6 >> 0x10),0xffff,0);
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 400) + 0x9c);
    FUN_1040_13ac((int)uVar6,(int)((ulong)uVar6 >> 0x10),0xffff,0);
    uVar6 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x194) + 0x9c);
    FUN_1040_13ac((int)uVar6,(int)((ulong)uVar6 >> 0x10),0xffff,0);
    uVar3 = extraout_AH_00;
  }
  FUN_1050_1c77((int)*(undefined4 *)(iVar4 + 0x184),
                (int)((ulong)*(undefined4 *)(iVar4 + 0x184) >> 0x10),CONCAT11(uVar3,DAT_1070_141e));
  return;
}


