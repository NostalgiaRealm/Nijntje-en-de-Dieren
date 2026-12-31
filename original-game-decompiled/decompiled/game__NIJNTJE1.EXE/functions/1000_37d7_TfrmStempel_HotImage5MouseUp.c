
/* ==== TfrmStempel_HotImage5MouseUp @ 1000:37d7 ==== 
 * signature: undefined __stdcall16far TfrmStempel_HotImage5MouseUp(undefined4 param_1)
 * body: 1000:37d7-1000:38de
 */

void __stdcall16far TfrmStempel_HotImage5MouseUp(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 *puVar4;
  char in_stack_0000000e;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 local_104 [252];
  undefined2 local_8;
  undefined2 uStack_6;
  
  _local_8 = CONCAT22(0x37e2,local_8);
  FUN_1070_288e();
  FUN_1028_3d94();
  if (((DAT_1078_163c != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1637 == '\0')) {
    puVar5 = local_104;
    uVar6 = (undefined1)unaff_SS;
    uVar7 = (undefined1)((uint)unaff_SS >> 8);
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    FUN_1070_3483((byte *)0x107037be,(byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    FUN_1070_3483((byte *)0x107037ca,(byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    FUN_1050_42a6(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1bc) + 0xa0),
                  (byte *)CONCAT13(uVar7,CONCAT12(uVar6,puVar5)));
    FUN_1050_1482(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1bc) + 0x9c),5);
    uVar3 = GETTICKCOUNT(0x50);
    DAT_1078_1632 = (undefined2)((ulong)uVar3 >> 0x10);
    DAT_1078_1630 = (undefined2)uVar3;
    FUN_1040_157c(*(undefined4 *)((int)DAT_1078_1490 + 0x198),'\x01');
    uStack_6 = (undefined2)((ulong)DAT_1078_17bc >> 0x10);
    local_8 = (undefined2)DAT_1078_17bc;
    FUN_1030_187c(DAT_1078_17bc,(byte *)0x104037cf);
    FUN_1030_11b5(CONCAT13((char)((uint)uStack_6 >> 8),CONCAT12((char)uStack_6,local_8)));
    puVar4 = (undefined4 *)FUN_1030_156a(DAT_1078_17bc);
    FUN_1050_20b8(puVar4);
    FUN_1050_41a4(*(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x1a8) + 0x8e));
    FUN_1000_28ca();
    FUN_1030_126d(CONCAT22(uStack_6,local_8));
  }
  return;
}


