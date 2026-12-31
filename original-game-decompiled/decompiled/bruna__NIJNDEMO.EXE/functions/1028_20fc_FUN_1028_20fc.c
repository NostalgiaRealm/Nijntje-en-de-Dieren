
/* ==== FUN_1028_20fc @ 1028:20fc ==== 
 * signature: undefined __stdcall16far FUN_1028_20fc(void)
 * body: 1028:20fc-1028:2170
 */

void __stdcall16far FUN_1028_20fc(undefined4 param_1)

{
  char cVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x2107;
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x19e) == '\0') {
    puVar5 = local_102;
    FUN_1068_0796(0xf0b0);
    uVar4 = FUN_1068_12f8(0x1aa,0x1028,CONCAT11(extraout_AH,1),puVar5,unaff_SS);
    FUN_1068_2f96(0x1068,uVar4);
  }
  cVar1 = FUN_1028_31af(iVar2,uVar3);
  if (cVar1 == '\x02') {
    FUN_1028_2171(iVar2,uVar3);
  }
  else {
    cVar1 = FUN_1028_31af(iVar2,uVar3);
    if (cVar1 == '\x05') {
      FUN_1028_224b(iVar2,uVar3);
    }
  }
  return;
}


