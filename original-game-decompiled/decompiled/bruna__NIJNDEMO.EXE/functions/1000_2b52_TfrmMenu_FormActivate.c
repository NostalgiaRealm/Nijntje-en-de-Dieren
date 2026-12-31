
/* ==== TfrmMenu_FormActivate @ 1000:2b52 ==== 
 * signature: undefined __stdcall16far TfrmMenu_FormActivate(void)
 * body: 1000:2b52-1000:2bf8
 */

void __stdcall16far TfrmMenu_FormActivate(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_1068_27e3();
  uVar1 = FUN_1048_04ed(2,9);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1048_13c7((int)*(undefined4 *)(iVar2 + 0x1a0),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x1a0) >> 0x10),uVar1);
  if (DAT_1070_13ca == '\0') {
    FUN_1050_1ed5(iVar2,uVar3,DAT_1070_01a6,DAT_1070_01a8);
  }
  else {
    uVar4 = FUN_1058_333c(iVar2,uVar3);
    FUN_1040_20b8(uVar4);
    uVar1 = SELECTPALETTE(0x1040,0,*(undefined2 *)(iVar2 + 0x1b0));
    FUN_1050_1ed5(iVar2,uVar3,0,0x100);
    uVar4 = FUN_1058_333c(iVar2,uVar3);
    FUN_1040_20b8(uVar4);
    SELECTPALETTE(0x1040,0,uVar1);
  }
  FUN_1000_32db(iVar2,uVar3);
  return;
}


