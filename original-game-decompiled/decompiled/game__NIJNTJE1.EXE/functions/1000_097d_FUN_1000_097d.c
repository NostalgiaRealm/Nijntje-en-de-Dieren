
/* ==== FUN_1000_097d @ 1000:097d ==== 
 * signature: undefined __stdcall16far FUN_1000_097d(undefined4 param_1, undefined1 param_2)
 * body: 1000:097d-1000:0d4b
 */

void __stdcall16far FUN_1000_097d(undefined4 param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined2 uVar11;
  byte *pbVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  byte local_406 [256];
  byte local_306 [256];
  byte local_206 [256];
  byte local_106 [256];
  undefined4 *local_6;
  
  _local_6 = (undefined4 *)CONCAT22(unaff_CS,(undefined4 *)0x988);
  FUN_1070_288e();
  DAT_1078_0d0c = 0;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  FUN_1020_08c7((undefined4 *)*(undefined4 *)(iVar4 + 0x1a4),1);
  pbVar12 = local_106;
  uVar13 = (undefined1)unaff_SS;
  uVar15 = (undefined1)((uint)unaff_SS >> 8);
  uVar14 = uVar13;
  uVar16 = uVar15;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar15,CONCAT12(uVar13,pbVar12)));
  FUN_1070_3483((byte *)0x1070093b,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
  pbVar10 = local_206;
  uVar11 = unaff_SS;
  FUN_1070_0734(*(int *)(iVar4 + 0x1b2),*(int *)(iVar4 + 0x1b2) >> 0xf,
                (byte *)CONCAT22(unaff_SS,pbVar10));
  FUN_1070_3483((byte *)CONCAT22(uVar11,pbVar10),(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
  FUN_1070_3483((byte *)0x10700945,(byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
  cVar3 = FUN_1070_08e6((byte *)CONCAT13(uVar16,CONCAT12(uVar14,pbVar12)));
  if (cVar3 == '\0') {
    _local_6 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    puVar1 = (undefined2 *)((int)*_local_6 + 0x28);
    (*(code *)*puVar1)(0x1050,(undefined4 *)_local_6,(int)((ulong)_local_6 >> 0x10),
                       (char)*(undefined2 *)((int)*(undefined4 *)(iVar4 + 0x184) + 0x22));
    uVar11 = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0x184) + 0x24);
    puVar1 = (undefined2 *)((int)*_local_6 + 0x24);
    puVar8 = _local_6;
    (*(code *)*puVar1)();
    puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x184) + 0xc4);
    puVar1 = (undefined2 *)((int)*puVar2 + 8);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),local_6,
                       (int)((ulong)_local_6 >> 0x10),puVar8,uVar11);
    FUN_1070_3953(_local_6);
  }
  else {
    pbVar12 = local_306;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar15,CONCAT12(uVar13,pbVar12)));
    FUN_1070_3483((byte *)0x1070093b,(byte *)CONCAT13(uVar15,CONCAT12(uVar13,pbVar12)));
    pbVar10 = local_406;
    uVar11 = unaff_SS;
    FUN_1070_0734(*(int *)(iVar4 + 0x1b2),*(int *)(iVar4 + 0x1b2) >> 0xf,
                  (byte *)CONCAT22(unaff_SS,pbVar10));
    FUN_1070_3483((byte *)CONCAT22(uVar11,pbVar10),(byte *)CONCAT13(uVar15,CONCAT12(uVar13,pbVar12))
                 );
    FUN_1070_3483((byte *)0x10700945,(byte *)CONCAT13(uVar15,CONCAT12(uVar13,pbVar12)));
    FUN_1020_1e9b((undefined4 *)*(undefined4 *)(iVar4 + 0x184),
                  (byte *)CONCAT13(uVar15,CONCAT12(uVar13,pbVar12)));
  }
  *(undefined1 *)((int)*(undefined4 *)(iVar4 + 0x184) + 200) = param_2;
  FUN_1020_1f67((undefined4 *)*(undefined4 *)(iVar4 + 0x184));
  puVar2 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a4) + 0x8e);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x30);
  (*(code *)*puVar1)(0x1020,(undefined4 *)puVar2,(char)((ulong)puVar2 >> 0x10));
  pbVar12 = local_106;
  uVar11 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar12));
  FUN_1070_3483((byte *)0x1070094a,(byte *)CONCAT22(uVar11,pbVar12));
  pbVar7 = (byte *)CONCAT22(unaff_SS,local_206);
  FUN_1070_0734(*(int *)(iVar4 + 0x1b2),*(int *)(iVar4 + 0x1b2) >> 0xf,pbVar7);
  FUN_1070_3483(pbVar7,(byte *)CONCAT22(uVar11,pbVar12));
  FUN_1070_3483((byte *)0x10700954,(byte *)CONCAT22(uVar11,pbVar12));
  cVar3 = FUN_1070_08e6((byte *)CONCAT22(uVar11,pbVar12));
  if (cVar3 != '\0') {
    pbVar12 = local_306;
    uVar11 = unaff_SS;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_3483((byte *)0x1070094a,(byte *)CONCAT22(uVar11,pbVar12));
    pbVar7 = (byte *)CONCAT22(unaff_SS,local_406);
    FUN_1070_0734(*(int *)(iVar4 + 0x1b2),*(int *)(iVar4 + 0x1b2) >> 0xf,pbVar7);
    FUN_1070_3483(pbVar7,(byte *)CONCAT22(uVar11,pbVar12));
    FUN_1070_3483((byte *)0x10700954,(byte *)CONCAT22(uVar11,pbVar12));
    FUN_1068_1678((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a4) + 0x8e),
                  (byte *)CONCAT22(uVar11,pbVar12));
  }
  FUN_1058_2279((undefined4 *)*(undefined4 *)(iVar4 + 0x1a4));
  uVar6 = FUN_1028_3183(*(undefined4 *)(iVar4 + 0x180));
  if ((char)uVar6 == '\x02') {
    FUN_1028_2022((undefined4 *)*(undefined4 *)(iVar4 + 0x180));
  }
  pbVar12 = local_106;
  uVar11 = unaff_SS;
  FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar12));
  FUN_1070_3483((byte *)0x10700959,(byte *)CONCAT22(uVar11,pbVar12));
  pbVar7 = (byte *)CONCAT22(unaff_SS,local_206);
  FUN_1070_0734(*(int *)(iVar4 + 0x1b2),*(int *)(iVar4 + 0x1b2) >> 0xf,pbVar7);
  FUN_1070_3483(pbVar7,(byte *)CONCAT22(uVar11,pbVar12));
  FUN_1070_3483((byte *)0x10700966,(byte *)CONCAT22(uVar11,pbVar12));
  cVar3 = FUN_1070_08e6((byte *)CONCAT22(uVar11,pbVar12));
  if (cVar3 != '\0') {
    pbVar12 = local_306;
    uVar11 = unaff_SS;
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT22(unaff_SS,pbVar12));
    FUN_1070_3483((byte *)0x10700959,(byte *)CONCAT22(uVar11,pbVar12));
    pbVar7 = (byte *)CONCAT22(unaff_SS,local_406);
    FUN_1070_0734(*(int *)(iVar4 + 0x1b2),*(int *)(iVar4 + 0x1b2) >> 0xf,pbVar7);
    FUN_1070_3483(pbVar7,(byte *)CONCAT22(uVar11,pbVar12));
    FUN_1070_3483((byte *)0x10700966,(byte *)CONCAT22(uVar11,pbVar12));
    FUN_1070_341e(0xff,(byte *)CONCAT22((int)((ulong)*(undefined4 *)(iVar4 + 0x180) >> 0x10),
                                        (byte *)((int)*(undefined4 *)(iVar4 + 0x180) + 0x1cb)),
                  (byte *)CONCAT22(uVar11,pbVar12));
    FUN_1028_1927((undefined4 *)*(undefined4 *)(iVar4 + 0x180));
  }
  puVar1 = (undefined2 *)
           ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 400) + 0xd8) + 0x30);
  (*(code *)*puVar1)();
  pbVar9 = (byte *)CONCAT22(unaff_SS,local_106);
  FUN_1070_3404(&DAT_1078_14d0,pbVar9);
  FUN_1070_3483((byte *)0x1070096b,pbVar9);
  pbVar7 = (byte *)CONCAT22(unaff_SS,local_206);
  FUN_1070_0734(*(int *)(iVar4 + 0x1b2),*(int *)(iVar4 + 0x1b2) >> 0xf,pbVar7);
  FUN_1070_3483(pbVar7,pbVar9);
  FUN_1070_3483((byte *)0x10700978,pbVar9);
  cVar3 = FUN_1070_08e6(pbVar9);
  if (cVar3 != '\0') {
    pbVar9 = (byte *)CONCAT22(unaff_SS,local_306);
    FUN_1070_3404(&DAT_1078_14d0,pbVar9);
    FUN_1070_3483((byte *)0x1070096b,pbVar9);
    pbVar7 = (byte *)CONCAT22(unaff_SS,local_406);
    FUN_1070_0734(*(int *)(iVar4 + 0x1b2),*(int *)(iVar4 + 0x1b2) >> 0xf,pbVar7);
    FUN_1070_3483(pbVar7,pbVar9);
    FUN_1070_3483((byte *)0x10700978,pbVar9);
    FUN_1068_1678((undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar4 + 400) + 0xd8),pbVar9);
  }
  while( true ) {
    cVar3 = FUN_1020_3f96(*(undefined4 *)(iVar4 + 0x184));
    if (cVar3 == '\0') break;
    FUN_1060_6e05(DAT_1078_1792);
  }
  if (DAT_1078_1634 != '\0') {
    if (*(int *)(iVar4 + 0x1b2) <= DAT_1078_1622) {
      FUN_1028_1d3c((undefined4 *)*(undefined4 *)(iVar4 + 0x180));
    }
  }
  return;
}


