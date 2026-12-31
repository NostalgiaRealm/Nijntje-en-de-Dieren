
/* ==== FUN_1010_1a62 @ 1010:1a62 ==== 
 * signature: undefined __stdcall16far FUN_1010_1a62(undefined4 * param_1)
 * body: 1010:1a62-1010:1cdf
 */

void __stdcall16far FUN_1010_1a62(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_2c [4];
  int local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_6 = 0x1a6d;
  FUN_1070_288e();
  while( true ) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    puVar6 = (undefined4 *)param_1;
    cVar5 = FUN_1020_3f96(puVar6[0x60]);
    if (cVar5 == '\0') break;
    FUN_1060_6e05(DAT_1078_1792);
  }
  while( true ) {
    cVar5 = FUN_1020_3f96(puVar6[0x61]);
    if (cVar5 == '\0') break;
    FUN_1060_6e05(DAT_1078_1792);
  }
  while( true ) {
    cVar5 = FUN_1020_3f96(puVar6[0x62]);
    if (cVar5 == '\0') break;
    FUN_1060_6e05(DAT_1078_1792);
  }
  while( true ) {
    cVar5 = FUN_1020_3f96(puVar6[99]);
    if (cVar5 == '\0') break;
    FUN_1060_6e05(DAT_1078_1792);
  }
  while( true ) {
    cVar5 = FUN_1020_3f96(puVar6[100]);
    if (cVar5 == '\0') break;
    FUN_1060_6e05(DAT_1078_1792);
  }
  while( true ) {
    cVar5 = FUN_1020_3f96(puVar6[0x65]);
    if (cVar5 == '\0') break;
    FUN_1060_6e05(DAT_1078_1792);
  }
  while( true ) {
    cVar5 = FUN_1020_3f96(puVar6[0x66]);
    if (cVar5 == '\0') break;
    FUN_1060_6e05(DAT_1078_1792);
  }
  while( true ) {
    cVar5 = FUN_1020_3f96(puVar6[0x67]);
    if (cVar5 == '\0') break;
    FUN_1060_6e05(DAT_1078_1792);
  }
  while( true ) {
    cVar5 = FUN_1020_3f96(puVar6[0x68]);
    if (cVar5 == '\0') break;
    FUN_1060_6e05(DAT_1078_1792);
  }
  local_26 = *(undefined2 *)(puVar6 + 0x60);
  local_24 = *(undefined2 *)((int)puVar6 + 0x182);
  local_22 = *(undefined2 *)(puVar6 + 0x61);
  local_20 = *(undefined2 *)((int)puVar6 + 0x186);
  local_1e = *(undefined2 *)(puVar6 + 0x62);
  local_1c = *(undefined2 *)((int)puVar6 + 0x18a);
  local_1a = *(undefined2 *)(puVar6 + 99);
  local_18 = *(undefined2 *)((int)puVar6 + 0x18e);
  local_16 = *(undefined2 *)(puVar6 + 100);
  local_14 = *(undefined2 *)((int)puVar6 + 0x192);
  local_12 = *(undefined2 *)(puVar6 + 0x65);
  local_10 = *(undefined2 *)((int)puVar6 + 0x196);
  local_e = *(undefined2 *)(puVar6 + 0x66);
  local_c = *(undefined2 *)((int)puVar6 + 0x19a);
  local_a = *(undefined2 *)(puVar6 + 0x67);
  local_8 = *(undefined2 *)((int)puVar6 + 0x19e);
  local_6 = *(undefined2 *)(puVar6 + 0x68);
  local_28 = 1;
  while( true ) {
    puVar2 = *(undefined4 **)(local_2c + local_28 * 4 + 2);
    uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar4 = (undefined4 *)puVar2;
    local_2c = (undefined1  [4])TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    puVar1 = (undefined2 *)((int)*(undefined4 *)local_2c + 0x28);
    (*(code *)*puVar1)(0x1050,SUB42(local_2c,0),(int)((ulong)local_2c >> 0x10),
                       (char)*(undefined2 *)((int)puVar4 + 0x22));
    puVar1 = (undefined2 *)((int)*(undefined4 *)local_2c + 0x24);
    (*(code *)*puVar1)(0x1050,local_2c._0_2_,local_2c._2_2_,*(undefined2 *)(puVar4 + 9));
    puVar3 = (undefined4 *)puVar4[0x31];
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),local_2c._0_2_,
                       local_2c._2_2_);
    FUN_1070_3953((undefined4 *)local_2c);
    *(undefined1 *)(puVar4 + 0x32) = 0x17;
    FUN_1020_1f67(puVar2);
    if (local_28 == 9) break;
    local_28 = local_28 + 1;
  }
  while( true ) {
    cVar5 = FUN_1020_3f96(puVar6[0x60]);
    if (cVar5 == '\0') break;
    FUN_1060_6e05(DAT_1078_1792);
  }
  FUN_1060_54a6(param_1);
  return;
}


