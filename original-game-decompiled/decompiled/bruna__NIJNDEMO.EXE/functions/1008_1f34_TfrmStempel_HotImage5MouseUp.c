
/* ==== TfrmStempel_HotImage5MouseUp @ 1008:1f34 ==== 
 * signature: undefined __stdcall16far TfrmStempel_HotImage5MouseUp(void)
 * body: 1008:1f34-1008:1fc5
 */

void __stdcall16far TfrmStempel_HotImage5MouseUp(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  char in_stack_0000000e;
  undefined2 uVar4;
  
  uVar3 = CONCAT22(unaff_CS,7999);
  FUN_1068_27e3();
  FUN_1008_3f84(uVar3);
  if (((DAT_1070_142a != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_1424 == '\0')) {
    uVar1 = (undefined2)((ulong)DAT_1070_15aa >> 0x10);
    uVar4 = (undefined2)DAT_1070_15aa;
    FUN_1020_351e(uVar4,uVar1,0x1f2c,0x1008);
    FUN_1020_2e57(uVar4,uVar1);
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    uVar3 = *(undefined4 *)((int)param_1 + 0x1a4);
    uVar3 = *(undefined4 *)((int)uVar3 + 0x8e);
    uVar3 = FUN_1040_41a4((int)uVar3,(int)((ulong)uVar3 >> 0x10));
    FUN_1008_120d(0x1040,(int)param_1,uVar2,0,0,uVar3);
    FUN_1020_2f0f(uVar4,uVar1);
    uVar3 = *(undefined4 *)((int)DAT_1070_138c + 0x198);
    FUN_1030_3995((int)uVar3,(int)((ulong)uVar3 >> 0x10),1);
  }
  return;
}


