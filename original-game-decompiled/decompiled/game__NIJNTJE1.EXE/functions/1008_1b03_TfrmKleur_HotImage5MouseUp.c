
/* ==== TfrmKleur_HotImage5MouseUp @ 1008:1b03 ==== 
 * signature: undefined __stdcall16far TfrmKleur_HotImage5MouseUp(undefined4 param_1)
 * body: 1008:1b03-1008:1c10
 */

void __stdcall16far TfrmKleur_HotImage5MouseUp(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 *puVar3;
  char in_stack_0000000e;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 local_108 [252];
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_6;
  
  uStack_6 = 0x1b0e;
  FUN_1070_288e();
  FUN_1028_3d94();
  if ((((DAT_1078_163c != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1637 == '\0')) &&
     (DAT_1078_0e42 != '\0')) {
    puVar4 = local_108;
    uVar5 = (undefined1)unaff_SS;
    uVar6 = (undefined1)((uint)unaff_SS >> 8);
    FUN_1070_3404(&DAT_1078_14d0,(byte *)CONCAT13(uVar6,CONCAT12(uVar5,puVar4)));
    FUN_1070_3483((byte *)((long)&UINT_1070_1ae9 + 1),(byte *)CONCAT13(uVar6,CONCAT12(uVar5,puVar4))
                 );
    FUN_1070_3483((byte *)((long)&UINT_1070_1af5 + 1),(byte *)CONCAT13(uVar6,CONCAT12(uVar5,puVar4))
                 );
    uVar1 = (undefined2)((ulong)param_1 >> 0x10);
    uVar2 = *(undefined4 *)((int)param_1 + 0x194);
    FUN_1050_42a6(*(undefined4 *)((int)uVar2 + 0xa0),(byte *)CONCAT13(uVar6,CONCAT12(uVar5,puVar4)))
    ;
    uVar2 = *(undefined4 *)((int)param_1 + 0x194);
    FUN_1050_1482(*(undefined4 *)((int)uVar2 + 0x9c),5);
    uVar2 = GETTICKCOUNT(0x50);
    DAT_1078_1632 = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1078_1630 = (undefined2)uVar2;
    FUN_1040_157c(*(undefined4 *)((int)DAT_1078_1490 + 0x198),'\x01');
    uStack_a = (undefined2)((ulong)DAT_1078_17bc >> 0x10);
    local_c = (undefined2)DAT_1078_17bc;
    FUN_1030_187c(DAT_1078_17bc,(byte *)0x10401afb);
    FUN_1030_11b5(CONCAT13((char)((uint)uStack_a >> 8),CONCAT12((char)uStack_a,local_c)));
    puVar3 = (undefined4 *)FUN_1030_156a(DAT_1078_17bc);
    FUN_1050_20b8(puVar3);
    FUN_1008_0d42();
    FUN_1030_126d(CONCAT22(uStack_a,local_c));
  }
  return;
}


