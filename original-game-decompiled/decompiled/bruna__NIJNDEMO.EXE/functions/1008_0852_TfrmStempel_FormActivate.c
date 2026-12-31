
/* ==== TfrmStempel_FormActivate @ 1008:0852 ==== 
 * signature: undefined __stdcall16far TfrmStempel_FormActivate(void)
 * body: 1008:0852-1008:08d5
 */

void __stdcall16far TfrmStempel_FormActivate(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_1068_27e3();
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1070_13ca == '\0') {
    FUN_1050_1ed5(iVar2,uVar3,DAT_1070_01a2,DAT_1070_01a4);
  }
  else {
    uVar4 = FUN_1058_333c(iVar2,uVar3);
    FUN_1040_20b8(uVar4);
    uVar1 = SELECTPALETTE(0x1040,0,*(undefined2 *)(iVar2 + 0x1cc));
    FUN_1050_1ed5(iVar2,uVar3,4,0x100);
    uVar4 = FUN_1058_333c(iVar2,uVar3);
    FUN_1040_20b8(uVar4);
    SELECTPALETTE(0x1040,0,uVar1);
  }
  return;
}


