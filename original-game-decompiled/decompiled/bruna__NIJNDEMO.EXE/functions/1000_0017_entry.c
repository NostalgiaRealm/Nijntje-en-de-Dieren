
/* ==== entry @ 1000:0017 ==== 
 * signature: undefined entry(void)
 * body: 1000:0017-1000:00d9
 */

void entry(void)

{
  char *pcVar1;
  int iVar2;
  int in_BX;
  undefined2 *unaff_SI;
  undefined2 uVar3;
  undefined4 uVar4;
  
  INITTASK();
  FUN_1068_23a1();
  FUN_1068_2b4d();
  FUN_1068_1838();
  FUN_1060_5118();
  FUN_1020_3683();
  FUN_1050_6dd6();
  FUN_1048_22bc();
  FUN_1030_23fb();
  FUN_1030_014f();
  FUN_1000_3e62();
  FUN_1020_2766();
  FUN_1008_3e1a();
  FUN_1010_32f2();
  uVar3 = 0x1068;
  FUN_1068_27e3();
  if (DAT_1070_0bf0 == 0) {
    FUN_1058_6bab((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),2,0x1068);
    FUN_1058_6f7f((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),
                  (undefined4 *)&DAT_1070_138c,0x1070,0x208b,0x1000);
    FUN_1058_6f7f((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),
                  (undefined4 *)&DAT_1070_1396,0x1070,0x24aa,0x1008);
    uVar3 = 0x1058;
    FUN_1058_701a((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10));
  }
  uVar4 = FUN_1068_2432(uVar3);
  iVar2 = (int)uVar4 + 0x43f;
  out(*unaff_SI,(int)((ulong)uVar4 >> 0x10));
  *(int *)(in_BX + 1) = (int)(&stack0x0000 + *(int *)(in_BX + 1));
  pcVar1 = (char *)((int)unaff_SI + in_BX + iVar2 + 0x5840);
  *pcVar1 = *pcVar1 + (char)((uint)iVar2 >> 8) + (0xa7 < (byte)iVar2);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


