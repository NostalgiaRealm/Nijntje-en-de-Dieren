
/* ==== FUN_1010_330b @ 1010:330b ==== 
 * signature: undefined __stdcall16far FUN_1010_330b(undefined4 param_1)
 * body: 1010:330b-1010:359a
 */

void __stdcall16far FUN_1010_330b(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte *pbVar9;
  
  FUN_1070_288e();
  puVar4 = (undefined4 *)FUN_1020_002b(&UNK_1020_0022,'\x01',(byte *)0x10703261);
  DAT_1078_14b6._2_2_ = (undefined2)((ulong)puVar4 >> 0x10);
  DAT_1078_14b6._0_2_ = (undefined4 *)puVar4;
  pbVar9 = (byte *)0x1020326d;
  uVar7 = 0x20;
  uVar8 = 0x10;
  uVar6 = 0x3276;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x188));
  FUN_1020_0347((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x188));
  DAT_1078_1624 = (undefined1)uVar1;
  pbVar9 = (byte *)0x1048326d;
  uVar7 = 0x48;
  uVar8 = 0x10;
  uVar6 = 0x327e;
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 500));
  FUN_1020_0347((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = (byte *)0x1020326d;
  uVar7 = 0x20;
  uVar8 = 0x10;
  uVar6 = 0x328a;
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 400));
  FUN_1020_0347((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  uVar6 = *(undefined2 *)((int)*(undefined4 *)(iVar2 + 0x1c4) + 0xfb);
  cVar5 = (char)((int)uVar6 >> 0xf);
  FUN_1020_02d5((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),uVar6,
                CONCAT11(cVar5,cVar5),(byte *)0x10203292,(byte *)0x1020326d);
  pbVar9 = (byte *)0x1020326d;
  uVar7 = 0x20;
  uVar8 = 0x10;
  uVar6 = 0x32a2;
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x198));
  FUN_1020_0347((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1e8) + 0xdb) == '\0') {
    if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1ec) + 0xdb) == '\0') {
      uVar6 = 3;
    }
    else {
      uVar6 = 2;
    }
  }
  else {
    uVar6 = 1;
  }
  FUN_1020_02d5((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),uVar6,0,
                (byte *)0x102032b8,(byte *)0x102032a9);
  pbVar9 = (byte *)0x102032bf;
  uVar7 = 0x20;
  uVar8 = 0x10;
  uVar6 = 0x32cb;
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x1dc));
  FUN_1020_0347((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1a0) + 0xdb) == '\0') {
    if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1a4) + 0xdb) == '\0') {
      uVar6 = 3;
    }
    else {
      uVar6 = 2;
    }
  }
  else {
    uVar6 = 1;
  }
  FUN_1020_02d5((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),uVar6,0,
                (byte *)0x102032cf,(byte *)0x102032bf);
  pbVar9 = (byte *)0x102032d9;
  uVar7 = 0x20;
  uVar8 = 0x10;
  uVar6 = 0x32de;
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x1b0));
  FUN_1020_0347((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = (byte *)0x102032d9;
  uVar7 = 0x20;
  uVar8 = 0x10;
  uVar6 = 0x32ec;
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x1b4));
  FUN_1020_0347((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  pbVar9 = (byte *)0x102032d9;
  uVar7 = 0x20;
  uVar8 = 0x10;
  uVar6 = 0x32cb;
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x1e0));
  FUN_1020_0347((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  if (*(char *)((int)*(undefined4 *)(iVar2 + 0x1bc) + 0xdb) == '\0') {
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  FUN_1020_02d5((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),uVar6,0,
                (byte *)0x102032f8,(byte *)0x102032d9);
  pbVar9 = (byte *)0x102032d9;
  uVar7 = 0x20;
  uVar8 = 0x10;
  uVar6 = 0x32ff;
  uVar1 = FUN_1048_2ff7(*(undefined4 *)(iVar2 + 0x1d4));
  FUN_1020_0347((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6),(char)uVar1,
                (byte *)CONCAT13(uVar8,CONCAT12(uVar7,uVar6)),pbVar9);
  FUN_1070_3953((undefined4 *)CONCAT22(DAT_1078_14b6._2_2_,(undefined4 *)DAT_1078_14b6));
  return;
}


