
/* ==== TfrmKleur_HotImage7MouseUp @ 1008:1fde ==== 
 * signature: undefined __stdcall16far TfrmKleur_HotImage7MouseUp(undefined4 param_1)
 * body: 1008:1fde-1008:205a
 */

void __stdcall16far TfrmKleur_HotImage7MouseUp(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  char in_stack_0000000e;
  byte *pbVar2;
  byte local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x1fe9;
  FUN_1070_288e();
  FUN_1028_3d94();
  if (((DAT_1078_163c != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1078_1637 == '\0')) {
    DAT_1078_0e46 = DAT_1078_01ac | 0x200;
    DAT_1078_0e44 = DAT_1078_01aa;
    pbVar2 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_3404(&DAT_1078_14d0,pbVar2);
    FUN_1070_3483((byte *)0x10701fcd,pbVar2);
    FUN_1070_3483((byte *)0x10701fd9,pbVar2);
    uVar1 = *(undefined4 *)((int)param_1 + 0x19c);
    FUN_1050_42a6(*(undefined4 *)((int)uVar1 + 0x8e),pbVar2);
  }
  return;
}


