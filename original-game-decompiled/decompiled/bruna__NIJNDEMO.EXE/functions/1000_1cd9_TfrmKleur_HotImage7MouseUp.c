
/* ==== TfrmKleur_HotImage7MouseUp @ 1000:1cd9 ==== 
 * signature: undefined __stdcall16far TfrmKleur_HotImage7MouseUp(void)
 * body: 1000:1cd9-1000:1d4c
 */

void __stdcall16far TfrmKleur_HotImage7MouseUp(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  char in_stack_0000000e;
  undefined1 *puVar2;
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x1ce4;
  FUN_1068_27e3();
  FUN_1008_3f84();
  if (((DAT_1070_142a != '\0') || (in_stack_0000000e != '\x01')) && (DAT_1070_1424 == '\0')) {
    DAT_1070_0c60 = 0x3cff;
    DAT_1070_0c62 = 0x21e;
    puVar2 = local_102;
    FUN_1068_3359(0x13cc,0x1070);
    FUN_1068_33d8(0x1cc8,0x1068);
    FUN_1068_33d8(0x1cd4,0x1068);
    uVar1 = *(undefined4 *)((int)param_1 + 0x1a4);
    uVar1 = *(undefined4 *)((int)uVar1 + 0x8e);
    FUN_1040_42a6((int)uVar1,(int)((ulong)uVar1 >> 0x10),puVar2,unaff_SS);
  }
  return;
}


